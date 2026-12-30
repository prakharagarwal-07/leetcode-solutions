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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {

                vector<vector<int>> ans;


        if( root == NULL ){

            return ans;
        }

        vector<int> vec;

        queue<TreeNode*> q;

        q.push(root);
        q.push(NULL);

        int level = 1;

        while( !q.empty() ){

            TreeNode* curr = q.front();
            q.pop();

            if( curr == NULL ){


                    if( level % 2 == 0 ){

                        reverse( vec.begin() , vec.end() );
                        ans.push_back( vec );

                    
                    }

                    else{

                        ans.push_back( vec );
                        
                    }

                    vec.clear();

                    

                    level++;

                if( !q.empty() ){

                   


                q.push(NULL);

                continue;

                }

                else{

                    break;
                }
            }

            else{

                vec.push_back(curr->val);

               
               

                if( curr->left ){

                    q.push(curr->left);

                  
                }

                if( curr->right ){

                    q.push(curr->right);

                    
                }
            }


        }

        return ans;
        
    }
};