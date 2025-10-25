import pack1.Foo;
class Bar extends Foo {
	public void func(Foo obj) {
		((Bar)obj).val = 5;
      	obj.val1 = 6;
	}
		public void func() {
		val = 5;
      	val1 = 6;
	}
}
public class TestPackage1 {
	public static void main(String[] args) {
		Foo obj;
		//obj.val = 5;
		//obj.val1 = 7;
	}
}