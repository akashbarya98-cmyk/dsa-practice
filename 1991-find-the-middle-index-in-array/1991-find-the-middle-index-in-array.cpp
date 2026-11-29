class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
         int s=0; 
      for(int i:nums){
        s+=i;
      }
      int cs=0;
      for(int i=0; i<nums.size(); i++){
        if(cs==s-cs-nums[i]) return i;
        cs+=nums[i];
      }
      return -1;
    }
};