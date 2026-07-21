from pydantic import BaseModel, Field, model_validator
from datetime import datetime
from enum import Enum


class Ranks(str, Enum):
    cadet = "cadet"
    officer = "officer"
    lieutenant = "lieutenant"
    captain = "capatain"
    commander = "commander"


class CrewMember(BaseModel):
    member_id: str = Field(min_length=3, max_length=10)
    name: str = Field(min_length=2, max_length=50)
    rank: Ranks
    age: int = Field(ge=18, le=80)
    specialization: str = Field(min_length=3, max_length=30)
    years_experience: int = Field(ge=0, le=50)
    is_active: bool = True


class SpaceMission(BaseModel):
    mission_id: str = Field(min_length=5, max_length=15)
    mission_name: str = Field(min_length=3, max_length=300)
    destination: str = Field(min_length=3, max_length=50)
    launch_date: datetime
    duration_days: int = Field(ge=1, le=3650)
    crew: list[CrewMember] = Field(min_length=1, max_length=12)
    mission_status: str = "planned"
    budget_millions: float = Field(ge=1.0, le=10000.0)

    @model_validator(mode="after")
    def rule_checker(self) -> "SpaceMission":

        if not self.mission_id.startswith("M"):
            raise ValueError("Mission ID must start with 'M'")

        if not any(
            member.rank in {Ranks.commander, Ranks.captain}
            for member in self.crew
        ):
            raise ValueError(
                "Mission must have at least one Commander or Captain"
            )

        if self.duration_days > 365:
            experienced = sum(
                1 for member in self.crew if member.years_experience >= 5
            )
            if experienced < len(self.crew) / 2:
                raise ValueError(
                    "Long missions require at least 50% experienced crew (5+"
                    " years)"
                )

        if not all(member.is_active for member in self.crew):
            raise ValueError("All crew members must be active")

        return self


if __name__ == "__main__":
    cm1 = CrewMember(
        member_id="CM001",
        name="Sarah Connor",
        rank=Ranks.commander,
        age=45,
        specialization="Mission Command",
        years_experience=20,
        is_active=True,
    )

    cm2 = CrewMember(
        member_id="CM002",
        name="John Smith",
        rank=Ranks.lieutenant,
        age=34,
        specialization="Navigation",
        years_experience=8,
        is_active=True,
    )

    cm3 = CrewMember(
        member_id="CM003",
        name="Alice Johnson",
        rank=Ranks.officer,
        age=29,
        specialization="Engineering",
        years_experience=6,
        is_active=True,
    )

    sm = SpaceMission(
        mission_id="M2026_MARS",
        mission_name="Mars Colony Establishment",
        destination="Mars",
        launch_date=datetime.fromisoformat("2026-06-01T09:00:00"),
        duration_days=900,
        crew=[cm1, cm2, cm3],
        mission_status="planned",
        budget_millions=2500.0,
    )

    print("Space Mission Crew Validation")
    print("=========================================")

    print("Valid mission created:")
    print(f"Mission: {sm.mission_name}")
    print(f"ID: {sm.mission_id}")
    print(f"Destination: {sm.destination}")
    print(f"Duration: {sm.duration_days} days")
    print(f"Budget: ${sm.budget_millions}M")
    print(f"Crew size: {len(sm.crew)}")

    print("Crew members:")
    for member in sm.crew:
        print(
            f"- {member.name} ({member.rank.value}) - {member.specialization}"
        )

    print("=========================================")

    try:
        cm1 = CrewMember(
            member_id="CM101",
            name="Tom Hardy",
            rank=Ranks.lieutenant,
            age=38,
            specialization="Navigation",
            years_experience=10,
            is_active=True,
        )

        cm2 = CrewMember(
            member_id="CM102",
            name="Emma Stone",
            rank=Ranks.officer,
            age=32,
            specialization="Engineering",
            years_experience=7,
            is_active=True,
        )

        cm3 = CrewMember(
            member_id="CM103",
            name="Chris Pine",
            rank=Ranks.cadet,
            age=25,
            specialization="Communications",
            years_experience=2,
            is_active=True,
        )

        bad_mission = SpaceMission(
            mission_id="M_FAIL_001",
            mission_name="Venus Exploration",
            destination="Venus",
            launch_date=datetime.fromisoformat("2026-07-01T10:00:00"),
            duration_days=100,
            crew=[cm1, cm2, cm3],
            mission_status="planned",
            budget_millions=500.0,
        )
    except ValueError as e:
        print(e)
