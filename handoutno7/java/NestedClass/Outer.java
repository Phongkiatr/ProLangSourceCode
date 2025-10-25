public class Outer {
    private int a;
    private static int c = 6;
    public static int getC() {
        return c;
    }
    public int getA() {
        return a;
    }
    class Inner
    //static class Inner
    {
        private int b;
        private static int d = 5;
        public void func()
        {
            //Outer obj = new Outer();
            //obj.a = 6;
            a = 20;
            //b = 5;
            c = 6;
            System.out.println("b = " + b);
        }
    }
    public void func1()
    {
        //b = 5;
        //d = 6;
        Inner obj = new Inner();
        obj.b = 6;
        obj.func();
        Inner.d = 6;
        obj.d = 6;
        System.out.println(Inner.d + " " + a);
    }
    public static void main(String[] args)
    {
        Outer obj = new Outer();
        obj.func1();
        //System.out.println(Outer.getC());
        //System.out.println(obj.getA());
    }
}