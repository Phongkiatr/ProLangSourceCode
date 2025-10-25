public class Main {
    public static void main(String[] args) 
	{
		Abstract obj = new Concrete1();
      	obj.setA(5);
		obj.setB(6);
        operation(obj);
      	obj = new Concrete2();
      	obj.setA(5);
		obj.setB(6);
		operation(obj);
	}
    public static void operation(Abstract obj) {
        obj.operationOnAB();
      	System.out.println(obj.printResult());
    }
}
