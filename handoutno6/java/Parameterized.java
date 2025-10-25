class A {
	public void f() {
	       System.out.println("A");
	}
}
class B {
	public void f() {
	       System.out.println("B");
	}
}
class C {
	public void f() {
	       System.out.println("C");
	}
}
public class Parameterized {
	public static void main(String args[]) {
		Parameterized obj = new Parameterized();
		obj.f(new A());
		obj.f(new B());
	}
	public void f(Object s) {
	       if (s instanceof A ) {
	          A obj = (A) s;
	          obj.f();
	       }
	       if (s instanceof B ) {
	          B obj = (B) s;
	          obj.f();
	       }
	       if (s instanceof C ) {
	          C obj = (C) s;
	          obj.f();
	       }
	}
}
