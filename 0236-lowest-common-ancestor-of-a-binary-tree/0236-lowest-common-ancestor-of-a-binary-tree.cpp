/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    bool search(TreeNode* root, TreeNode* n , vector<TreeNode*> &path){
        if(root == NULL) return false;
        path.push_back(root);

        if(root->val == n->val) return true;
        bool isLeft = search(root->left, n, path);
        bool isRight = search(root->right, n, path);
        if(isLeft || isRight) return true;

        path.pop_back();
        return false;

    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        vector <TreeNode*> path1;
        vector <TreeNode*> path2;

        bool pAvl = search(root, p, path1);
        bool qAvl = search(root, q, path2);

        if(!pAvl || ! qAvl) return NULL;
        int idx = min(path1.size(), path2.size());
        TreeNode* ans = root;
        for(int i=0; i<idx; i++){
            if(path1[i] == path2[i]){
                ans = path1[i];
            }
            else break;
        }
        return ans;

    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna