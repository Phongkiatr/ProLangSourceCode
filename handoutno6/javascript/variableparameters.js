function  findMax(... nums) {
    max = nums[0];
     
    for(i = 1; i < nums.length; i++) {
       if (nums[i] > max) {
          max = nums[i];
       }
    }
    return max;
}
//console.log(findMax(1,5,3))
a = [1,5,3]
//console.log(findMax(a))
b = [2,4,2]
console.log(findMax(a,b))