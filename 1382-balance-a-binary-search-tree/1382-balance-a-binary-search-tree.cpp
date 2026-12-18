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
    void Inorder(TreeNode* root, vector<int> &inorder){
        if(root == NULL) return;
        //vector<int>l;
        //vector<int>r;
        Inorder(root->left, inorder);
        //inorder.insert(inorder.end() , l.begin(), l.end());
        
        inorder.push_back(root->val);

        Inorder(root->right, inorder);
        //inorder.insert(inorder.end(), r.begin(), r.end());

        return;

    }

    TreeNode* build(vector<int>& inorder, int l, int r){
        if(l>r) return NULL;
        int mid = l + (r-l)/2;

        TreeNode* root = new TreeNode(inorder[mid]);
        root->left = build(inorder, l, mid-1);
        root->right = build(inorder, mid+1, r);
        return root;
    }

    TreeNode* balanceBST(TreeNode* root) {
        vector<int>inorder;
        Inorder(root, inorder);

        TreeNode* balancedBst = build(inorder, 0, inorder.size()-1);
        return balancedBst;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna