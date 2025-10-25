import java.util.*;
public class TestGenericClass {
	public static void main(String[] args) {
		Generic <Integer> integerObj = new Generic<> (56);
		System.out.println("value = " + integerObj.getObj());
		integerObj.showType();
		Generic <String> stringObj = new Generic<>("Sarun");
		System.out.println("value = " + stringObj.getObj());
		stringObj.showType();
	}
}

class Generic <T> {
	T obj;
	Generic (T obj) {
		this.obj = obj;
	}
	public T getObj() {
		return obj;
	}
	public void showType() {
		System.out.println("Type of data is " + obj.getClass().getName());
	}
} 