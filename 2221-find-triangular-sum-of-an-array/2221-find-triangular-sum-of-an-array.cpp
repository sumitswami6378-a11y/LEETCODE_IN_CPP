class Solution {
private:
    int result(vector<int>& arr, int size){

        int n = size;

        if(n==1){

            return arr[0];
        }


        vector<int> newarray;

        for(int i=0; i<n-1; i++){

            int sum = (arr[i] + arr[i+1])%10;

            newarray.push_back(sum);
        }


       return result(newarray,newarray.size());

    }

public:
    int triangularSum(vector<int>& nums) {

        int n = nums.size();

        if(n==1){

            return nums[0];
        }

        int ans = result(nums,n);


        return ans;
   
    }
};