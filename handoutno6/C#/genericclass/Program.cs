using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

namespace GenericClassDemo
{
    class MyNumber<T>     {
        private T a, b;
        public MyNumber(T val1, T val2)
        {
            a = val1;
            b = val2;
        }

        public T getA()
        {
            return a;
        }
        public T getB()
        {
            return b;
        }
        public void setA(T val)
        {
            a = val;
        }
        public void setB(T val)
        {
            b = val;
        }

    }
    
    class Program
    {
        static void Main(string[] args)
        {
            //MyNumber<int> obj = new MyNumber<int>(5,6);
            MyNumber<double> obj = new MyNumber<double>(5.0, 6.0);
            Console.WriteLine("a = {0}, b = {1}", obj.getA(), obj.getB());
        }
    }
}
