class City{
public:
    int index;
    vector<int> vec;
    City(vector<int> vec, int i){
        this->index = i;
        this->vec = vec;
    }

    bool operator < (const City &obj) const {
        int a=0;
        int b=0;
        for(int i=0; i<this->vec.size(); i++){
            if(this->vec[i]==0) break;
            a+=this->vec[i];
        }
        for(int i=0; i<obj.vec.size(); i++){
            if(obj.vec[i]==0) break;
            b+=obj.vec[i];
        }
        if(a==b) return this->index>obj.index;

        return a>b;
    }
};

class Solution {
public:
    vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {
        vector<int> ans;
        priority_queue<City>pq;
        for(int i=0; i<mat.size(); i++){
            pq.push(City(mat[i], i));
        }

        for(int i=0; i<k; i++){
            ans.push_back(pq.top().index);
            pq.pop();
        }
        return ans;

    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna