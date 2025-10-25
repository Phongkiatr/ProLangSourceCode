using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

namespace PassByResult
{
    class Program
    {
        static void Main(string[] args)
        {
            int a = 5;
            funct(out a, out a);
            Console.WriteLine("a = {0}", a);
                       
        }
        public static void funct(out int x, out int y)
        {
            //int z = x;
            x = 17;
            y = 35;
        }
        
    }
}
