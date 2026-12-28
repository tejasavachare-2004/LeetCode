class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        map<int,int> mp;
        mp[0]=1;
        int cnt= 0;
        int presum =0;


        for(int i = 0; i<nums.size();i++){
            presum+=nums[i];
            int sum = presum-k;
            if(mp.find(sum) != mp.end() ){
                cnt+=mp[sum];
            }
            mp[presum] +=1;
        }

        return cnt;
    }
};