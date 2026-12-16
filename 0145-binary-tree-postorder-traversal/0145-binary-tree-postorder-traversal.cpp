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
    vector<int> postOrder(TreeNode* root, vector<int> & post){
        if(root==NULL) return post;
        postOrder(root->left,post);
        postOrder(root->right,post);
        post.push_back(root->val);
        return post;
    }
    vector<int> postorderTraversal(TreeNode* root) {
        vector<int> post;
        return postOrder(root,post);
    }
};