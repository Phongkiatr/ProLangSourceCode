using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

namespace StaticMemebersDemo
{
    class Foo
    {
        public static int a;
        public static int f()
        {
            return 5;
        }
        public void f1()
        {
            f();
        }
    }
    class Program
    {
        static void Main(string[] args)
        {
            Foo.a = 5;
            Console.WriteLine("{0}, {1}", Foo.a, Foo.f());
            Foo obj = new Foo();
            //obj.a = 6;
        }
    }
}
