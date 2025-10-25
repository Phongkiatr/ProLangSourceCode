using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

namespace InheritanceDemo
{
    class Foo
    {
        public int a;
        public Foo() {
            a = 1;
        }

        public virtual void func()
        //public void func()
        {
            Console.WriteLine("Foo:Func");
        }
        public virtual void func1()
        //public void func1()
        {
            Console.WriteLine("Foo:Func1");
        }
    }
    class Bar : Foo
    {
        //public new int a;
        //public int a;
        public Bar()
        {
            a = 2;
        }
        public override void func()
        //public new void func()
        {
            Console.WriteLine("Bar:Func");
        }
        
        //public new void func1()
        public override void func1()
        {
            Console.WriteLine("Bar:Func1");
        }
    }
    class Program
    {
        static void Main(string[] args)
        {
            Foo obj = new Bar();
            func(obj);
        }
        static void func(Foo obj) {
            obj.func1();
        }
    }
}
