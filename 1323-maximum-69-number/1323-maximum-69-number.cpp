class Solution {
public:
    int maximum69Number (int num) {

        int rev = 0;

        int original1 = num;

        while(original1 != 0){

            int digit = original1 % 10;

            rev = rev*10 + digit;

            original1 = original1/10;
        }
       

       int original2 = rev;

       int rev2 = 0;

       int cndn = 0;
       
       while(original2 != 0){

        int digit = original2 % 10;

        if(digit != 9 && cndn == 0){
            
            cndn = 1;
            digit = 9;
            rev2 = rev2*10 + digit;     

        }
        else{

            rev2 = rev2*10 + digit;
        }

        original2 = original2/10;

       }

        return rev2;
    }
};