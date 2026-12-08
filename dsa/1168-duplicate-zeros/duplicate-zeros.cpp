class Solution {
public:
    void duplicateZeros(vector<int>& arr) {
        vector<int> temp(arr.size(), 0);
        int k=0;

        for(int it: arr){
            if(k == arr.size()) break;

            if(it == 0){
                temp[k++] = 0;

                if(k == arr.size()) break;

                temp[k++] = 0;
            }else{
                temp[k++] = it;
            }
        }

        arr = temp;
    }
};