class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> arr(101,false);

        for(int &bulbs : bulbs){
            arr[bulbs] =!arr[bulbs];
        }

        vector<int> res;

        for(int i = 0 ;i<=100 ;i++){
            if(arr[i]){
                res.push_back(i);
            }
        }

        return res;
    }
};