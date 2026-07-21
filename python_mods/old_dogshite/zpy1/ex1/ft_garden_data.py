
class Plant:
    def __init__(self, name: str, height: int, age: int):
        self.name = name
        self.height = height
        self.age = age


if __name__ == "__main__":
    print("=== Garden Plant Registry ===")
    plant = Plant("Rose", 25, 30)
    print(f"{plant.name}: {plant.height}cm, {plant.age} days old")
    plant = Plant("Sunflower", 80, 45)
    print(f"{plant.name}: {plant.height}cm, {plant.age} days old")
    plant = Plant("Cactus", 15, 120)
    print(f"{plant.name}: {plant.height}cm, {plant.age} days old")
