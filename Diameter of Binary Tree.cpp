// /* Structure of binary tree Node 
// class Node {
//   public:
//     int data;
//     Node* left;
//     Node* right;

//     Node(int val) {
//         data = val;
//         left = right = nullptr;
//     }
// };*/


// class Solution {
//   private:
//     int height(Node* root){
//         if(root == NULL){
//             return 0;
//         }
        
//         int left = height(root -> left);
//         int right = height(root -> right);
        
//         int ans = max(left,right) + 1;
//         return ans;
//     }
//   public:
//     int diameter(Node* root) {
        
//         //base case
//         if(root == NULL){
//             return 0;
//         }
        
//         int opt1 = diameter(root->left);
//         int opt2 = diameter(root->right);
//         int opt3 = height(root->left) + height(root->right);
        
//         int ans = max(opt1 , max(opt2,opt3));
//         return ans;
//     }

//optimized algo
/* Structure of binary tree Node 
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};*/


class Solution {
  private:
    
    pair<int,int> Diameterfast(Node* root){
        
        //base case
        if(root == NULL){
            pair<int,int> p = make_pair(0,0);
            return p;
        }
        
        pair<int,int> left = Diameterfast(root->left);
        pair<int,int> right = Diameterfast(root->right);
        
        int opt1 = left.first;
        int opt2 = right.first;
        int opt3 = left.second + right.second ;
        
        pair<int,int> ans;
        ans.first = max(opt1, max(opt2,opt3));
        ans.second = max(left.second, right.second) + 1;
        
        return ans;
    }
  public:
    int diameter(Node* root) {
        
        pair<int,int> ans = Diameterfast(root);
        return ans.first;
    }
};
// };
