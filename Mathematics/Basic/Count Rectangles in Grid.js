class Solution {
    rectNum(n, m) {
        var count =0;
        for(let i=1;i<=n;i++){
            for(let j=1;j<=m;j++){
                count += i*j;
            }
        }
        return count;
    }
};
