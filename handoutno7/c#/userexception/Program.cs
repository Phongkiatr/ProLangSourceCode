using System;

namespace userexception
{
    class Program
    {
        static void Main(string[] args)
        {
            MyClass obj = new MyClass();
            obj.a = 0;
            try {
                obj.func1();
            }
            catch (MyException e) {
                Console.WriteLine(e.Message);
                //throw e;
            }
            catch (Exception e) {
                Console.WriteLine(e.Message);
            }
            
        }
    }
    public class MyException:Exception {
        public MyException(String message) : base (message){

        }
    }
    public class MyClass {
        public int a =0;
        public void func1() {
            if (a == 0) {
                throw new MyException("a = 0");
            }
            else {
                Console.WriteLine("a = {0}", a);
            }
        }
    }
}
