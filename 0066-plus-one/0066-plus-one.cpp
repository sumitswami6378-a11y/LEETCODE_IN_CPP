class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {

        vector<int> ans;

        reverse(digits.begin(),digits.end());

        int carry = 1;

        for(int i=0; i<digits.size(); i++){

            int temp = digits[i];

            int sum = (temp + carry) % 10;
            
            carry = (temp + carry)/10;

            ans.push_back(sum);

        }

        if(carry){

            ans.push_back(carry);
        }
    
       reverse(ans.begin(),ans.end());

        return ans;
        
    }
};