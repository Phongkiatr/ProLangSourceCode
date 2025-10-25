import java.util.List;
import java.util.ArrayList;
import java.util.stream.Stream;
import java.util.Iterator;

public class LambdaExpressionDemo {
   public static void main(String[] args) {
      /*MathOperation addition = (int a, int b) -> a + b;
      MathOperation subtraction = (int a, int b) -> a - b;
      System.out.println(addition.operation(2,3)); 
      System.out.println(calculation(3, 2, addition));
      System.out.println(calculation(3, 2, subtraction));
      System.out.println(calculation(3,2, (int a, int b) -> a - b));*/
         
      //MakeIncrementer byTwo = (int n) -> n + 2;
      //MakeIncrementer byFour = (int n) -> n + 4;
      //MakeIncrementer byTwo = makeIncrementer(2);
      //System.out.println(byTwo.increment(42));
      //MakeIncrementer byFour = makeIncrementer(4);
      //System.out.println(byFour.increment(42));
      
      List<Integer> list1 = new ArrayList<Integer>();
      list1.add(2);
      list1.add(3);
      list1.add(4);
      list1.add(5);
      //MakePower pow = (int x) -> x * x * x;
      /*for(int x: list1) {
         System.out.println(pow.power(x));
      }*/
      /*Stream<Integer> myStream = list1.stream();
      Iterator<Integer> itr = myStream.map((Integer x) -> 
              pow.power(x)).iterator();
      while (itr.hasNext()) {
          System.out.print(itr.next() + " ");
      } */    
      //CheckOdd odd = (int x) -> (x % 2 != 0);
      /*for(int x: list1) {
         if (odd.isOdd(x)) {
            System.out.println(x);
         }
         
      }*/
      /*Stream<Integer> myStream = list1.stream();
      Iterator<Integer> itr = myStream.filter((Integer x) -> 
              odd.isOdd(x)).iterator();
      while (itr.hasNext()) {
          System.out.println(itr.next());
      }*/
   }
   public static int calculation(int a, int b, MathOperation oper) {
      return oper.operation(a, b);
   }
   public static MakeIncrementer makeIncrementer (int n) {
      return (int x ) -> x + n;
   }
}

//Interface that has only one single method is called functional interface
@FunctionalInterface
interface MathOperation {
   int operation(int a, int b);
}
@FunctionalInterface
interface MakeIncrementer {
   int increment(int n);
}
@FunctionalInterface
interface MakePower {
   int power(int n);
}
@FunctionalInterface
interface CheckOdd {
   boolean isOdd(int n);
}