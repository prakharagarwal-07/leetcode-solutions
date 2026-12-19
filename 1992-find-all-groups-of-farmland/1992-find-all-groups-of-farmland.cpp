class Solution {
public:

    void dfs( int row , int col , vector<vector<bool>> &visited , vector<vector<int>> &land , int &endRow , int &endCol ){

        if( row < 0 || row >= land.size() ){

            return;
        }

        if( col < 0 || col >= land[0].size() ){

            return;

        }

        if( visited[row][col] || land[row][col] == 0 ){

            return;
        }

        visited[row][col] = true;

        dfs( row , col+1 , visited , land , endRow , endCol );

        dfs( row+1 , col , visited , land , endRow , endCol );

        dfs( row , col-1 , visited , land , endRow , endCol );

        dfs( row-1 , col , visited , land , endRow , endCol );

        endRow = max( endRow , row );
        endCol = max( endCol , col );


    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {

        int stRow = 0;
        int stCol = 0;
        

        vector<vector<int>> ans;

        vector<vector<bool>> visited( land.size() , vector<bool>( land[0].size() , false ) );

        for( int i = 0 ; i < land.size() ; i++ ){

            for( int j = 0 ; j < land[0].size() ; j++ ){

                int endRow = i;
                int endCol = j;


                if( land[i][j] == 1 && visited[i][j] == false ){

                    stRow = i;
                    stCol = j;
                

                dfs( i , j , visited , land , endRow , endCol );

                ans.push_back({ stRow , stCol , endRow , endCol });

                }
            }
        }

        return ans;
        
    }
};