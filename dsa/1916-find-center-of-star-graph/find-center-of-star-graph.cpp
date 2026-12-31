class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int, int> freq;

        for(auto edge : edges){
            for(auto val : edge){
                freq[val]++;
            }
        }

        int n = freq.size();

        for(auto it : freq){
            if(it.second == (n-1)){
                return it.first;
            }
        }

        return -1;
    }
};