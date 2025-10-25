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
            int index = 0;
            int odd = 0, sumodd = 0, even = 0, sumeven = 0;
            string str = "Hello";
            switch (str) {
                case "Hello":
                    Console.WriteLine("Hello");
                    break;
                case "Hi":
                    Console.WriteLine("Hi");
                    break;
            }
            for (index = 1; index < 5; index++)
            {
                switch (index)
                {
                    case 1:
                    case 3: odd += 1;
                        sumodd += index;
                        break;
                    case 2:
                    case 4: 
                        even += 1;
                        sumeven += index;
                        break;
                    default: 
                        Console.WriteLine("Error in switch, index = {0}", index);
                        break; //need break here
                }
            }
            Console.WriteLine("odd = {0}, sumodd = {1}", odd, sumodd);
            Console.WriteLine("even = {0}, sumeven = {1}", even, sumeven);
        }
    }
}
