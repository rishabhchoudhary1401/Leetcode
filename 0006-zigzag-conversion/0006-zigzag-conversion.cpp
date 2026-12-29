class Solution {
public:
    string convert(string s, int numRows) {
        if(numRows == 1 || numRows >= s.size()) return s;
        unordered_map<int, string>m;
        for(int i=0; i<numRows; i++){
            m[i] = "";
        }

        int row = 0;
        bool isInc = true;
        for(int i=0; i<s.size(); i++){
            char curr = s[i];
            m[row]+=curr;
            if(row == 0) isInc = true;
            if(row == numRows-1) isInc = false;
            if(isInc) row++;
            else row--;


        }
        string ans = "";
        for(int i=0; i<numRows; i++){
            ans+=m[i];
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna