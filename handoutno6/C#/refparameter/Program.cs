using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

namespace RefParameter
{
    class Program
    {
        static void Main(string[] args)
        {
            int a = 4, b = 5;
            swap(ref a, ref b);
            Console.WriteLine("a = {0}, b = {1}", a, b);
            
        }
        public static void swap(ref int a, ref int b) {
            int temp = a;
            a = b;
            b = temp;
        }
    }
}
