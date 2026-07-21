class Plant:
    def __init__(self, name: str, height: int, age: int):
        self.name = name
        self.height = height
        self.age = age


def create(pc: int, name: str, height: int, age: int) -> int:
    pc += 1
    plant = Plant(name, height, age)
    print(f"Created: {plant.name} ({plant.height}cm, {plant.age} days)")
    return pc


if __name__ == "__main__":
    print("=== Plant Factory Output ===")

    pc = 0
    pc = create(pc, "Rose", 25, 30)
    pc = create(pc, "Oak", 200, 365)
    pc = create(pc, "Cactus", 5, 90)
    pc = create(pc, "Sunflower", 80, 45)
    pc = create(pc, "Fern", 15, 120)

    print(f"Total plants created: {pc}")