class Solution {
public:
    bool canAliceWin(vector<int>& nums) {
        int singledigit=0;
        int doubledigit=0;
        for(int i =0;i<nums.size();i++){
            if(nums[i]>=10)
            doubledigit+=nums[i];
            else 
            singledigit+=nums[i];
        }return (singledigit!=doubledigit);
    }
};