var students = new Map()
students.set ("Bogan, James", 3.85);
students.set ("Zawada, Matt", 3.95);
students.set ("Balan, Tavi", 4.00);
students.set ("Nikolic, Lazar", 3.85);
/*console.log(students)
for (var [key] of students) {
    console.log(key, " ", students.get(key))
}
for (var [key,grade] of students) {
    console.log(key, " ", grade)
}*/
for (var key of students.keys()) {
    console.log(key)
}
for (var grade of students.values()) {
    console.log(grade)
}
/*students.forEach((grade, key) => {
    console.log(key, " ", grade)
});
students.delete("Bogan, James")
students.forEach((grade, key) => {
    console.log(key, " ", grade)
});*/