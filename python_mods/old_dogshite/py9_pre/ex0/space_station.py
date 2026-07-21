from pydantic import BaseModel, Field
from datetime import datetime
from typing import Optional


class SpaceStation(BaseModel):
    station_id: str = Field(min_length=3, max_length=10)
    name: str = Field(min_length=1, max_length=50)
    crew_size: int = Field(ge=1, le=20)
    power_level: float = Field(ge=0.0, le=100.0)
    oxygen_level: float = Field(ge=0.0, le=100.0)
    last_maintenance: datetime
    is_operational: bool = True
    notes: Optional[str] = Field(default=None, max_length=200)


if __name__ == "__main__":
    print("Space Station Data Validation")
    print("========================================")

    iss = SpaceStation(
        station_id="ISS001",
        name="International Space Station",
        crew_size=6,
        power_level=85.5,
        oxygen_level=92.3,
        last_maintenance=datetime.fromisoformat("2026-05-02T10:00:00"),
    )

    print("Valid station created:")
    print(f"ID: {iss.station_id}")
    print(f"Name: {iss.name}")
    print(f"Crew: {iss.crew_size} people")
    print(f"Power: {iss.power_level}%")
    print(f"Oxygen: {iss.oxygen_level}%")
    print(
        f"Status: {'Operational' if iss.is_operational else 'Not Operational'}"
    )

    print("========================================")

    try:
        bad_station = SpaceStation(
            station_id="BAD001",
            name="Broken Station",
            crew_size=67,
            power_level=120.0,
            oxygen_level=50.0,
            last_maintenance=datetime.fromisoformat("2026-05-02T10:00:00"),
        )
    except ValueError as e:
        print("Expected validation error:")
        print(e)
