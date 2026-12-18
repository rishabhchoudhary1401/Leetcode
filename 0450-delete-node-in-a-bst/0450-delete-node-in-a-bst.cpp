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
    TreeNode* inOrder(TreeNode* root){
        TreeNode* temp = root->right;
        if(temp == NULL) return root;

        while(temp->left!=NULL){
            temp = temp->left;
        }
        return temp;
    }
    TreeNode* deleteNode(TreeNode* root, int key) {
        if(root==NULL) return NULL;

        if(root->val>key) {
            root->left = deleteNode(root->left, key);
            return root;
        }
        else if(root->val<key){
            root->right = deleteNode(root->right, key);
            return root;
        }

        //root==key
        if(root->left == NULL && root->right == NULL){
            delete root;
            return NULL;
        }
        else if(root->left!=NULL && root->right == NULL){
            TreeNode* temp = root->left;
            delete root;
            return temp;
        }
        
        else if(root->right!=NULL && root->left == NULL){
            TreeNode* temp = root->right;
            delete root;
            return temp;
        }
        else{
            //both !=NULL
            TreeNode* inorder = inOrder(root);
            root->val = inorder->val;
            root->right = deleteNode(root->right, inorder->val);

        }
        return root;

    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna