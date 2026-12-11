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
void swap(TreeNode*root){
    if(root->left != NULL && root->right != NULL){
        TreeNode* temp = root->left;
        root->left = root->right;
        root->right = temp;
    }else if(root->left != NULL && root->right == NULL){
        root->right  = root->left;
        root->left = NULL;
    }else{
        root->left  = root->right;
        root->right = NULL;
    }

}
void invertree(TreeNode* root){
    if(root ==  NULL){
        return;
    }
    swap(root);
    invertree(root->left);
    invertree(root->right);
    return;
}
    TreeNode* invertTree(TreeNode* root) {
        invertree(root);
        return root;
        
    }
};
