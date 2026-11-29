class Solution {
public:
    int findSpecialInteger(vector<int>& arr) {

        int n = arr.size();

        for(int i=0; i < arr.size(); i++){

            int count = 0;

            for(int j=0; j<arr.size(); j++){

                if(arr[i] == arr[j]){

                    count++;
                }
            }

            if(count * 4 > n){

                return arr[i];
            }
        }

        return -1;
        
    }
};