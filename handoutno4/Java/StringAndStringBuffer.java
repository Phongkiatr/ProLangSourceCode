public class StringAndStringBuffer {
   public static void main(String[] args) {
      String str1 = "Hello";
      String str2 = "World";
      str1 = str1 + " " + str2;
      System.out.println("str1 = " + str1);
      StringBuffer strBuff1 = new StringBuffer("Hello");
      strBuff1.append(" World");
      System.out.println("strBuff1 = " + strBuff1);
      strBuff1.replace(0,1,"Y");
      System.out.println("strBuff1 = " + strBuff1);
   }
}