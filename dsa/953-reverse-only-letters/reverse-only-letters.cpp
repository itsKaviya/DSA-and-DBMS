class Solution {
public:
    bool alpha(char ch){
        return ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z'));
    }
    string reverseOnlyLetters(string s) {
        int l = 0, r=s.length()-1;

        while(l < r){
            if(alpha(s[l]) && alpha(s[r])){
                swap(s[l], s[r]);
                l++;
                r--;
            }else{
                if(!alpha(s[l])){
                    l++;
                }
                if(!alpha(s[r])){
                    r--;
                }
            }
        }

        return s;
    }
};