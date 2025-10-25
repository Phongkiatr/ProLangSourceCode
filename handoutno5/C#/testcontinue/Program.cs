using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

namespace TestContinue
{
    class Program
    {
        static void Main(string[] args)
        {
            int temp = 0;
		    for (int i = 0; i < 10; ++i) {
                for(int j = 0; j < 10; ++j) {
                    temp = i * j;
				    if (temp > 20) 
					    //continue;
					    break;	
                    temp++;  
		    	}
		    }
		    Console.WriteLine("Temp = {0}",temp);
           
        }
    }
}
