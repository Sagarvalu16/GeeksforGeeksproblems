/**
 * @param {number[]} a
 * @param {string[]} b
 * @return {number}
 */
class Solution {
    average(a, b) {
       var sum = 0;
       var count =0;
       for(let ele of a){
           sum += ele;
       }
       for(let ele of b){
           if(  ele == "out") count ++;
       }
       if(count == 0) return -1;
       return Math.ceil(sum/count);
    }
}
