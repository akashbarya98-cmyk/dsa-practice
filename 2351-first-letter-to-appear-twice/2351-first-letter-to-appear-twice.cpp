class Solution {
public:
    char repeatedCharacter(string s) {
        map<char,int>mp;
        for(int i=0; i<s.size(); i++){
            mp[s[i]-'a']++;

            if(mp[s[i]-'a']==2){
                return s[i];
                break;
            }
        }
        return ' ';
    }
};