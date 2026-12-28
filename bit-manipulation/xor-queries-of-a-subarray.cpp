class Solution {
public:
    vector<int> xorQueries(vector<int>& arr, vector<vector<int>>& queries) {
        int n = arr.size();

        vector<int> cum(n,0);

        cum[0] = arr[0];

        for(int i =1;i<n ;i++){
            cum[i]=cum[i-1]^arr[i];
        }
        vector<int> res;
        for(vector<int>& queries : queries){

            int L = queries[0];
            int R = queries[1];

            int xor_val = cum[R] ^(L == 0 ? 0: cum[L-1]);
            res.push_back(xor_val);
        }

        return res;
    }
};