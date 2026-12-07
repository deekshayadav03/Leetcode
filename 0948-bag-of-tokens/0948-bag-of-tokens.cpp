class Solution {
public:
    int bagOfTokensScore(vector<int>& tokens, int power) {
       int score=0;
       int s=0;
       int n= tokens.size();
       int e=n-1; 
       int maxi=0;
       sort(tokens.begin(),tokens.end());
       while(s<=e){
        if(tokens[s]<=power){
            score++;
            power-=tokens[s];
            s++;
        }
        else if(score>0){
            score--;
            power+=tokens[e];
            e--;
            }
            else
            break;
          maxi=max(maxi,score);
       }

       return maxi;
    }
};