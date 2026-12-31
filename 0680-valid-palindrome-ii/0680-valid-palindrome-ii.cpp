class Solution {
private:
    int check(string& s,int start,int end,bool deleted){


        if(start >= end){

            return 1;
        }

        if(s[start] == s[end]){

            return check(s,start+1,end-1,deleted);
        }

        if(deleted){

            return 0;
        }



        return check(s,start+1,end,true) || check(s,start,end-1,true);
    }
public:
    bool validPalindrome(string s) {

        int i = 0;
        int j = s.size()-1;

        return check(s,i,j,false);


        
    }
};