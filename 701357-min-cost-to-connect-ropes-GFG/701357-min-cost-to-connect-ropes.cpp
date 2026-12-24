class Solution {
  public:
    int minCost(vector<int>& arr) {
        // code here
        priority_queue<int, vector<int>, greater<int>> pq;
        for(int i=0; i<arr.size(); i++){
            pq.push(arr[i]);
        }
        int ans = 0;
        while(!pq.empty()){
            int a = pq.top();
            pq.pop();
            if(pq.empty()){
                return ans;
            }
            int b = pq.top();
            pq.pop();
            int sum = a+b;
            ans+=sum;
            pq.push(sum);
            
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna