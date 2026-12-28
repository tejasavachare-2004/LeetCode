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
    int count_swap(vector<int>&vec){
        vector<int>sorted_vec(begin(vec),end(vec));
        sort(begin(sorted_vec),end(sorted_vec));
        unordered_map<int,int> mp;
        int swapi= 0;

        for(int i = 0; i<vec.size();i++){
            mp[vec[i]] = i;
        }

        for(int i = 0;i < vec.size() ; i++){
            if(vec[i] == sorted_vec[i]){
                continue;
            }

            int currIdx =mp[sorted_vec[i]];
            mp[vec[i]] = currIdx;
            mp[vec[currIdx]] = i;

            swap(vec[i],vec[currIdx]);
            swapi++;
        }


        return swapi;
    }

    int minimumOperations(TreeNode* root) {
        queue<TreeNode*> q1;
        if(!root){
            return 0;
        }
        q1.push(root);

        int res = 0;

        while(!q1.empty()){
            int level = q1.size();
            vector<int> vec;
            for(int i = 0 ;i<level ;++i ){
                TreeNode* curr = q1.front();
                q1.pop();

                vec.push_back(curr->val);


                if(curr->left){
                    q1.push(curr->left);
                }
                if(curr->right){
                    q1.push(curr->right);
                }
            }

            res+=count_swap(vec);

        }
        return res;


    }
};