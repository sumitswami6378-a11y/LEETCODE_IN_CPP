class Solution {
public:
    int minimumAverageDifference(vector<int>& nums){

        int res = INT_MAX;
        int index = -1;
        int n = nums.size()-1;
        long long total_sum = accumulate(nums.begin(),nums.end(),0LL);
        long long left = 0;
         int count1 = 0;

        for(int i=0; i<nums.size(); i++){

         
            long long right = 0;
           
            int count2 = 0;
            long avg = 0;
            long long avg1;
            long long avg2;

            left += nums[i];
            count1++;

            count2 = nums.size() - count1;

            right = total_sum - left;

            avg1 = left/count1;

            if(count2 == 0){

                avg2 = 0;
            }
            else{

                avg2 = right/count2;

            }


            avg = abs(avg1 - avg2);

            if(res > avg){

                res = avg;

                index = i;
            }


        }


        return index;
    }
};