/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> children;

    Node() {}

    Node(int _val) {
        val = _val;
    }

    Node(int _val, vector<Node*> _children) {
        val = _val;
        children = _children;
    }
};
*/

class Solution {
public:
    vector<vector<int>> levelOrder(Node* root) {
        vector<vector<int>> res;

        if(!root){
            return res;
        }
        queue <Node*> q1;

        q1.push(root);

        while(!q1.empty()){
            int curr_level =q1.size();
            vector<int> curr;
            for(int i = 0 ; i<curr_level ; i++){
                
                Node* current = q1.front();
                q1.pop();
                curr.push_back(current->val);

                for(Node* child : current->children){
                q1.push(child);}
                
            }

            res.push_back(curr);
        }

        return res;

    }
};