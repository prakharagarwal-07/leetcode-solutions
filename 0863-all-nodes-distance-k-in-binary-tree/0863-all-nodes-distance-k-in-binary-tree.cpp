/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:

    unordered_map<TreeNode* , TreeNode*> parent;

    void dfs( TreeNode* root ){

        if( root == NULL ){

            return;
        }

        if( root->left != NULL ){

            parent[root->left] = root;
        }

        if( root->right != NULL ){

            parent[root->right] = root;
        }

        dfs(root->left);
        dfs(root->right);

     
        

    }

    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {

        dfs( root );

        queue<TreeNode*> q;

        q.push( target );

        int dist = 0;

        unordered_map< TreeNode* , bool > check;

        check[target] = true;

        while( !q.empty() && dist < k ){

            int size = q.size();

            for( int i = 0 ; i < size ; i++ ){

                TreeNode* curr = q.front();
                q.pop();

               

              

                if( curr->left && !check[curr->left] ){

                    q.push( curr->left );

                    check[curr->left] = true;
                    
                }

                if( curr->right && !check[curr->right] ){

                    q.push( curr->right );

                    check[curr->right] = true;

                }

                if( parent[curr] && !check[parent[curr]] ){

                    q.push( parent[curr] );

                    check[parent[curr]] = true;
                }
            }

            dist++;

             

         


        }

        vector<int> ans;

       while( !q.empty() ){

            ans.push_back( q.front()->val );
            q.pop();
        }

        return ans;








        
    }
};