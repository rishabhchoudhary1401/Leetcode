class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int, int> freq;
        int n=nums.size()/2;
        if(nums.size()%2!=0) n+=1;
        int ans =0;
        for(int i: nums){
            freq[i]++;
            if(freq[i] >= n){
                ans = i;
                break;
            }
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna