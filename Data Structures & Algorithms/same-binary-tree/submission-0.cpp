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
    bool check_same_tree(TreeNode*p, TreeNode*q){
 if (p== NULL && q == NULL){
            return true;
        }
        if(p != NULL && q!= NULL && p->val == q->val){
            
            ;
            return true && check_same_tree(p->left, q->left) && check_same_tree(p->right, q->right);
        }
            else{
            return false;
        }
    }
    bool isSameTree(TreeNode* p, TreeNode* q) {
        return check_same_tree(p,q);
        
    }
};
