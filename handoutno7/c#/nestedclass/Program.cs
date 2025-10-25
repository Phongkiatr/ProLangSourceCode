using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

namespace NestedClassDemo
{
    class Outer
    {
        private int a;
        private static int c = 6;
        public static int getC() {
            return c;
        }
        public int getA() {
            return a;
        }
        class Inner
        {
            private int b;
            private static int d = 5;
            public void func()
            {
                Outer obj = new Outer();
                obj.a = 6;
                //a = 20;
                //b = 5;
                c = 6;
                Console.WriteLine("b = {0}", b);
            }

        }
        public void func1()
        {
            //b = 6;
            //d = 8;
            //Inner obj = new Inner();
            //obj.b = 6;
            //Inner.d = 6;
            //obj.d = 6;
            //Console.WriteLine("{0}, {1}", Inner.d, a);
        }
    }
    class Program
    {
        static void Main(string[] args)
        {
            Outer obj = new Outer();
            obj.func1();
            Console.WriteLine("{0}", Outer.getC());
            Console.WriteLine("{0}", obj.getA());
        }
    }
}
