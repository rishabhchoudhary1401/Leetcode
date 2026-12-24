class Data{
public:
    vector<int> location;
    long long dist;

    Data(vector<int> location, long long dist){
        this->location = location;
        this->dist = dist;
    }

    bool operator < (const Data & obj) const {
        return this->dist > obj.dist;
    }

};

class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        
        vector<vector<int>> ans;
        priority_queue <Data> pq;

        for(int i=0; i<points.size(); i++){
            vector <int> location = points[i];
            long long x = abs(location[0] * location[0]);
            long long y = abs(location[1] * location[1]);
            long long dist = x + y; 
            pq.push(Data(location, dist));
        }
        for(int i = 0; i<k; i++){
            ans.push_back(pq.top().location);
            pq.pop();
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna