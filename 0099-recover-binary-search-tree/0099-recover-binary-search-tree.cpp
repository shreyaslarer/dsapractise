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

TreeNode* prev  = NULL;
TreeNode* first = NULL;
TreeNode* second = NULL;

void helper(TreeNode* root){

    if(root == NULL){
        return;
    }

    helper(root->left);
    if(prev!=NULL && root->val < prev->val){
            //anomaly occurs we need to change the swapping
            if(!first){
                first = prev;
            }
                second = root;
            }

            prev = root;
            helper(root->right);

    }

    void recoverTree(TreeNode* root) {
        helper(root);
        if(first && second){
        int temp = first->val;
        first->val = second->val;
        second->val = temp;
        }
        
    }
};