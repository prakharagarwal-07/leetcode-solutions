/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    vector<vector<int>> verticalTraversal(TreeNode* root) {

        if( root == NULL ){

            return {};
        }

        queue<pair<TreeNode* , pair<int , int>>> q;

        map< int , map< int , multiset<int>>> nodes;

        q.push( { root , {0 ,0}} );

        while( !q.empty() ){

            int size = q.size();

            for( int i = 0 ; i < size ; i++ ){

                TreeNode* curr = q.front().first;
                int currRow = q.front().second.first;
                int currCol = q.front().second.second;
                q.pop();

                nodes[ currCol ][ currRow ].insert(curr->val);

                if( curr->left ){

                    q.push( { curr->left , { currRow+1 , currCol-1 } } );

                }

                if( curr->right ){

                    q.push( { curr->right , { currRow+1 , currCol+1 } } );


                }


            }
        }

        vector<vector<int>> ans;

        for( auto x : nodes ){

            vector<int> rows;

            for( auto y : x.second ){


                for( auto z : y.second ){

                    rows.push_back(z);
                }

            
            }

            ans.push_back(rows);






        }

        return ans;
        
    }
};