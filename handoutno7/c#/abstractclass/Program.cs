using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

namespace AbstractClassDemo
{
    abstract class Abstract1
    {
        protected int a;
        protected int b;
        public void setA(int val)
        {
            a = val;
        }
        public void setB(int val)
        {
            b = val;
        }
        public int getA()
        {
            return a;
        }
        public int getB()
        {
            return b;
        }
        //abstract public int operationOnAB();
        //abstract public string printResult();
    }
    class Concrete1 : Abstract1
    {
        private int result;
        /*public override int  operationOnAB()
        {
            result = a + b;
            return result;
        }
        public override string printResult()
        {
            string str = "Result " + result.ToString();
            return str;
        }*/
    }
    class Concrete2 : Abstract1
    {
        private int result;
        /*public override int operationOnAB()
        {
            result = a * b;
            return result;
        }
        public override string printResult()
        {
            string str = "Result " + result.ToString();
            return str;
        }*/
    } 
    class Program
    {
        static void Main(string[] args)
        {
            //Abstract1 o = new Abstract1();
            Abstract1 obj = new Concrete1();
            obj.setA(5);
		    obj.setB(6);
            operation(obj);
		    obj = new Concrete2();
            obj.setA(5);
		    obj.setB(6);
            operation(obj);
		    
        }
        static void operation(Abstract1 obj) {
            obj.operationOnAB();
            Console.WriteLine("{0}", obj.printResult());
        }
    }
}
