class Solution {
public:
    string trafficSignal(int timer) {
        vector <string> outputs;
        outputs.push_back("Invalid");
        outputs.push_back("Green");
        outputs.push_back("Orange");
        outputs.push_back("Red");
        if(timer==0)return outputs[1];
        else if(timer == 30) return outputs[2];
        else if(timer >30 && timer<=90) return outputs[3];
        return outputs[0];
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna