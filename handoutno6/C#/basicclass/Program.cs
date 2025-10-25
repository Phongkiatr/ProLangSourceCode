using System;
using System.Collections.Generic;
using System.Text;

namespace TestBasicCSharpClass
{
    public class Weather
    {
        public Weather(int value)
        {
            DegreeDays = value;
            Console.WriteLine("Constructor");
        }

        private const string Value = "Destructor";

        ~Weather()
        {
            Console.WriteLine(value: Value);
        }
        public int DegreeDays
        { //** DegreeDays is a property
            get { return degreeDays; }
            set { degreeDays = value; }
        }
        private int degreeDays;
    }

    class Program
    {
        static void Main(string[] args)
        {
            Weather w = new Weather(6);
            int degreeDaysToday = 5;
            int oldDegreeDays;
            oldDegreeDays = w.DegreeDays;
            w.DegreeDays = degreeDaysToday;
            Console.WriteLine("{0}, {1} ", oldDegreeDays, w.DegreeDays);
        }
    }
}
