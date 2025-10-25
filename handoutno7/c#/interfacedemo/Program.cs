using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

namespace InterfaceDemo
{
    interface MultiIf1
    {
        const int a =  5;
        int func();
    }
    interface MultiIf2 {
        const int a = 6;
        int func();
    }
    interface MultiAllIf : MultiIf1, MultiIf2 {
        const int b = 5;
    }
    class Test : MultiAllIf {
        public int func() {
            //Console.WriteLine("a = {0} ", a); 
            Console.WriteLine("a = {0} ", MultiIf1.a);
            return 0;
        }
    }
    
    class MultiIfClass : MultiIf1, MultiIf2 
    {
        public int func()
        {
            //Console.WriteLine("a = {0} ", a); 
            //Console.WriteLine("a = {0} ", MultiIf1.a);
            return 0;
        }
    }
    class Program
    {
        static void Main(string[] args)
        {
            MultiIf1 obj = new MultiIfClass();
            Console.WriteLine(obj.func());
            Console.WriteLine(obj.a);
        }
    }
}
