class Foo {
   private int a;
   public int getA() {
      return a;
   }
   public void setA(int val) {
      a = val;
   }
}
public class PassByReference {
  public static void main(String[] args ) {
      Foo obj = new Foo();
      obj.setA(5);
      func(obj);
      System.out.println(obj.getA());
      
   }
   public static void func(Foo obj) {
      //obj.setA(6);
      Foo obj1 = new Foo();
      obj1.setA(6);
      obj = obj1;
   }
}