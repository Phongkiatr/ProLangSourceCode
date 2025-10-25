public class VariableArguments {
   public static void main(String[] args) {
      int [] a = {1,3,5};
      System.out.println(findMax(a));
      System.out.println(findMax(1,3,5));
   }
   public static int findMax(int ... nums) {
      int max = nums[0];
      for(int i = 1; i < nums.length; i++) {
         if (nums[i] > max) {
            max = nums[i];
         }
      }
      return max;
   }
}