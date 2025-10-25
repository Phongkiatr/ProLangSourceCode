from enum import Enum, auto
class Days (Enum):
    Sun = 1
    Mon = auto()
    Tue = auto()
    Wed = auto()
    Thur = auto()
    Fri = auto()
    Sat = auto()
days = Days.Mon
days2 = Days.Wed
print(days)
print(days.name)
print(days.value)
print(days2)
print(days2.name)
print(days2.value)
#days3 = Days.Mon + Days.Fri
#print(days3)

