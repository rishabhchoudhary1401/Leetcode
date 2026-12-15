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
    bool compare(TreeNode* root, TreeNode* subRoot){
        if(root == NULL && subRoot == NULL) return true;
        if(root == NULL || subRoot == NULL) return false;

        if(root->val != subRoot->val) return false;
        
        bool left = compare(root->left, subRoot->left);
        bool right = compare(root->right, subRoot->right);
        if (left && right) return true;
        return false;
    }
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if(root == NULL) return false;
        if(subRoot == NULL) return true;
        if(root->val == subRoot->val){
            //verify whole part
            bool isSame = compare(root, subRoot);
            if(isSame) return true;
        }
    
        bool isLeft = isSubtree(root->left, subRoot);
        if(isLeft) return true;
        bool isRight = isSubtree(root->right, subRoot);
        if(isRight) return true;
    
        return false;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna