class Solution {
public:
    int mirrorDistance(int n) {
        int val=0,rem;
        int a=n;
        while(n>0){
            rem=n%10;
            val=val*10+rem;
            n=n/10;
        }
        return abs(a-val);

    }
};