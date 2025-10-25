class OldGeneric {
   private Object val;
   public Object getVal() {
      return val;
   } 
   public void setVal(Object o) {
      val = o;
   }
}
public class TestOldGeneric {
   public static void main(String[] args) {
      OldGeneric obj = new OldGeneric();
      obj.setVal(5);
      //OldGeneric obj1 = new OldGeneric();
      //obj1.setVal("5");
      //System.out.println(obj.getVal());
      //System.out.println(obj1.getVal());
      int sum = 0;
      sum += (Integer) obj.getVal();
      obj.setVal("6");
      sum += (Integer) obj.getVal();
      
   }
}