#include <iostream>
using namespace std;
struct PERSON {   // Declare PERSON struct type
    int age;   // Declare member types
    long ss;
    float weight;
    char name[25];
};
int main() {
   struct PERSON sister;   // C style structure declaration
   PERSON brother;   // C++ style structure declaration
   sister.age = 13;   // assign values to members
   brother.age = 7;
   cout << "sister.age = " << sister.age << endl;
   cout << "brother.age = " << brother.age << endl;
}