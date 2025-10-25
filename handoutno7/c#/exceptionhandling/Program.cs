using System;

namespace exceptionhandling
{
    class Program
    {
        static void Main(string[] args)
        {
            DivNumbers d = new DivNumbers();
            d.division(2,0);            
        }
    }
    class DivNumbers {
        private int result;
        public DivNumbers() {
            result = 0;
        }
        public void division(int num1, int num2) {
            try {
                result = num1 / num2;
                   
            }
            catch(DivideByZeroException e) {
                Console.WriteLine("divide by 0");
                Console.WriteLine(e.Message);
                //return;
                //System.Environment.Exit(1);       
            }
            finally {
                Console.WriteLine("Always printed");
            }
            Console.WriteLine("I am here");

        }
    }
}
