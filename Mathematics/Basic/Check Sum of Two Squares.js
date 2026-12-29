class Solution {
    checkSquares(n) {
        for(let i=0;i<Math.sqrt(n);i++){
            if(Math.sqrt(n-(i*i))%1 == 0){
                return true;
            }
        }
        return false;
    }
}
