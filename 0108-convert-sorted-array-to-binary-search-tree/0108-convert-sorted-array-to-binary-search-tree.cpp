
class Solution {
public:
    TreeNode* buildRoot(vector<int>& nums, int l, int r) {
        if(l > r) return NULL;

        int mid = l + (r-l)/2;

        TreeNode* root = new TreeNode(nums[mid]);

        root->left = buildRoot(nums, l, mid-1);
        root->right = buildRoot(nums, mid+1, r);

        return root;
    }

    TreeNode* sortedArrayToBST(vector<int>& nums) {
        return buildRoot(nums, 0, nums.size()-1);
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna