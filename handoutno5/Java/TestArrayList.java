import java.util.*;
public class TestArrayList {
	public static void main(String[] args) {
		ArrayList<Double> salaryList = new ArrayList<Double>();
		for(int i = 0; i < 10; i++) {
			salaryList.add(i+ 0.0);
		}
		System.out.println(salaryList.size());
		for(int i = 0; i < salaryList.size(); i++) {
			System.out.println("array["+ i + "] " + salaryList.get(i));
		}
		for(double salary : salaryList) {
			System.out.println(salary);
		}
		Iterator<Double> itr = salaryList.iterator();
		while(itr.hasNext()) {
			System.out.println(itr.next());
		} 
		
	}
}