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
    // vector<int> inOrder(TreeNode* root,vector<int> &in){
    //     if(root==NULL) return in;
    //     inOrder(root->left,in);
    //     in.push_back(root->val);
    //     inOrder(root->right,in);
    //     return in;
    // }
    vector<int> inorderTraversal(TreeNode* root) {
        // vector<int> in;
        // return inOrder(root,in);
        vector<int>in;
        stack<TreeNode*> st;
        TreeNode* node= root;

        while(true){
            if(node!=NULL){
                st.push(node);
                node=node->left;
            }
            else{
                if(st.empty()) break;
                node=st.top();
                st.pop();
                in.push_back(node->val);
                node=node->right;
            }
        }
        return in;
    }
};