class Solution {
public:
    int mirrorDistance(int n) {
        int r=0;
        int c=n;
        while(n>0){
            r=r*10 + n%10;
            n=n/10;
        }
        return abs(c-r);
    }
};