class Solution {
public:
    int secondHighest(string s) {

        vector<int>ans;

        for(int i=0; i<s.length(); i++){
          
          if(isdigit(s[i])){

            ans.push_back(s[i]-'0');
          }

        }

        int largest = -1;
        int s_largest = -1;

        for(int j=0; j<ans.size(); j++){

            if(ans[j] > largest){

                s_largest = largest;
                largest = ans[j];
            }
            else if((ans[j] < largest) && (ans[j] > s_largest)){

                s_largest = ans[j];
            }
            else{

                
            }
        }

        if((largest == s_largest) || (s_largest == -1) || (ans.size() == 0)){

           return -1;

        }
        
        return s_largest;
    }
};