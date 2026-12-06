class Solution {
public:
    string reverse_string(string& str){
        int l=0, r=str.length()-1;
        while(l<r){
            swap(str[l++], str[r--]);
        }

        return str;
    }
    string finalString(string s) {
        string res =  "";

        for(int i=0; i<s.length(); i++){
            if(s[i] == 'i'){
                reverse_string(res);
            }else{
                res.push_back(s[i]);
            }
        }

        return res;
    }
};