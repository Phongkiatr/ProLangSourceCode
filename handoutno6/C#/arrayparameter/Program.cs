using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

namespace ForEach
{
    class Program
    {
        static void Main(string[] args)
        {
            int[] a = new int[10];
            for (int i = 0; i < a.Length; i++ )
            {
                a[i] = i;
            }    
            //func(a);
            int[,] b = new int[5,6];
            Console.WriteLine("{0}", b.Length);
            int row = b.GetLength(0);
            int col = b.GetLength(1);
            Console.WriteLine("{0}", row);
            Console.WriteLine("{0}", col);
            for(int i = 0; i < row; i++) {
                for (int j =0; j < col; j++) {
                    b[i,j] = i + j;
                    
                }
            }
            func2(b);
            //func1(a);
            func1(b);
        }
        public static void func(int[] a) {
            foreach(int val in a) {
                Console.WriteLine("val = {0}", val);
            }
        }
        public static void func2(int[,] a) {
            for(int i = 0; i < a.GetLength(0); i++) {
                for(int j = 0; j < a.GetLength(1); j++) {
                    Console.Write("{0},", a[i,j]);
                }
                Console.WriteLine();
            }
        }
        public static void func1(Array array) {
            //Console.WriteLine("Rank: " + array.Rank); //number of dimension
            switch (array.Rank)
            {
                case 1:
                    for (int i = 0; i < array.Length; i++)
                    {
                        Console.WriteLine("{0}",array.GetValue(i));
                    }
                    break;
                case 2:
                    for (int i = 0; i < array.GetLength(0); i++)
                    {
                        for (int j = 0; j < array.GetLength(1); j++)
                        {
                            Console.Write("{0},",array.GetValue(i, j));
                        }
                        Console.WriteLine();
                    }
                    break;
            }
            
        }
    }
}
