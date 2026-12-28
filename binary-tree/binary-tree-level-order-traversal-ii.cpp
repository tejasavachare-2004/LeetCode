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
    vector<vector<int>> levelOrderBottom(TreeNode* root) {
        vector<vector<int>> res;
        if(!root){
            return res;
        }
        queue<TreeNode*> q1;
        q1.push(root);

        while(!q1.empty()){
            vector<int> curr_v;
            int curr_level = q1.size();
            for(int i =0; i<curr_level ;++i){
                TreeNode* curr =q1.front();
                q1.pop();
                curr_v.push_back(curr->val);

                
                if(curr->left){
                    q1.push(curr->left);
                }
                if(curr->right){
                    q1.push(curr->right);
                }

            }
            res.push_back(curr_v);
        }
        reverse(res.begin(),res.end());
        return res;

    }
};