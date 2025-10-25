class Foo {
	private int val;
   	int val1;
}
class Bar {
	public void func(Foo obj) {
		obj.val = 5;
      	obj.val1 = 6;
	}
}
public class TestPackage {
	public static void main(String[] args) {
      	Foo obj = new Foo();
		obj.val = 5;
		obj.val1 = 7;
	}
}