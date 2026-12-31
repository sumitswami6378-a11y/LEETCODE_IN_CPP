class Solution {
private:
    string calculate(string input, int length){

        if(input.size() <= length){

            return input;
        }

       string res ="";
       string ans ="";

    for(int i=0; i<input.size(); i++){

        ans = ans + input[i];

        if((ans.size() == length) || (i == input.size()-1)){

           
            int sum = 0;

           for(int j =0; j<ans.size(); j++){

              sum = sum + ans[j]-'0';
           }

            ans = "";
            string convert = to_string(sum);

            res = res + convert;
        }
            
    }

    return calculate(res,length);

    }

public:
    string digitSum(string s, int k) {

        string output = calculate(s,k);

        return output;
    }
};