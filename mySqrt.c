int mySqrt(int x) {
    if(x==0||x==1)
    return x;

    long small = 1;
    long large = x;
    long result = 0;


    while(small<=large){
    long mid = small+(large - small)/2;
    long req_mid = mid * mid;

    if(req_mid < x){
        result = mid;
        small = mid + 1;
    }

    else if(req_mid > x)
        large = mid - 1;
    
    else
        return (int)mid;
    }
    return result;
}