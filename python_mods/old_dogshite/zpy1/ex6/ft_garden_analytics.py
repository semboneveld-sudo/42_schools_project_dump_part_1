class GardenManager:
    def __init__(self):
        self.gardens = {}
        self.stats = self.GardenStats(self)

    def add_plant(self, gardener: str, plant) -> None:
        if gardener not in self.gardens:
            self.gardens[gardener] = []
        self.gardens[gardener].append(plant)
        print(f"Added {plant.name} to {gardener}'s garden")

    def grow_all(self) -> None:
        for gardener, plants in self.gardens.items():
            print(f"{gardener} is helping all plants grow...")
            for plant in plants:
                plant.grow()

    class GardenStats:
        def __init__(self, manager):
            self.manager = manager

        def total_plants(self) -> int:
            return sum(len(plants) for plants in self.manager.gardens.values())

        def plant_type_count(self) -> dict:
            counts = {"regular": 0, "flowering": 0, "prize": 0}
            for plants in self.manager.gardens.values():
                for plant in plants:
                    if isinstance(plant, PrizeFlower):
                        counts["prize"] += 1
                    elif isinstance(plant, FloweringPlant):
                        counts["flowering"] += 1
                    else:
                        counts["regular"] += 1
            return counts
            


class Plant:
    def __init__(self, name: str, height: int, age: int):
        self.name = name
        self.height = height
        self.age = age

    def grow(self) -> None:
        self.height += 1
        print(f"{self.name} grew 1cm")

    def age_one_day(self) -> None:
        self.age += 1


class FloweringPlant(Plant):
    def __init__(self, name: str, height: int, age: int, color: str):
        super().__init__(name, height, age)
        self.color = color
        self.blooming = True

    def grow(self) -> None:
        super().grow()
        self.height += 1

    def bloom(self) -> None:
        print(f"{self.name} is blooming!")


class PrizeFlower(FloweringPlant):
    def __init__(self, name: str, height: int, age: int, color: str, prize_points: int):
        super().__init__(name, height, age, color)
        self.prize_points = prize_points

    def grow(self) -> None:
        super().grow()
        self.prize_points += 1

def ft_garden_analytics():
    print("=== Garden Analytics Demo ===\n")
    
    manager = GardenManager()
    

    oak = Plant("Oak Tree", 100, 365)
    rose = FloweringPlant("Rose", 25, 30, "red")
    sunflower = PrizeFlower("Sunflower", 50, 45, "yellow", 10)


    manager.add_plant("Alice", oak)
    manager.add_plant("Alice", rose)
    manager.add_plant("Alice", sunflower)
    
    print()
    manager.grow_all()
    
    print("\nTotal plants:", manager.stats.total_plants())
    print("Plant types:", manager.stats.plant_type_count())

if __name__ == "__main__":
    ft_garden_analytics()
