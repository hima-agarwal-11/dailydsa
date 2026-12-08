class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long total=0;
        int n = nums.size();
        for(int i =0;i<nums.size();i++){
            total+=nums[i];
        }
        long long lsum=0;
        long long rsum=total;
        long long mini=INT_MAX;;
        int ans=0;
        for(int i =0;i<nums.size();i++){
            lsum+=nums[i];
            rsum=rsum-nums[i];
            long long leftavg=lsum/(i+1);
            long long rightavg=0;
            if(i!=n-1){
                rightavg=rsum/(n-i-1);
            }
           long long diff=abs(leftavg-rightavg);
            if(diff<mini)
            {
                mini=diff;
                ans=i;
            }
        }
        return ans;
    }
};


