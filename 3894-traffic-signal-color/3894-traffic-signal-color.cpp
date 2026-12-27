class Solution {
public:
    string trafficSignal(int timer) {

        string go = "Green";
        string wait = "Orange";
        string stop = "Red";

        if(timer == 0){

          return go;
            
        }
        else if(timer == 30){

            return wait;
        }
        else if(timer > 30 && timer <= 90){

            return stop; 
        }
        else{

            return "Invalid";
        }
        


    }
};