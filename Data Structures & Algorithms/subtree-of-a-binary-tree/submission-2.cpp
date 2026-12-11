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
    bool check_subtree(TreeNode*p, TreeNode*q){
        if(p == NULL && q == NULL) return true;
        if(p == NULL || q == NULL) return false;
        if(p->val != q->val) return false;
        return check_subtree(p->left, q->left) && check_subtree(p->right, q->right);
    }
    bool check_for_all_tree(TreeNode* root, TreeNode* sr){
        if(root == NULL){
            return false;
        }
        if(root->val == sr->val && check_subtree(root,sr))
            return true;
        return check_for_all_tree(root->left, sr ) || check_for_all_tree(root->right, sr );

    }
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        TreeNode*foundroot =  NULL;
        return check_for_all_tree(root, subRoot);
        
    }
};
