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
    vector<int> inorder(TreeNode* root){
        vector<int> toReturn;
        if(root==NULL)return toReturn;

        vector<int> l = inorder(root->left);
        vector<int> r = inorder(root->right);
        toReturn.insert(toReturn.end(), l.begin(), l.end());
        toReturn.push_back(root->val);
        toReturn.insert(toReturn.end(), r.begin(), r.end());
        return toReturn;
    }
    bool isValidBST(TreeNode* root) {
        vector<int> inOrder = inorder(root);
        long long prev = LLONG_MIN;
        for(int i=0; i<inOrder.size(); i++){
            if(prev>=inOrder[i]) return false;
            prev = inOrder[i];
        }
        return true;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna