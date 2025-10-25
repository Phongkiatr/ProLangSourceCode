#include <iostream>
using namespace std;
const double PI {3.14159};
class Circle {
    friend Circle operator*(Circle &cir1, Circle &cir2);
    friend ostream& operator<<(ostream &os, Circle &cir);
    friend istream& operator>>(istream &is, Circle &cir);
    protected:
        double radius;
    public:
        Circle () : radius{0} {}
        Circle(double aRadius) : radius{aRadius} {}
        ~Circle() {
            cout << "goodbye" << endl;
        }
        void setRadius(double aRadius) {
            radius = aRadius;
        } 
        double getRadius() {
            return radius;
        }
        virtual double getArea() {
            return PI * radius * radius;
        }
        bool operator==(Circle &other) {
            return this->radius == other.radius;
        }
        Circle operator+(Circle &other) {
            Circle result;
            result.radius = this->radius + other.radius;
            return result;
        }

};
Circle operator*(Circle &cir1, Circle &cir2) {
    Circle result;
    result.radius = cir1.radius * cir2.radius;
    return result;
}
ostream& operator<<(ostream &os, Circle &cir) {
    os << "radius = " << cir.radius << " area = " << cir.getArea(); 
    return os;
}
istream& operator>>(istream &is, Circle &cir) {
    is >> cir.radius;
    return is;
}
int main() {
    Circle circle1, circle2, circle3, circle4;
    //circle1.setRadius(3);
    //circle2.setRadius(6);
    //if (circle1 == circle2) {  //=> circle1.operator==(circle2)
    //    cout << "equal" << endl;
   // }
    //else {
   //     cout << "not equal" << endl;
   // }
   // circle3 = circle1 + circle2;
   // cout << "circle3 radius  " << circle3.getRadius() << endl;
    //circle4 = circle1 * circle2;
    //cout << "circle4 radius  " << circle4.getRadius() << endl;
    //cout << circle1 << endl;
    cout << "Enter radius ";
    cin >> circle1;
    cout << circle1 << endl;
}
