class Solution {
public:
    int longestNiceSubarray(vector<int>& nums) {

     //   vector<int> ans;
     int length = 1;

        for(int i=0; i < nums.size(); i++){

            int count = 1;

            for(int j=i+1; j<nums.size(); j++){

                bool valid = true;

                for(int k=i; k<j; k++){

                    if((nums[k] & nums[j]) !=0){

                        valid = false;
                        break;
                    }
                   
                }

                if(valid){

                    count++;
                }
                else{

                    break;
                }
                
                length = max(count,length);

            }
        }

       

        return length;
        
    }
};