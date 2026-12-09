class Solution {
public:
    int minCost(string colors, vector<int>& neededTime) {
        int cost=0;
        int check=0;
        for (int i =1;i<colors.length();i++){
          if(colors[check]==colors[i]){
            cost+=min(neededTime[i],neededTime[check]);
            if(neededTime[i]>neededTime[check])
            check= i;
          }
          else
          check=i;
        }
        return cost;
    }
};