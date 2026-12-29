/**
 * @param {number} n
 * @returns {number}
 */

class Solution {
    sumOfFactors(n) {
        if (n === 1) return 1;

        let sum = 0;

       
        for (let i = 2; i * i <= n; i++) {
            while (n % i === 0) {
                sum += i;
                n = n / i;
            }
        }

        
        if (n > 1) {
            sum += n;
        }

        return sum;
    }
}
 
 
 
