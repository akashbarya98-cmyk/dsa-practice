class Solution {
public:
    int differenceOfSum(vector<int>& nums) {
        int ans=0;
        int s=0;
        for(int i=0; i<nums.size(); i++){
            ans+=nums[i];
        }
        for(int i=0; i<nums.size(); i++){
            while(nums[i]){
                int r=nums[i]%10;
                s+=r;
                nums[i]/=10;
            }
        }
        return ans-s;
    }
};