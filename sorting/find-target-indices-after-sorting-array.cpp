class Solution {
public:
    vector<int> targetIndices(vector<int>& nums, int target) {

        vector<int> res;
        int count = 0 ;
        int n = nums.size();

        for(int i = 0 ;i<n ;i++){
            if(nums[i] < target){
                count++;
            }
        }
        for(int &num : nums){
            if(num == target){
                res.push_back(count);
                count++;
            }
        }
        return res;
    }
};