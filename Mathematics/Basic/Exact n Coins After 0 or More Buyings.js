/**
 * @param {number} n
 * @returns {boolean}
*/
class Solution {
    isPossible(n) {
        let spent = 100 - n;
        for (let y = 0; y * 7 <= spent; y++) {
            if ((spent - y * 7) % 3 === 0) {
                return true;
            }
        }
        return false;
    }
}
