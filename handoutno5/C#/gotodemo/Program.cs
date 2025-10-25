using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

namespace SwitchDemo
{
    class Program
    {
        static void Main(string[] args)
        {
            goto l1;
            l2: Console.WriteLine("I am at 2");
            goto l3;
            l1: 
            Console.WriteLine("I am at 1");
            Console.WriteLine("Hello");
            goto l2;
            l3: return;           
        }
    }
}
