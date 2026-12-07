class Solution {
  public:
    string firstNonRepeating(string &s) {

        //setting characters count using maps
        unordered_map<char,int> count;
        queue<int> q;
        
        //ans string 
        string ans = "";
        
        for(int i = 0; i < s.length(); i++){
            
            //ekk ek char todna
            char ch = s[i];
            
            //map mei uss char ka int ie. count badana
            count[ch]++;
             
             //us char ko push krna queue mei          
            q.push(ch);
            
            while(!q.empty()){
                
            //if that char has more than one occurence then remmove it from the queue
            if(count[q.front()] > 1){
                q.pop();
            }
            else{
                ans.push_back(q.front());
                break;
                //break is important here
            }
            }
            
          
        if(q.empty()){
            ans.push_back('#');
        }
        }
        
        return ans;
    }
};
