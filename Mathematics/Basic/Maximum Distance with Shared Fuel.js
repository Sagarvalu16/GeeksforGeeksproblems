/**
 * @param {number} n
 * @return {number}
 */
class Solution {
    maxDist(n) {
        var maxdist = 0;
        for(let i=1;i<=n;i++){
            maxdist += 100/i;
        }
        return Math.trunc(maxdist);
    }
}
