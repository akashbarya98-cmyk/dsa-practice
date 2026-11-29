class Solution {
public:
    vector<int> frequencySort(vector<int>& nums) {
        map<int,int>mp;

        for(auto k:nums){
            mp[k]++;
        }
        sort(nums.begin(), nums.end(), [&](int a, int b){
            if(mp[a]==mp[b])
            return a>b;

            return mp[a]<mp[b];
        });
        return nums;
    }
};