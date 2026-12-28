/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    vector<double> averageOfLevels(TreeNode* root) {
        vector<double> res;
        if (!root) {
            return res;
        }
        queue<TreeNode*> q1;
        q1.push(root);

        while (!q1.empty()) {
            long long score = 0;
            int level = q1.size();
            for (int i = 0; i < level; ++i) {
                TreeNode* curr = q1.front();
                q1.pop();

                score += curr->val;

                
                if (curr->left) {
                    q1.push(curr->left);
                }

                if (curr->right) {
                    q1.push(curr->right);
                }
            }
            double ans = (double)score /level;
            res.push_back(ans);
        }

        return res;
    }
};