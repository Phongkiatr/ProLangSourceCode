abstract class Abstract 
{
	protected int a;
	protected int b;
	public void setA(int val) {
		a = val;
	}
	public void setB(int val) {
		b = val;
	}
	public int getA() {
		return a;
	}
	public int getB() {
		return b;
	}
	public abstract int operationOnAB();
	public abstract String printResult();
} 


