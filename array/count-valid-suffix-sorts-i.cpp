class Solution {
public:
    int countSuffix(vector<int>& nums, vector<int>& target) {
        int n = nums.size();

        vector<int> fq(100001,0);

        for(int i =0 ;i<n ;i++){
            fq[nums[i]]++;
            fq[target[i]]--;
            
        }

        for(int i = 1 ;i<=100000 ;i++){
            if(fq[i] != 0){
                return 0;
            }
        }

        int  l=0;

        while(l < n&& nums[l] == target[l]){
            l++;
        }

        int last = -1;
    for(int i =0 ;i<n-1;i++){
    if(target[i] < target[i+1]){
        last = i;
    }
    
    }
return max(0, min(l, n-1) - last);    }
};