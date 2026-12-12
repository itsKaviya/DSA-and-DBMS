class Solution {
public:
    string reverseByType(string s) {
        int low = 0, high = s.length()-1;

        while(low < high){
            if(!islower(s[low])){
                low++;
            }else if(!islower(s[high])){
                high--;
            }else{
                swap(s[low++], s[high--]);
            }
        }

        low=0;
        high = s.length()-1;

        while(low < high){
            if(islower(s[low])){
                low++;
            }else if(islower(s[high])){
                high--;
            }else{
                swap(s[low++], s[high--]);
            }
        }

        return s;
        
    }
};