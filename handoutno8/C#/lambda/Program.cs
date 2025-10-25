using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

namespace LambdaExpression
{
    class Program
    {
        static void Main(string[] args)
        {
            Func<int, int, int> addition = (a,b) => a + b;
            Func<int, int, int> subtraction = (a, b) => a -b;
            int x = 5, y = 6;
            Console.WriteLine(calculation(x, y, addition));
            Console.WriteLine(calculation(x, y, subtraction));
            Console.WriteLine(calculation(x, y, (a, b) => a - b));
            Console.WriteLine(addition.Invoke(x, y));
            Func<int, int> byTwo = makeIncrementer(2);
            Func<int, int> byFour = (n) => n + 4; //add
            Console.WriteLine(byTwo.Invoke(42));
            Console.WriteLine(byFour.Invoke(42)); //add 
            
        }
        public static int calculation(int a, int b, Func<int, int, int> oper)
        {
            return oper(a, b);
        }
        public static Func<int, int> makeIncrementer(int n)
        {
            return (x) => x + n;
        }
    }
}
