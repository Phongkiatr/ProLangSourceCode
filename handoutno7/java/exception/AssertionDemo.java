public class AssertionDemo {
  public static void main(String[] args) {
  	/* to enable assertion run program with -ea option */
    int i; int sum = 0;
    for (i = 1; i <= 10; i++) {
      sum += i; 
    }
    //i = 20;
    sum = 3;
    assert i == 11 : "i != 11";
	  assert sum > 10 && sum <= 5 * 11 : "sum is " + sum;
  }
}
