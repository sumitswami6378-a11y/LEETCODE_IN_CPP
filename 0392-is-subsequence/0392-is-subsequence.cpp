class Solution {
public:
    bool isSubsequence(string s, string t) {

        int k = 0;

        for(int i =0; i<s.size(); i++){

             char ch = s[i];

             bool found = false;

            for(int j=k; j<t.size(); j++){

                if(ch == t[j]){

                    found = true;
                  k = j + 1;

                    break;
                }


            }

           if(found == false){

            return false;
        
           }

        }

        return true;
        
    }
};