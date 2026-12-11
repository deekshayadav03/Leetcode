class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int n= mat.size();
        int m= mat[0].size();
        vector<vector<int>>vis(n,vector<int>(m,0));
        vector<vector<int>>dis(n,vector<int>(m));
        queue<pair<pair<int,int>,int>>q;
        for (int i =0;i<n;i++){
            for (int j =0;j<m;j++){
                if(mat[i][j]==0&&!vis[i][j]){
                q.push({{i,j},0});
               vis[i][j]=0;
                }
            }
        }
        int row[]={0,1,0,-1};
        int col[]= {1,0,-1,0};
        while(!q.empty()){
            int i=q.front().first.first;
            int j= q.front().first.second;
            int d= q.front().second;
            q.pop();
            dis[i][j]=d;
         for (int k =0;k<4;k++){
            int r= row[k]+i;
            int c= col[k]+j;
            if(r>=0&&c>=0&&r<n&&c<m&&!vis[r][c]&&mat[r][c]==1){
                q.push({{r,c},d+1});
                vis[r][c]=1;
            }
         }
        }
        return dis;
    }
};