// See https://aka.ms/new-console-template for more information
using System;
using System.Diagnostics;
namespace userexception
{
    class Program {
        static void Main(string[] args)
        {
            int i; int sum = 0;
            for (i = 1; i <= 10; i++) {
                sum += i; 
            }
            //i = 20;
            sum = 3;
            //Debug.Assert (i == 11, "i != 11");
            Debug.Assert (sum > 10 && sum <= 5 * 11, "sum is " + sum);
        }
    }
}
