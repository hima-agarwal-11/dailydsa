class Solution {
public:
    bool isPowerOfFour(int n) {
        if(n<=0)
        return false;
        int pos=0;
        int count=0;
        while(n>0){
            if(n&1){
                count++;
                if(pos%2!=0)
                return false;

            }
            n=n>>1;
            pos++;
        }
        return count==1;
    }
};
