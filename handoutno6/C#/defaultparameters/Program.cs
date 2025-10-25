using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

namespace DefaultParameter
{
    class Program
    {
        static void Main(string[] args)
        {
            //func(5,6,7);
            //func(5,6);
            //func(5);
            func();
        }
        public static void func(int num1 = 1, int num2 = 2, int num3 = 3)
        {
            Console.WriteLine("num1 = {0}, num2 = {1}, num3 = {2}", 
                num1, num2, num3);
        }
        public static void func()
        {
            Console.WriteLine("No parameter");
        }
        
    }
}
