class Solution {
public:
    bool  isSafe(int x,int y,int m,int n){
        return x>=0&&x<m&&y>=0&&y<n;
    }
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        if(grid.empty() || grid[0].empty()) return -1;
        int m = grid.size();
        int n = grid[0].size();
        if(grid[0][0]==1 || grid[m-1][n-1]==1) return -1;
       int level = 0;
       vector<vector<int>>directions{{0,-1},{-1,0},{0,1},{1,0},{-1,-1},{-1,1},{1,1},{1,-1}};
       queue<pair<int,int>>que;
       que.push({0,0});
       grid[0][0]=1;
       while(!que.empty()){
        int c = que.size();
        while(c--){
        int x = que.front().first;
        int y = que.front().second;
        que.pop();
        if(x==m-1&&y==n-1) return level+1;
        for(auto itr:directions){
            int x_ = x+itr[0];
            int y_ = y+itr[1];
            if(isSafe(x_,y_,m,n)&&grid[x_][y_]==0){
                que.push({x_,y_});
                grid[x_][y_]=1;
            }
        }
       }
       level++;
       }
       return -1; 
    }
};