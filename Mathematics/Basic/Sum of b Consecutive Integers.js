/**
 * @param {number} a
 * @param {number} b
 * @return {boolean}
 */
class Solution {
    isPossible(a, b) {
        var an = (b*(b+1))/2;
        
        while (an < a){
            an  += b;
        }
        if(an == a) return true;
        else false;
    }
}
