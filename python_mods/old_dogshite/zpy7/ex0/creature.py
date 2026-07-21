from abc import ABC, abstractmethod

class Creature(ABC):
    def __init__(self, name: str, type_: str):
        self.name = name
        self.type = type_

    @abstractmethod
    def attack(self) -> str:
        pass

    def describe(self) -> str:
        return f"{self.name} is a {self.type} type Creature"
    
class Flameling(Creature):
    def __init__(self):
        super().__init__("Flameling", "Fire")
        self.attack_name :str = "Ember"
    def attack(self) -> str:
        return f"{self.name} uses {self.attack_name}!"
    
class Pyrodon(Creature):
    def __init__(self):
        super().__init__("Pyrodon", "Fire/Flying")
        self.attack_name :str = "Flamethrower"
    def attack(self) -> str:
        return f"{self.name} uses {self.attack_name}!"

class Aquabub(Creature):
    def __init__(self):
        super().__init__("Aquabub", "Water")
        self.attack_name :str = "Water Gun"
    def attack(self) -> str:
        return f"{self.name} uses {self.attack_name}!"
    
class Torragon(Creature):
    def __init__(self):
        super().__init__("Torragon", "Water")
        self.attack_name :str = "Hydro Pump"
    def attack(self) -> str:
        return f"{self.name} uses {self.attack_name}!"