#include <iostream>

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
    TreeNode* searchBST(TreeNode* root, int val) {
        
        if(!root || root->val == val){
            return root;
        }
        return val < root->val ? searchBST(root-> left,val) : searchBST(root-> right,val);
    }
};

int main(){

    TreeNode* Tree = createExampleTree();
    Solution sol;
    TreeNode* res = sol.searchBST(Tree,3);
    std::cout<<"res: "<<res->val<<std::endl;
    return 0 ;

}