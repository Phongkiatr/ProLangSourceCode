using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

namespace OperatorOverloadingDemo
{
    class Circle
    {
        const double PI = 3.1414;
        private int radius;
        public Circle() {
            radius = 0;
        }
        public Circle(int radius) {
            this.radius = radius;
        }
        public void setRadius(int aRadius) {
            radius = aRadius;
        } 
        public int getRadius() {
            return radius;
        }
        public double getArea() {
            return PI * radius * radius;
        }
        public override bool Equals(Object? obj) {
            if (obj == null || ! this.GetType().Equals(obj.GetType())) {
                return false;
            }
            Circle other = (Circle) obj;
            return radius == other.radius;
        }
        public override int GetHashCode() {
            return radius;
        }
        public static Circle operator +(Circle circle1, Circle circle2) {
            Circle result = new Circle();
            result.radius = circle1.radius + circle2.radius;
            return result;
        }
        public static Circle operator *(Circle circle1, Circle circle2) {
            Circle result = new Circle();
            result.radius = circle1.radius * circle2.radius;
            return result;
        }
        public static bool operator ==(Circle circle1, Circle circle2) {
            return circle1.Equals(circle2);
        }
        public static bool operator !=(Circle circle1, Circle circle2) {
            return !circle1.Equals(circle2);
        }
    }
    class Program
    {
        static void Main(string[] args)
        {
            Circle circle1 = new Circle(5); 
            Circle circle2 = new Circle(6);
            Circle circle3 = circle1 + circle2;
            Console.WriteLine("circle3 radius = {0} ", circle3.getRadius());
            circle3 = circle1 * circle2;
            Console.WriteLine("circle3 radius = {0} ", circle3.getRadius());
            Circle circle4 = new Circle(6);
            Console.WriteLine(circle4 == circle2);
             Console.WriteLine(circle4 == circle1);
            Console.WriteLine(circle4 != circle1);
        }
    }
}
