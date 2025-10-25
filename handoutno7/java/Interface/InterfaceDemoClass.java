public class InterfaceDemoClass {
     public static void main(String[] args) {
      
      InterfaceDemoIf obj = new MyClass();
      obj.func();
      System.out.println(obj.a);
      System.out.println(InterfaceDemoIf.a);
   }
}