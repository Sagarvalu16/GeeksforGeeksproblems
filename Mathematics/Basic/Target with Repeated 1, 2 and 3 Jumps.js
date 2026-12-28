/**
 * @param {number} N
 * @returns {number}
 */

class Solution {
    jumpingGeek(n) {
        if(n==0) return true;
        if(n%3 == 0 || n%6 == 1) return true;
        return false;
    }
}
