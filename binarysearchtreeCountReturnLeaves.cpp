
#include <iostream>
#include <vector>
//  * Definition for a binary tree node.
  struct TreeNode {
      int val;
      TreeNode *left;
      TreeNode *right;
      TreeNode() : val(0), left(nullptr), right(nullptr) {}
      TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
      TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 };

TreeNode* createExampleTree() {
    // leaf nodes
    TreeNode* node1 = new TreeNode(1);
    TreeNode* node3 = new TreeNode(3);
    TreeNode* node7 = new TreeNode(7);

    // internal node 2 with children 1 and 3
    TreeNode* node2 = new TreeNode(2, node1, node3);

    // root node 4 with children 2 and 7
    TreeNode* root  = new TreeNode(4, node2, node7);

    return root;   // this is the root of the constructed tree
}

class Solution {
public:
    std::vector<int> count;
    int countLeaves(TreeNode* root) {
        
        if(root->left==NULL && root->right==NULL){
            return 1;
        }
        return countLeaves(root->left) + countLeaves(root->right) ;
    }
    void returnLeaves(TreeNode* root){
        if(root->left==NULL && root->right==NULL){
            count.push_back(root->val);
            return;
        }
        returnLeaves(root->left);
        returnLeaves(root->right);
    }
};

int main(){
    TreeNode* Tree = createExampleTree();
    Solution sol;
    int count = sol.countLeaves(Tree);
    sol.returnLeaves(Tree);
    std::cout<<"count: "<<count<<std::endl;
    //std::cout<<"sol.count[0]: "<<sol.count[0]<<std::endl;
    for(auto it:sol.count){
        std::cout<<it<<std::endl;
    }
    return 0 ;
}