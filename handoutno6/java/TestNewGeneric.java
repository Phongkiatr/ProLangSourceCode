class NewGeneric<T> {
   private T val;
   public T getVal() {
      return val;
   } 
   public void setVal(T o) {
      val = o;
   }
}
public class TestNewGeneric {
   public static void main(String[] args) {
      NewGeneric<Integer> obj = new NewGeneric();
      obj.setVal(5);
      int sum = 0;
      sum += (Integer) obj.getVal();
      obj.setVal("6");
      sum += (Integer) obj.getVal();
      
      
   }
}