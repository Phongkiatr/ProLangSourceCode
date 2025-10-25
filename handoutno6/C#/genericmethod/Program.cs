using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

namespace GenericMethod
{
    class Foo : IComparable
    //class Foo
    {
        private int a, b;
        public Foo(int val1, int val2)
        {
            a = val1;
            b = val2;
        }

        public int CompareTo(Object obj)
        {
            Foo other = (Foo) obj;
            int result = (this.a + this.b) - (other.a + other.b);
            return result;
        }

    }
    class Program
    {
        static void Main(string[] args)
        {
            int a = 5;
            int b = 6;
            double c = 5.0;
            double d = 6.0;
            swap<int>(ref a, ref b);
            Console.WriteLine("a = {0} b = {1}", a, b);
            swap<double>(ref c, ref d);
            Console.WriteLine("c = {0} d = {1}", c, d);
            Console.WriteLine("{0}", isLessThan<double>(c,d));
            Foo obj = new Foo(5, 6);
            Foo obj1 = new Foo(7, 8);
            Console.WriteLine("{0}", isLessThan<Foo>(obj, obj1));
            
        }
        static void swap<Type> (ref Type num1, ref Type num2)
        {
            Type temp;
            temp = num1;
            num1 = num2;
            num2 = temp;
            
        }  
        static Boolean isLessThan<Type> (Type obj1, Type obj2) where Type: IComparable {
            Boolean result = false;
            if (obj1.CompareTo(obj2) < 0)
            {
                result = true;
            }
            return result;
        }
            
    }
}
