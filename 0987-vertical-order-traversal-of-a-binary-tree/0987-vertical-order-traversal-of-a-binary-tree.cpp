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
    static bool compare(pair<pair<int,int>,int> p1,
                    pair<pair<int,int>,int> p2) {

        if(p1.first.second != p2.first.second)
            return p1.first.second < p2.first.second;

        if(p1.first.first != p2.first.first)
            return p1.first.first < p2.first.first;

        return p1.second < p2.second;
    }
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        queue<pair<pair<int, int>, TreeNode*>> q;
        
        vector <pair<pair<int, int>, int>> m;
        q.push(make_pair(make_pair(0,0), root));

        while(!q.empty()){
            pair <int, int> currCord = q.front().first;
            TreeNode* currNode = q.front().second;
            q.pop();
            m.push_back(make_pair(make_pair(currCord.first,currCord.second), currNode->val));
            
            if(currNode->left!=NULL){
                q.push(make_pair(make_pair(currCord.first+1, currCord.second-1), currNode->left));
            }
            if(currNode->right!=NULL){
                q.push(make_pair(make_pair(currCord.first+1, currCord.second+1), currNode->right));
            }
        }
        sort(m.begin(), m.end(), compare);
        int prevCol = INT_MIN;
        vector<vector<int>> ans;
        for(int i=0; i< m.size(); i++){
            int col = m[i].first.second;
            if(ans.size() == 0 || col!=prevCol){
                vector <int> temp;
                ans.push_back(temp);
                prevCol = col;
            }
            ans[ans.size()-1].push_back(m[i].second);
        }
        return ans;
        

    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna