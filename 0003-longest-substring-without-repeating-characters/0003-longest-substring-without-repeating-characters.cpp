class Solution {
public:
    int lengthOfLongestSubstring(string s) {
       vector<int>a(128,0);
       int b=0, ans=0;
       for(int i=0; i<s.size(); i++){
        a[s[i]]++;

        while(a[s[i]]>1){
            a[s[b]]--;
            b++;
        }
        ans=max(ans, i-b+1);
       } 
       return ans;
    }
};