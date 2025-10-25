#include <iostream>
using namespace std;
class Foo {
    private:
        int a;
    protected: 
        int b;
    public:
        int c;
};
class Bar: public Foo {
    public: 
        int d;
        void func1() {
            b = 5;
            c = 6;
        }
};
class Dar : public Bar {
    public:
        void func1() {
            b = 5;
            c = 6;
            d = 7;
        }
};

int main() {
    Dar obj;
    obj.c = 5;
    return 0;
}