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
    pair<int, int> info(TreeNode* root){
        if(root == NULL) return make_pair(0,0);

        pair<int, int> left = info(root->left);
        pair<int, int> right = info(root->right);

        int ch = max(left.second, right.second) + 1;
        int cd = left.second + right.second;
        int dia = max( cd, max(left.first, right.first));
        return make_pair(dia, ch);
    }
    
    int diameterOfBinaryTree(TreeNode* root) {
        if(root==NULL) return 0;
        pair<int, int> ans = info(root);
        return ans.first; 
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna