public class WrapperClassDemo {
   public static void main(String[] args) {
      Integer a = 5; //Integer a = new Integer(5);
      int b  = a;  // int b = a.intValue(); 
      System.out.println("a = " + a + " a = " + a.intValue() + " b = " + b);
   }
}