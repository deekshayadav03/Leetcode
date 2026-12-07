class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        int val= newInterval[0];
         vector<vector<int>> ans;
         intervals.push_back(newInterval);
         sort(intervals.begin(),intervals.end());
       int i =0;
       while ( i<intervals.size()){
        if(  ans.empty() || intervals[i][0] > ans.back()[1])
         {       
         ans.push_back(intervals[i]);
           }
           else
           ans.back()[1]=max(ans.back()[1],intervals[i][1]);
           i++;
       }
        return ans;
    }
};