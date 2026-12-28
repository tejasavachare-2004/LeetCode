class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();

        vector<vector<int>> index;
        vector<int> ans;

        for(int i = 0; i<n ;i++){
            index.push_back({nums[i],i});
        }

        sort(index.begin(),index.end(),[](const vector<int>&a, const vector<int>&b ){
            return a[0]<b[0];
        } );

        int left = 0;
        int right = n-1;

        while(left<right){

            if(index[left][0] +index[right][0] == target ){
                ans.push_back(index[left][1]);
                ans.push_back(index[right][1]);
                return ans;
            }

            if(index[left][0]+index[right][0] < target ){
                left++;
            }else{
                right--;
            }

        }

        return {-1,-1};

    }
};