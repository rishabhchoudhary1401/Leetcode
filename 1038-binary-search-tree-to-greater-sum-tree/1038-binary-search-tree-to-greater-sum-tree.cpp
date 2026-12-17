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

    void Nodes(TreeNode* root, vector<int>& nodes){
        if(root == NULL) return;
        int curr = root->val;
        nodes.push_back(curr);
        Nodes(root->left, nodes);
        Nodes(root->right, nodes);
        return;
    }

    void transform(TreeNode* root, vector<int>nodes){
        if(root==NULL) return;

        int curr = root->val;
        int idx = 0;
        for(int i=0; i<nodes.size(); i++){
            if(nodes[i]<=curr) idx = i;
        }
        int sum = 0;
        for(int i=idx; i<nodes.size(); i++){
            sum+=nodes[i];
        }
        root->val = sum;
        transform(root->left, nodes);
        transform(root->right, nodes);
        return;

    }

    TreeNode* bstToGst(TreeNode* root) {
        vector <int> nodes;
        Nodes(root, nodes);

        sort(nodes.begin(), nodes.end());

        transform(root, nodes);
        return root;

    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna