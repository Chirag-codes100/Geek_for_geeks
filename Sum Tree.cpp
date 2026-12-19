/* Definition for Node
class Node {
public:
    int data;
    Node *left;
    Node *right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
*/

class Solution {
  private:
  
  pair<bool,int> fastsum(Node* node){
      
      //base case
      if(node == NULL){
          pair<bool,int> p = make_pair(true,0);
          return p;
      }
      
      if(node -> left == NULL && node -> right == NULL){
          pair<bool,int> p = make_pair(true,node->data);
          return p;
      }
      
      //recursive
      pair<bool,int> left = fastsum(node -> left);
      pair<bool,int> right = fastsum(node -> right);
      
      //stores the true and false part only
      bool leftcheck = left.first;
      bool rightcheck = right.first;
      
      
      //stores the sum only
      int leftsum = left.second;
      int rightsum = right.second;
      bool sum = node -> data == (leftsum + rightsum);
      
      
      pair<bool,int> ans;
      
      //check for the conditions
      
      //ans.second imp as it is needed for furhter recursive part 
      if(leftcheck && rightcheck && sum){
          ans.first = true;
          ans.second = 2*node->data;
      }
      
      else{
          ans.first = false;
      }
      
      return ans;
  }
  public:
    bool isSumTree(Node* node) {
    
    fastsum(node).first;
        
    }
};
