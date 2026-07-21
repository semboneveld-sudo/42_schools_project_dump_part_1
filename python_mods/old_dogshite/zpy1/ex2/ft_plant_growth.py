class Plant:
    def __init__(self, name: str, height: int, age: int):
        self.name = name
        self.height = height
        self.age = age

    def get_info(self) -> str:
        return f"{self.name}: {self.height}cm, {self.age} days old"

    def grow(self, growth: int) -> None:
        self.height += growth
        self.age += growth

if __name__ == "__main__":
    day = 1
    total_days = 7  
    print(f"=== Day {day} ===")
    plant = Plant("Rose", 25, 30)
    print(plant.get_info())
    for _ in range(total_days - 1):
        plant.grow(1)

    day = total_days
    print(f"=== Day {day} ===")
    print(plant.get_info())
    print(f"Growth this week: +{total_days - 1}cm")