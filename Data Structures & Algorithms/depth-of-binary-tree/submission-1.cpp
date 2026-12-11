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

    int maxDepth(TreeNode* root) {
        int height = 0;
        queue<TreeNode*>tree_q;
        if(root ==  NULL)
            return 0;
        tree_q.push(root);


        while(!tree_q.empty()){
            height++;
            int size_q =  tree_q.size();
            for(int i=0;i<size_q;i++){
                TreeNode*temp = tree_q.front();
                if(temp->left != NULL){
                    tree_q.push(temp->left);
                }
                                if(temp->right != NULL){
                    tree_q.push(temp->right);
                }
                tree_q.pop();
            }

        }
        return height;

        
    }
};
