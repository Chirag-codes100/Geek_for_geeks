class Solution {
  public:
    int startStation(vector<int> &gas, vector<int> &cost) {
        //  code here
        
        int start = 0;
        int deficient = 0;
        int balance = 0;
        
        for(int i = 0; i < gas.size(); i++){
            balance += gas[i] - cost[i];
            
            if(balance < 0){
                deficient += balance;
                balance = 0;
                start = i+1;
            }
        }
        
        if(balance + deficient >= 0){
            return start;
        }
        else{
            return -1;
        }
    }
};
