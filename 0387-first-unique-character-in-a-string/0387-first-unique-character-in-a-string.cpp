class Solution {
public:
    int firstUniqChar(string s) {
        int ans = -1;
        queue <char> q;
        vector <int> freq(26);
        for(int i =0; i< s.size(); i++){
            char ch = s[i];
            q.push(ch);
            freq[ch-'a']++;

            while(!q.empty() && freq[q.front() - 'a']!=1){
                q.pop();
            }
            if(q.empty()) ans = -1;
            else ans = q.front()-'a';
        }
        for(int i=0; i<s.size(); i++){
            if(ans == s[i]-'a') return i;
        }
        return -1;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna