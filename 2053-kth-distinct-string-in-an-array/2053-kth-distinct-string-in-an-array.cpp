class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {

        int res = 0;

        for(int i=0; i<arr.size(); i++){

           int count = 0;

            for(int j=0; j<arr.size(); j++){

                if(arr[i] == arr[j]){

                    count++;
                }

            }

            if(count == 1){

                res++;
            }

            if(res == k){

                return arr[i];
            }


        }

        return "";
        
    }
};