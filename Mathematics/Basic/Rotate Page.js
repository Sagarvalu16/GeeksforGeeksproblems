/*
 * @param {number} a1
 * @param {number} a2
 * @param {number} b1
 * @param {number} b2
 * @param {number} c1
 * @param {number} c2
 * @return {boolean}
 */
class Solution {
    possibleOrNot(a1, a2, b1, b2, c1, c2) {
       var ab = Math.pow((b2-a2) , 2) + Math.pow((b1-a1) , 2);
       var bc = Math.pow((c2-b2) , 2) + Math.pow((c1-b1) , 2);
       if(ab === bc){
           return true;
       }
       else return false;
    }
}
