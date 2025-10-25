public class StringDemo {
    public static void main(String[] args) {
        String str1 = "Hello";
        //String str2 = "Hello";
        String str2 = new String("Hello"); 
        //str2 = str2 + " World!";
        if (str1 == str2) {
            System.out.println("equal"); 
        }
        else {
            System.out.println("not equal");
        }
        if (str1.equals(str2)) {
            System.out.println("Hello"); 
        }
        else {
            System.out.println("Hi");
        }
        if (str1.compareTo(str2) == 0) {
            System.out.println("Hello"); 
        }
        else {
            System.out.println("Hi");
        }
        System.out.println(str1.charAt(0));
    }
}