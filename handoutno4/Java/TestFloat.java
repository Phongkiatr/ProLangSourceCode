class TestFloat {
	public static void main(String[] args) {
	    double a = 0.1, b = 0.2;
        double c = a + b;
        if (Math.abs(c - 0.3) <= 0.00001) {
            System.out.println("Hello");    
        }
        else {
            System.out.println("Hi");        
        }
	}	
}