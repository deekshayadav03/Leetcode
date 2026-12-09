class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n =grid.size();
        int m = grid[0].size();
        int ans=0;
        queue<pair<pair<int,int>,int>>q;
       vector<vector<int>>visited(n,vector<int>(m,0));
      for (int i =0;i<n;i++){
        for (int j=0;j<m;j++){
           if(grid[i][j]==2){
           q.push({{i,j},0});
           visited[i][j]=2;
           }
        }
      }
      int drow[]={1,0,-1,0};
      int dcol[]={0,1,0,-1};
      while(!q.empty()){
       int row= q.front().first.first;
       int col= q.front().first.second;
       int t= q.front().second;
       q.pop();
          ans=max(ans,t);
       for (int i=0;i<4;i++){
           int nr= row+drow[i];
           int nc= col+dcol[i];
           if(nr>=0&& nc>=0&&nr<n &&nc< m&& grid[nr][nc]==1&& visited[nr][nc]!=2){
            q.push({{nr,nc},t+1});
            visited[nr][nc]=2;
           }
       }
      }
      for (int i =0;i<n;i++){
        for (int j=0;j<m;j++){
         if(visited[i][j]!=2&&grid[i][j]==1) return -1;
        }
      }
      return ans;
    }
};