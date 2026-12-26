class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs){

        vector<int> arr(101,false);

        for(int i=0; i<bulbs.size(); i++){

            int bulb = bulbs[i];

            arr[bulb] = !arr[bulb];

        }
        vector<int> result;

        for(int j=1; j<=100; j++){

            if(arr[j]){
                    
                      result.push_back(j);
            }
        }

     return result;
        
    }
};