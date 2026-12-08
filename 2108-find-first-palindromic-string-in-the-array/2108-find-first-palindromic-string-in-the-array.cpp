class Solution {
private:
    bool palindrome(string& str,int low,int high){

        if(low > high){

            return true;
        }
        if(str[low] == str[high]){

            return palindrome(str,low + 1,high - 1);
        }

        return false;
    }
    
public:
    string firstPalindrome(vector<string>& words) {

        int n = words.size();

        string ans = "";

        for(int i=0; i < n; i++){

            string str = words[i];

            int low = 0;
            int high = str.size()-1;

            bool check = palindrome(str,low,high);

            if(check){

             ans = str;
             break;
            }

            

        }

        return ans;
    }
};