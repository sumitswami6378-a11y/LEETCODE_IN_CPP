class Solution {
private:
   bool check(string& s,int i,int j){

       if(i > j){

        return true;
       }
       if(s[i] == s[j]){

            return check(s,i+1,j-1);
       }

       return false;
   }

public:
    string longestPalindrome(string s) {

        string real = "";

        for(int i=0; i < s.size(); i++){

            for(int j=i; j<s.size(); j++){

                if(check(s,i,j)){

                    string temp = s.substr(i,j-i+1);

                    if(temp.size() > real.size()){

                        real = temp;
                    }


                }
            }
        } 

      
        return real;
    }
};