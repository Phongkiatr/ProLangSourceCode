class Concrete1 extends Abstract 
{
	private int result;
	public int operationOnAB() {
		return result = a + b;
	}
	public String printResult() {
		return "Result = " + result;
	}
}
