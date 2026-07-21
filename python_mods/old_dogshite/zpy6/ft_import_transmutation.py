import old_dogshite.zpy6.alchemy.elements

print("Method 1 - Full module import:")
print("alchemy.elements.create_fire():", old_dogshite.zpy6.alchemy.elements.create_fire())

from old_dogshite.zpy6.alchemy.elements import create_water

print()
print("Method 2 - Specific function import:")
print("create_water():", create_water())

from old_dogshite.zpy6.alchemy.potions import healing_potion as heal

print()
print("Method 3 - Aliased import:")
print("heal():", heal())

from old_dogshite.zpy6.alchemy.elements import create_earth, create_fire
from old_dogshite.zpy6.alchemy.potions import strength_potion

print()
print("Method 4 - Multiple imports:")
print("create_earth():", create_earth())
print("create_fire():", create_fire())
print("strength_potion():", strength_potion())

print()
print("All import transmutation methods mastered!")