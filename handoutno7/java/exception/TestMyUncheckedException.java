public class TestMyUncheckedException  {
	public static void main(String[] args) {
		   System.out.println("Before Call func");
			func();
         System.out.println("After Call func");
		
      System.out.println("Good Bye");
	}
   public static void func() throws MyUncheckedException{
      throw new MyUncheckedException("My Unchecked Exception");
   }
}