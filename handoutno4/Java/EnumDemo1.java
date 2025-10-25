enum Days {
    Sun(1), Mon(3), Tue(5), Wed(7), Thur(9), Fri(11),Sat(13);
    private int val;
    Days(int val) {
        this.val = val;
    }
    public int getVal() {
        return val;
    }
}
public class EnumDemo1 {
      public static void main(String[] args){
      Days myDays = Days.Sat;
      System.out.println(myDays);
      System.out.println(myDays.getVal());
    }
}