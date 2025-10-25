record MyDate(int month, int day, int year) {

}
public class RecordDemo {
    public static void main(String[] args) {
        MyDate date = new MyDate(3,6,2021);
        System.out.println(date.month());
    }
}
