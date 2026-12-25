class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {
        stack <int> s;
        vector<string> ans;
        int j =0;
        for(int i=1; i<=n && j<target.size(); i++){
            //i is stream, everytime we need to push it to make target
            s.push(i);
            ans.push_back("Push");
            if(target[j] != s.top()){
                s.pop();
                ans.push_back("Pop");
                continue;
            }
            j++;
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna