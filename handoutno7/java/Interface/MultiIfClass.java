interface MultiIf1 {
   int a =  5;
   int func();
}
interface MultiIf2 {
   int a = 6;
   int func();
}
interface MultiAllIf extends MultiIf1, MultiIf2 {
   int b = 5;

}
class Test implements MultiAllIf {
   public int func() { 
          //System.out.println("func");  
         //System.out.println(a);
         //System.out.println(MultiIf1.a);
         return 0;
      }
} 
public class MultiIfClass implements MultiIf1, MultiIf2 {
      public int func() { 
          //System.out.println("func");  
         //System.out.println(a);
         //System.out.println(MultiIf1.a);
         return 0;
      }
      public static void main(String[] args) {
         MultiIf2 obj = new MultiIfClass();
         System.out.println(obj.func());
         System.out.println(obj.a);
      }
} 


