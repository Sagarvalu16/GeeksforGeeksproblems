/**
 * @param {number} N
 * @returns {number}
 */

class Solution {
    countWays(n) {
        var count =0;
        for(let i =1;i<=n;i++){
            for(let j=i;j<=n;j++){
                for(let k=j;k<=n;k++){
                    for(let l=k;l<=n;l++){
                        if((i+j+k+l) == n){
                            count++;
                        }
                    }
                }
            }
        }
        return count;
    }
}
