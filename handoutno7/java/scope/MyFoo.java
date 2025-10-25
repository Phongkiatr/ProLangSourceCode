public class MyFoo {
   int a, b;
   public MyFoo(int val1, int val2) {
      a = val1;
      b = val2;
   }
   public boolean equals(Object other) {
      MyFoo temp = (MyFoo) other;
      boolean result = false;
      if (a == temp.a && b == temp.b) {
         result = true;
      }
      return result;
   }
}