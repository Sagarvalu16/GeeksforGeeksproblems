/**
 * @param {number} n
 * @param {number} k
 * @return {number}
 */

class Solution {
    findJumps(n, k) {
     
       var count =(Math.floor(n/k) + n%k);
      
      return  count;
    }
};
