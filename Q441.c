// int arrangeCoins(int n) {
//     int bag = n;
//     int count = 0;
//     for(int i=1; i<=bag; i++){
//         bag = bag-i;
//         count++;
//     }
//     return count;
// }

int arrangeCoins(int n) {
    long left = 0;
    long right = n;
    while(left<=right){
        long mid = left +(right - left)/2;
        long curr = mid * (mid + 1) / 2;
        if(n == curr){
            return (int)mid;
        }
        else if(n < curr){
            right = mid -1;
        }
        else{
            left = mid +1;
        }
    }
    return (int)right;
}