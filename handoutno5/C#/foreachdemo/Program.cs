using System;

namespace foreachdemo
{
    class Program
    {
        static void Main(string[] args)
        {
             String[] strList = {"Bob", "Carol", "Ted"};
            foreach (String name in strList)
                Console.WriteLine("Name: {0}", name);
        }
    }
}
