/* Structure of Binary Tree Node
class Node {
    int data;
    Node *left;
    Node *right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
};*/

class Solution {
  public:
    vector<int> zigZagTraversal(Node* root) {
        
        vector<int> result; 
        
        if(root == NULL){
            return result;
        }
        
        queue<Node*> q;
        q.push(root);
        
        bool LefttoRight = true;
        
        while(!q.empty()){
            
            int size = q.size();
            vector<int> ans(size);
            
            //processing for the level
            for(int i = 0; i < size; i++){
                
            Node* frontNode = q.front();
            q.pop();
            
            //check if we gonna nromal insert or reverse insert
            int index = LefttoRight ? i : size - i -1;
            //insert accoringly
            ans[index] = frontNode -> data;
            
            if(frontNode -> left){
                q.push(frontNode -> left);
            }
                
            if(frontNode -> right){
                q.push(frontNode -> right);
            }
            }
            
            //changing the direction
            LefttoRight = !LefttoRight;
            
            for(auto i : ans){
                result.push_back(i);
            }
            
        }
        return result;
    }
};
