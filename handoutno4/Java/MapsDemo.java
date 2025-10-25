import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

public class MapsDemo {
   public static void main(String[] args) {
         HashMap<String, Double> students = new HashMap<String, Double>();
        	students.put ("Bogan, James", 3.85);
        	students.put ("Zawada, Matt", 3.95);
        	students.put ("Balan, Tavi", 4.00);
        	students.put ("Nikolic, Lazar", 3.85);
        	for(String key : students.keySet()) {
            	System.out.println(key + " " + students.get(key));
			}
			for(Double grade : students.values()) {
            	System.out.println(grade);
         	}
        	/*System.out.println (students.remove ("Brown, Robert"));
        	System.out.println (students.remove ("Zawada, Matt"));
        	for(String key : students.keySet()) {
            	System.out.println(key + " " + students.get(key));
         	}*/
   }
}