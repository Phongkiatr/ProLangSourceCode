students = {
    "Bogan, James":3.85,
    "Zawada, Matt":3.95,
    "Balan, Tavi": 4,
    "Nikolic, Lazar": 3.85
}
"""
students = {"Bogan, James":3.85}
students["Zawada, Matt"] = 3.95
students["Balan, Tavi"] = 4
students["Nikolic, Lazar"] = 3.85
"""
print(students)
print(students["Bogan, James"])
for key in students.keys():
  print (key, " = ", students[key])
for value in students.values():
  print (value)  
for key,value in students.items():
  print (key,"=",value)
del students["Bogan, James"]
for key,value in students.items():
  print (key,"=",value)  