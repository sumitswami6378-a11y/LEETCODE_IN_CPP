class Solution {
private:
    int num(char C){

        if(C == 'I'){

            return 1;
        }
        else if(C == 'V'){

            return 5;
        }
        else if(C == 'X'){
            
            return 10;
        }
        else if(C == 'L'){

            return 50;
        }
        else if(C == 'C'){

            return 100;
        }
        else if(C == 'D'){

             return 500;
        }
        else{

            return 1000;
        }
    }
public:
    int romanToInt(string s) {

        int sum = 0;
        int i = 0;

        while(i < s.size()-1){

            if(num(s[i]) < num(s[i+1])){

                sum -= num(s[i]);
            }
            else{

                sum += num(s[i]);
            }
            
            i++;
            
        }

        sum += num(s[i]);

    
    return sum;
        
    }
};