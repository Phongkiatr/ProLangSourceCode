public class TestOverloaded {
   public static void main(String[] args) {
      //func(1,2);
      func(1.0,3.0);
      //func(1,2.0);
      //func(1.0,2);
   }
   /*public static void func(int number1, int number2) {
      System.out.println("Fisrt version");
   }*/
   /*public static void func(double number1, double number2) {
      System.out.println("Second version");
   }*/
   public static void func(int number1, double number2) {
      System.out.println("Third version");
   }
   
   public static void func(double number1, int number2) {
      System.out.println("Fourth version");
   }
}