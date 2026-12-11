class Solution {
public:
    string sortSentence(string s) {
        vector<string> words(9);
        stringstream ss(s);
        string token;

        while(ss >> token){
            int pos = token.back()-'1';
            token.pop_back();
            words[pos] = token;
        }

        string res;
        for(const string& w : words){
            if(!w.empty()){
                if(!res.empty()){
                    res += ' ';
                }
            }
            res += w;
        }

        return res;
    }
};