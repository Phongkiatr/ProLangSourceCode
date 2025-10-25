//Polymorphism.java
//demonstrate dynamic and static polymorphism
class A {
      int f() { return 1; }
      int f(int x) { return x + 1; }
      public final void func() {
         System.out.println("A:func");
      }
      
}

class B extends A {
      int f() { return 2; } //dynamic
      int f(double x) { return (int)x+2; } //static
      int fun() {return 0;}
      /*void func() {
         System.out.println("B:func");
      }*/
}

class Polymorphism {
      public static void main (String[] args) {
             A obj = new B();
             print(obj);
             //System.out.println(obj.f(5));
             //System.out.println(obj.f(2.5));
             //System.out.println(((B)obj).f(3.5));
             //System.out.println(obj.fun());
             //System.out.println(((B)obj).fun());
      }
      public static void print(A obj) {
            System.out.println(obj.f());
      }
}