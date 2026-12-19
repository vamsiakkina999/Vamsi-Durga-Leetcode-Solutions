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
    
    int sumEvenGrandparent(TreeNode* root) {
        if(root==NULL)return 0;
        int s=0;
        if(root->val%2==0){
        if(root->left){
            if(root->left->left!=NULL && root->val%2==0){
                s+=root->left->left->val;
            }
            if(root->left->right!=NULL && root->val%2==0){
                s+=root->left->right->val;
            }
        }
        if(root->right){
            if(root->right->right!=NULL && root->val%2==0){
                s+=root->right->right->val;
            }
            if(root->right->left!=NULL && root->val%2==0){
                s+=root->right->left->val;
            }
        }
        }
        return s+sumEvenGrandparent(root->left)+sumEvenGrandparent(root->right);
    }
};