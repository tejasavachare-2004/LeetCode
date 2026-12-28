class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> fq(26,0);

        for(char s : s){
            fq[ s -'a']++;
        }

        sort(fq.begin(),fq.end());

        return accumulate(fq.begin(),fq.end()-k,0);
    }
};