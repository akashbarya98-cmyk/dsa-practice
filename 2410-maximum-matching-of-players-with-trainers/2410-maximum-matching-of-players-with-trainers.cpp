class Solution {
public:
    int matchPlayersAndTrainers(vector<int>& players, vector<int>& trainers) {
       int f=0;
       sort(players.begin(), players.end());
       sort(trainers.begin(), trainers.end());
       int n=players.size();
       int m=trainers.size();
       int l=0;
       int r=0;

       while(l<n && r<m){
        if(players[l]<=trainers[r]){
            f++;
            l++;
            r++;
        }
        else if(players[l]>trainers[r]){
            r++;
        }
       } 
       return f;
    }
};