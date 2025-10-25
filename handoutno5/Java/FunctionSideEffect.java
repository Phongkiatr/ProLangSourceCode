public class FunctionSideEffect {
   static int a = 5;
   public static void main(String[] args) {
      int b = 5;
      
      b = func() + a;
      //b = a + func();
      System.out.println(b);
   }
   public static int func() {
      a = 6;
      return 10;
   }
}