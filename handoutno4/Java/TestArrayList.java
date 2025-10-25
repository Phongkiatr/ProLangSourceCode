import java.util.*;
public class TestArrayList {
	public static void main(String[] args) {
		ArrayList<Integer> myList = new ArrayList<>();
		for(int i = 0; i < 100; i++) {
			myList.add(i);
		}
		/*for(int i = 0; i < myList.size(); i++) {
			System.out.println("array["+ i + "] " + myList.get(i));
		}*/
		var myList1 = myList.subList(2, 25);
		for(int i = 0; i < myList1.size(); i++) {
			System.out.println("array["+ i + "] " + myList1.get(i));
		}
	}
}