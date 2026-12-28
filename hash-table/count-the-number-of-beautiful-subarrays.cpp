class Solution {
public:
    long long beautifulSubarrays(vector<int>& nums) {
        map<int,int> mp;

        mp[0]=1;

        int prefix =0;
        long long cnt = 0;

        for(int  i = 0 ; i<nums.size() ; i++){
            prefix ^= nums[i];

            cnt+=mp[prefix];


            mp[prefix]++;
        }
        return cnt;
    }
};