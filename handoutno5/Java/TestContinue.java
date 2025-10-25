public class TestContinue {
   public static void main(String[] args) {
      int temp = 0;
		for (int i = 0; i < 10; ++i) {
         for(int j = 0; j < 10; ++j) {
            temp = i * j;
				if (temp > 20) 
					//continue;
					break;	
            temp++;  
			}
		}
		System.out.println("Temp = " + temp);
	}
   
} 