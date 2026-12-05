class Solution {
  public:
    queue<int> reverseFirstK(queue<int> q, int k) {
        
        stack<int> s;
        
        if(k > q.size() || k <= 0){
            return q;
        }
        
        //step 1 : fetch k elements from queue and push them in stack
        for(int i = 0; i < k ; i++){
            int temp = q.front();
            q.pop();
            s.push(temp);
        }
        
        //step 2: pop the elements from stack and push them in queue
        while(!s.empty()){
            int ans = s.top();
            s.pop();
            q.push(ans);
        }
        
        //fetch the first (n-k) elemtns from queue and push_back
       
        
        int t = q.size()-k; 
        for(int i = 0 ; i < t ; i++){ 
        int ans = q.front();
        q.pop();
        q.push(ans); 
            
        }

        
        return q;
        
    }
};
