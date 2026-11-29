class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
       map<int,int>mp;
       vector<pair<int,int>>v;
       vector<int>ans;
       for(auto k:nums){
        mp[k]++;
       } 
       
       for(auto i:mp){
        v.push_back({i.first,i.second});
       }

       sort(v.begin(), v.end(), [](auto a, auto b){
    
            return a.second>b.second;
       });

       for(int i=0; i<k; i++){
        ans.push_back(v[i].first);
       }
       return ans;
    }
};