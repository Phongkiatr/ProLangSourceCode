import java.io.FileNotFoundException;

public class TestMyException  {
	//public static void main(String[] args) {
   public static void main(String[] args) throws MyException {
		//try {
         System.out.println("Before Call func");
			func();
         System.out.println("After Call func");
	   //}
      /*catch (MyException e) {
			   System.out.println(e.getMessage());
            //throw e;
       }
      catch (Exception e) { 
         System.out.println("Exception");
      }*/
      System.out.println("Goodbye");
	}
   public static void func() throws MyException {
      //func1();
   try {
            func1();
         }
         catch(MyException e) {
            System.out.println(e.getMessage());
            throw e;
         }    
   }
   public static void func1() throws MyException{
      throw new MyException("My Exception");
   }
}