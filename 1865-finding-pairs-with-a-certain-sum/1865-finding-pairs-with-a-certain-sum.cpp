class FindSumPairs {
public:
vector<int> nums1;
vector<int>nums2;
unordered_map<int,int>m1;
unordered_map<int,int>m2;
    FindSumPairs(vector<int>& nums1, vector<int>& nums2) {
        this->nums1 = nums1;
        this->nums2 = nums2;
        for(int i=0; i<nums1.size(); i++){
            m1[nums1[i]]++;
        }
        for(int i = 0; i<nums2.size(); i++){
            m2[nums2[i]]++;
        }


    }
    
    void add(int i, int val) {
        m2[nums2[i]]--;
        nums2[i]+=val;
        m2[nums2[i]]++;
    }
    
    int count(int tot) {
        int count = 0;
        for(int i : nums1){
            int t = tot - i;
            if(m2.find(t)!=m2.end()){
                int freq = m2[t];
                count+=freq;
            }
        }
        return count;
    }
};

/**
 * Your FindSumPairs object will be instantiated and called as such:
 * FindSumPairs* obj = new FindSumPairs(nums1, nums2);
 * obj->add(index,val);
 * int param_2 = obj->count(tot);
 */

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna