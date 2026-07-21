from abc import ABC, abstractmethod
from .creature import Creature, Flameling, Pyrodon, Aquabub, Torragon

class CreatureFactory(ABC):

    @abstractmethod
    def create_base() -> Creature:
        pass

    @abstractmethod
    def create_evolved() -> Creature:
        pass


class FlameFactory(CreatureFactory):

    @abstractmethod
    def create_base() -> Creature:
        return Flameling

    @abstractmethod
    def create_evolved() -> Creature:
        return Pyrodon
    
class AquaFactory(CreatureFactory):

    @abstractmethod
    def create_base() -> Creature:
        return Aquabub

    @abstractmethod
    def create_evolved() -> Creature:
        return Torragon
