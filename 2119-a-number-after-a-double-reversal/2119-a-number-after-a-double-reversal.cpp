class Solution {
public:
    bool isSameAfterReversals(int num) {
        int n = num;
        int rev=0;
        while(n>0){
            int digit=n%10;
            rev=digit+rev*10;
            n=n/10;
        }
        int s=0;
        while(rev>0){

            int digit=rev%10;
            s=digit+s*10;
            rev=rev/10;
        } 
        return s==num;
    }
};
