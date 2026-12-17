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
    // vector<int> postOrder(TreeNode* root, vector<int> & post){
    //     if(root==NULL) return post;
    //     postOrder(root->left,post);
    //     postOrder(root->right,post);
    //     post.push_back(root->val);
    //     return post;
    // }
    vector<int> postorderTraversal(TreeNode* root) {
    //     vector<int> post;
    //     return postOrder(root,post);
    vector<int>pre;
    if(root== NULL) return pre;
    stack<TreeNode*> s1,s2;
    s1.push(root);
    while(!s1.empty()){
        root = s1.top();
        s1.pop();
        s2.push(root);
        if(root->left!=NULL) s1.push(root->left);
        if(root->right!=NULL) s1.push(root->right);
    }
    while(!s2.empty()){
        pre.push_back(s2.top()->val);
        s2.pop();
    }
    return pre;
    }
};