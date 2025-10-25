class Scanner {
    public void func(String str) {
        System.out.print(str);
    }
}
public class PackageDemo {
    public static void main(String[] args) {
        java.util.Scanner inp = new java.util.Scanner(System.in);
        Scanner myScanner = new Scanner();
        System.out.print("Enter String: ");
        myScanner.func(inp.nextLine());
    }
}