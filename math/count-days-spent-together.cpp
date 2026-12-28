class Solution {
public:
    int finddays(const string& date, const vector<int>& cum){
        int month  = stoi(date.substr(0,2));
        int day  = stoi(date.substr(3));

        int total = cum[month-1]+day;
        return total;
    }

    int countDaysTogether(string arriveAlice, string leaveAlice, string arriveBob, string leaveBob) {
        vector<int> cummonth(13,0);

        vector<int> months = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
        for(int i =1 ;i<13 ;i++){
            cummonth[i] = cummonth[i-1] +months[i-1];
        }

        int comeAli = finddays(arriveAlice,cummonth);
        int goAli   = finddays(leaveAlice , cummonth);
        int comeBob = finddays(arriveBob , cummonth);
        int goBob =   finddays(leaveBob , cummonth);

        int overlap = min(goAli , goBob) - max(comeAli , comeBob)+1;
        

        if(overlap<=0){
            return 0;
        }

        return overlap;
    }
};