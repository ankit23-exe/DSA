class Solution {
public:
    int directions[4][2]={{0,-1},{-1,0},{0,1},{1,0}};
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        queue<pair<int,int>>rotten;

        int initialFresh = 0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1){
                    initialFresh++;  
                }
                if(grid[i][j]==2){
                        rotten.push({i,j});
                }
            }
        }

        if(initialFresh==0) return 0;
        // if(rotten.size()==0) return -1;

        int ans = 0;
        int curentFresh = initialFresh;

        while(curentFresh!=0 && !rotten.empty()){
            int s = rotten.size();
            while(s--){
                auto p = rotten.front();
                rotten.pop();

                for(int i=0;i<4;i++){
                    int newi= directions[i][0]+p.first;
                    int newj= directions[i][1]+p.second;
                    //
                    if(newi<m && newi>=0 && newj<n && newj>=0){
                        if(grid[newi][newj]==1){
                            grid[newi][newj]=2;
                            rotten.push({newi,newj});
                            curentFresh--;
                        }
                    }

                }
            }
            ans++;
            if(curentFresh == 0) return ans;
            
        }

        return curentFresh == 0 ? ans : -1;
        
    }
};