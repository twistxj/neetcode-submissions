/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    bool isBalanced(TreeNode* root) {
        return checkHeight(root) != -1;
    }
    int checkHeight(TreeNode* node){
        if(node==nullptr){
            return 0;
        }
        int leftH = checkHeight(node->left);
        int rightH = checkHeight(node->right);
        if(leftH ==-1 || rightH == -1 || abs(leftH-rightH)>1){
            return -1;//not balanced
        }
        return 1 + max(leftH,rightH);
    }
};
