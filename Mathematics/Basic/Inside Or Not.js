/**
 * @param {number} x1
 * @param {number} y1
 * @param {number} x2
 * @param {number} y2
 * @param {number} x3
 * @param {number} y3
 * @param {number} x
 * @param {number} y
 * @return {Boolean}
 */
class Solution {
    area(x1, y1, x2, y2, x3, y3) {
        return Math.abs(
            x1 * (y2 - y3) +
            x2 * (y3 - y1) +
            x3 * (y1 - y2)
        );
    }

    isInsideTri(x1, y1, x2, y2, x3, y3, x, y) {
        const A = this.area(x1, y1, x2, y2, x3, y3);
        const A1 = this.area(x, y, x2, y2, x3, y3);
        const A2 = this.area(x1, y1, x, y, x3, y3);
        const A3 = this.area(x1, y1, x2, y2, x, y);

        return A === A1 + A2 + A3;
    }
}
