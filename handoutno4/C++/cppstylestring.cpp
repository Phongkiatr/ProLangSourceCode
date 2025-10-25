#include <iostream>
#include <string>
using namespace std;
int main() {
    string str{"Hello "};
    string name {"John"};
    //cout << "name = " << name << endl;
    //name = "Jane";
    //cout << "name = " << name << endl;
    str = str + name;
    //cout << "str = " << str << endl;
    //cout << str.length() << endl;
    str = "abc";
    name = "xyz";
    if (str == name) {
        cout << "equal" << endl;
    }
    else if (str > name) {
        cout << "greater than" << endl;
    }
    else {
        cout << "less than" << endl;
    }
    str = "12345";
    int a = stoi(str);
    cout << a + 1 << endl;

    string s1;
    string s2 {"John"};
    string s3 {s2};
    string s4;    
    s1 = "C++";
    s2 = "is good";
    s3 = s1 + " " + s2 + " OK";
    
    //cout << s3 << endl;
    //s3 = "C++ " + " is good"; //this is illegal
    //s4 = "Hello "  + " " + s3; //this is illegal
    s4 = s3;
    //cout << s4 << endl; 
    //cout << s4.length() << endl;
    //cout << s4[0] << " " << s4.at(0) << endl;
    //cout << s4.at(14) << endl;
    /*for (char c : s4) {
        cout << c << endl;
    }
    for (int c : s4) {
        cout << c << endl;
    }*/
    s4[0] = 'Y';
    cout << "s4 = " << s4 << endl;

    /*s1 = "This is the house that Jack built.";
    cout << s1.substr(0,4) << endl; //index, length
    cout << s1.substr(5,2) << endl;
    cout << s1.find("This") << endl; //the first index that it finds the words or charater
    cout << s1.find('J') << endl; //the first index that it finds the words or charater
    cout << s1.find("is", 4) << endl; //the first index that it finds the words or charater 
    //from the specifed index position
    cout << s1.find("XXX") << endl; //return string::npos
    cout <<string::npos << endl;
    cout << s1.length() << endl;
    cout << s1.erase(0,5) << endl; //index, length
    cout << s1.length() << endl;
    s1.clear();
    cout << s1.length() << endl;*/ 
    
    return 0;
}