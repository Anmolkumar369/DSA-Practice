class Solution {
public:
    double myPow(double x, int n) { 
    double ans=1;
    long long N= llabs((long long) n);
        while(N>0){
            if(N&1){
                ans *= x;
            }
            x*=x;
            N>>=1;

        }
        return n<0? 1/ans:ans;
    }
};