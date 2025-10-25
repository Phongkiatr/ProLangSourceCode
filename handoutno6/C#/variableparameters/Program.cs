using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

namespace variablenumberparameters
{
    class Program
    {
        static void Main(string[] args)
        {
            int[] list = { 2, 1, 3 };
            Console.WriteLine("Max = {0}", findMax(list));
            Console.WriteLine("Max = {0}", findMax(2,1,3));
        }
        public static int findMax(params int[] numbers) 
        {
            int max = numbers[0];
            for (int i = 1; i < numbers.Length; i++)
            {
                if (numbers[i] > max)
                {
                    max = numbers[i];
                }
            }
            return max;
        }
    }
}
