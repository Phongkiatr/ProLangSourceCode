public class TestLabeledBreak {
	public static void main(String[] args) {
		int temp = 0;
		label1:
		for (int i = 0; i < 10; ++i) {
			for(int j = 0; j < 10; ++j) {
				temp = i * j;
				if (temp > 20) {
					break label1;
				}
			}
		}
		System.out.println("Temp = " + temp);
	}
}
