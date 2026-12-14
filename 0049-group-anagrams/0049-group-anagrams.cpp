class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<string, vector<string>>mp;

        for(string s:strs){
            string x=s;
            sort(x.begin(), x.end());
            mp[x].push_back(s);
        }

        vector< vector<string>>ans;
        for(auto s:mp){
            ans.push_back(s.second);
        }
        return ans;
    }
};