using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;
namespace FunctionalSideEffect
{
    class Program
    
    {
        static void Main(string[] args)
        {
            int b;
            int a = 5;
            //b = func(ref a) + a;
            b = a + func(ref a);
            Console.WriteLine(b);
        }
        static int func(ref int a)
        {
            a = 6;
            return 10;
        }
    }
}
