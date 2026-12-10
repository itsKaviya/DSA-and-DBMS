class Solution {
public:
    string removeDigit(string number, char digit) {
        string maxi = "";
        for(int i=0; i<number.length(); ++i){
            if(number[i] == digit){
                string temp = number.substr(0,i)+number.substr(i+1,number.size());
                maxi = max(maxi, temp);
            }
        }

        return maxi;
    }
};