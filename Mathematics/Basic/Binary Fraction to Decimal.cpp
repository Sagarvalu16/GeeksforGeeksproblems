/**
 * @param {string} s
 * @returns {number}
 */
class Solution {
    convertToDecimal(s) {
        var res=0;
        var arr = s.split('.');
        var s1 = arr[0];
        
        var n = s1.length;
        for(let ele of s1){
            res += ele*Math.pow(2,n-1);
            n = n-1;
        }
        if(arr.length > 1){
            var s2 = arr[1];
            var r = 1;
            for(let ele of s2){
                res += ele*Math.pow(2,-r);
                r = r+1;
            }
        }
        
        return res;
    }
}
