class Solution {
public:
    int earliestFullBloom(vector<int>& plantTime, vector<int>& growTime) {
       vector<pair<int,int>>p;
       int n = plantTime.size();
       for (int i =0;i<n;i++){
        p.push_back({growTime[i],plantTime[i]});
       }
       sort(p.begin(),p.end());
       int plant=0;
       int ans=0;
       for (int i=n-1;i>=0;i--){
          plant+=p[i].second;
          ans=max(ans,plant+p[i].first);
      }
      return ans;
    }
};