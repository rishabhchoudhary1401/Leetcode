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

 class Info{
public:
    bool isBst;
    int max;
    int min;
    int sum;
    Info(bool isBst, int min, int max, int sum){
        this->isBst = isBst;
        this->max = max;
        this->min = min;
        this->sum = sum;
    }

 };

Info* largeSum(TreeNode* root, int &maxSum){

    if(root==NULL) return new Info(true, INT_MAX, INT_MIN, 0);

    Info* leftInfo =largeSum(root->left, maxSum);
    Info* rightInfo =largeSum(root->right, maxSum);

    int sum = leftInfo->sum + rightInfo->sum + root->val;
    

    bool isBst = false;
    int max = rightInfo->max;
    int min = leftInfo->min;

    if(min>root->val) min = root->val;
    
    if(max<root->val) max = root->val;

    if(leftInfo->isBst && rightInfo->isBst && root->val>leftInfo->max && rightInfo->min>root->val){
        isBst = true;
        if(sum>maxSum) maxSum = sum;
    }

    return new Info(isBst, min, max, sum);

}
class Solution {
public:
    int maxSumBST(TreeNode* root) {
        int maxSum = 0;
        if(root==NULL) return 0;
        Info* Root = largeSum(root, maxSum);
        return maxSum;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna