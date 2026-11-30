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
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        TreeNode* curr = root;
        if(curr == nullptr && subRoot == nullptr){
            return true;
        }
        if(curr == nullptr || subRoot == nullptr){
            return false;//one is value the other isn't
        }
        if(checkSubTree(curr,subRoot)){
            return true;
        }
        return isSubtree(curr->left,subRoot) || isSubtree(curr->right,subRoot);
    }
    bool checkSubTree(TreeNode* node, TreeNode* subRoot){
        TreeNode* curr = node;
        if(curr == nullptr && subRoot == nullptr){
            return true;
        }
        if(curr == nullptr || subRoot == nullptr){
            return false;//one is value the other isn't
        }
        if(curr->val == subRoot->val){
            return checkSubTree(curr->left,subRoot->left) && checkSubTree(curr->right,subRoot->right);
        }
        return false;
    }
};
