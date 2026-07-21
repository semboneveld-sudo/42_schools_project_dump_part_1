import old_dogshite.zpy6.alchemy as alchemy
import old_dogshite.zpy6.alchemy.elements

print("=== Sacred Scroll Mastery ===")
print()

print("Testing direct module access:")
print("alchemy.elements.create_fire():", old_dogshite.zpy6.alchemy.elements.create_fire())
print("alchemy.elements.create_water():", old_dogshite.zpy6.alchemy.elements.create_water())
print("alchemy.elements.create_earth():", old_dogshite.zpy6.alchemy.elements.create_earth())
print("alchemy.elements.create_air():", old_dogshite.zpy6.alchemy.elements.create_air())

print()
print("Testing package-level access (controlled by __init__.py):")

print("alchemy.create_fire():", alchemy.create_fire())
print("alchemy.create_water():", alchemy.create_water())

try:
    print("alchemy.create_earth():", alchemy.create_earth())
except AttributeError:
    print("alchemy.create_earth(): AttributeError - not exposed")

try:
    print("alchemy.create_air():", alchemy.create_air())
except AttributeError:
    print("alchemy.create_air(): AttributeError - not exposed")

print()
print("Package metadata:")
print("Version:", alchemy.__version__)
print("Author:", alchemy.__author__)