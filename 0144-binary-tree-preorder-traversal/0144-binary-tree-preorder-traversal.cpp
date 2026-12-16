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
    // vector<int> preOrder(TreeNode* root,vector <int> &pre){
    //     if(root==NULL) return pre;
    //     pre.push_back(root->val);
    //     preOrder(root->left,pre);
    //     preOrder(root->right,pre);
    //     return pre;
    // }
    vector<int> preorderTraversal(TreeNode* root) {
        // vector <int>pre;
        // return preOrder(root,pre);
        vector<int> pre;
        if(root==NULL) return pre;
        stack<TreeNode*>st;
        st.push(root);
        while(!st.empty()){
            TreeNode* node=st.top();
            st.pop();
            pre.push_back(node->val);
            if(node->right!=NULL) st.push(node->right);
            if(node->left!=NULL) st.push(node->left);
        }
        return pre;
    }

};