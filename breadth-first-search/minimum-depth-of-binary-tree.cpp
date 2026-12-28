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
    int minDepth(TreeNode* root) {
        if(!root){
            return 0;
        }

        queue<TreeNode*> q1;
        q1.push(root);

        int depth = 1;

        while(!q1.empty()){
            
            int level = q1.size();

            for(int i = 0; i<level ; ++i){
                TreeNode* curr = q1.front();
                q1.pop();

                if(curr->left == NULL && curr->right == NULL){
                    return depth;
                }

                if(curr->left){
                    q1.push(curr->left);
                }
                if(curr->right){
                    q1.push(curr->right);
                }
            }
            depth++;
            
        }

        return 5;

    }
};