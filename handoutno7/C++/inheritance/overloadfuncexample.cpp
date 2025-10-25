#include <iostream>
//#include <string>
using namespace std;
class PrintEveryThing {
    public: 
        void print(int val) {
            cout << "val = " << val << endl;
        }
        void print(double val) {
            cout << "val = " << val << endl;
        }
        void print(string val) {
            cout << "val = " << val << endl;
        }
        void print(char val) {
            cout << "val = " << val << endl;
        }
        void print(bool val) {
            cout << "val = " << val << endl;
        }
};

int main() {
    PrintEveryThing obj;
    string str {"Hello"};
    obj.print(str);
    obj.print(5);
    obj.print(true);
    return 0;
}
