class Solution {
  public:
    vector<int> firstNegInt(vector<int>& arr, int k) {
        // code here
        deque<int> dq;
        vector<int> ans;
        int n = arr.size();
        
        
        
        //first k window
        for(int i = 0; i < k ; i++){
            if(arr[i] < 0){
                dq.push_back(i);
            }
        }
        
        //store the answer of the first window
        if(dq.size() > 0){
            ans.push_back(arr[dq.front()]);
        }
        else{
            ans.push_back(0);
        }
        
        //do same for the rest of the window
        
        for(int i = k ; i < n; i++){
            //removal
            if(!dq.empty() && i - dq.front() >= k){
                dq.pop_front();
            }
            
            //addition
            if(arr[i] < 0){
                dq.push_back(i);
            }
            
            
        //store the ans
         if(dq.size() > 0){
            ans.push_back(arr[dq.front()]);
        }
        else{
            ans.push_back(0);
        }
        }
        
       
        
        return ans;
    }
};
