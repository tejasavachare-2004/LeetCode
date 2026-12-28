class Solution {
public:
    bool checkValidString(string s) {
        int min = 0;
        int maxi = 0;
        for(char c :s){
            if(c == '('){
                min +=1;
                maxi += 1;
            }if(c == ')'){
                min--;
                maxi--;
            }if(c == '*'){
                min--;
                maxi++;
            }

            if(maxi < 0){
                return false;
            }
            if(min<0){
                min =0;
            }
        }

        return min==0;
    }
};