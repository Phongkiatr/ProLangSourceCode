import java.math.BigDecimal; 
class TestBigDecimal {
	public static void main(String[] args) {
		BigDecimal a = new BigDecimal("0.1");
		BigDecimal b = new BigDecimal("0.2");
		BigDecimal c = a.add(b);
	    if (c.equals(new BigDecimal("0.3"))) {
            System.out.println("Hello");
        }
        else {
            System.out.println("Hi");
        }
		
	}	
}