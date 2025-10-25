import java.util.ArrayList;
class TestGeneric {
	public static void main(String[] args) {
		/*Integer[] list = {1,2,3,4,5};
		int a = 10;
		if (isIn(a, list)) {
			System.out.println("Found");
		}
		else {
			System.out.println("Not Found");
		}*/
      /*Double[] list1 = {1.0,2.5,3.5,4.0,5.0};
		double b = 2.5;
		if (isIn(b, list1)) {
			System.out.println("Found");
		}
		else {
			System.out.println("Not Found");
		}*/
      /*Foo [] fooList = new Foo [2];
      fooList[0] = new Foo(1,2);
      fooList[1] = new Foo(3,4);
      Foo obj = new Foo(1,2);
      if (isIn(obj, fooList)) {
			System.out.println("Found");
		}
		else {
			System.out.println("Not Found");
		}*/
      //boolean result = isLessThan(5,6); 
      //boolean result = isLessThan(new Integer(5), new Integer(6));
      //boolean result = isLessThan(new Foo(1,2), new Foo(3,4));
      //System.out.println(result);
      ArrayList<Integer> intList = new ArrayList<>();
      intList.add(1);
      intList.add(2);
      printArrayList(intList);
      ArrayList<String> stringList = new ArrayList<>();
      stringList.add("Hello");
      stringList.add("World");
      printArrayList(stringList);
      
		
	}
	public static <T> boolean isIn(T x, T[] y) {
		for (int i = 0; i < y.length; i++) {
			if (x.equals(y[i])) 
            return true;
		}
      return false;
	}
   public static<T extends Comparable<? super T>> boolean isLessThan (T obj1, T obj2) {
      boolean result = false;
      if (obj1.compareTo(obj2) < 0) {
         result = true;
      }
      return result;
   }
   public static void  printArrayList(ArrayList<?> list) {
      for(Object o : list) {
         System.out.println(o);
      }
   }
}
class Foo implements Comparable<Object> {
//class Foo {
   private int a, b;
   public Foo(int val1, int val2) {
       a = val1;
       b = val2;   
   }
   public int compareTo(Object obj) {
      int result = 0;
      Foo other = (Foo) obj;
      result = (this.a + this.b) - (other.a + other.b);
      return result;
       
   }
   public boolean equals(Object obj) {
      Foo other = (Foo) obj;
      boolean result = false;
      if (this.a == other.a || this.b == other.b) {
         result=true;
      }
      return result;
   }
}