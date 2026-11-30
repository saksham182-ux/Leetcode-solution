class Solution {
public:
    int differenceOfSums(int n, int m) {
        int sumd =0;
        int sumn =0;
        for(int i=1;i<=n;i++){
            if(i%m==0){
                sumd = sumd + i;
            }
            else sumn = sumn+ i;
        }
        return sumn-sumd;
    }
};