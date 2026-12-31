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

 int rightHeight( TreeNode* root ){

        int height = 0;

        while( root != NULL ){

            height++;
            root = root->right;
        }

        return height;
    }


    int leftHeight( TreeNode* root ){

        int height = 0;

        while( root != NULL ){

            height++;
            root = root->left;
        }

        return height;
    }


    int countNodes(TreeNode* root) {

        if( root == NULL ){

            return 0;
        }

        int left = leftHeight( root );
        int right = rightHeight( root );

        if( left == right ){

            return ( 1 << left ) - 1;
        }

        int l = countNodes( root->left );
        int r = countNodes( root->right );

        return l + r + 1;

        
    }
};