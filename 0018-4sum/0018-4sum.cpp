class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n = nums.size();
        set<vector<int>> st;
        
        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) { // Fix 1: j < n instead of j < 0
                set<long long> hashset;       // Fix 5: use long long to avoid overflow
                for (int k = j + 1; k < n; k++) {
                    long long sum = (long long)nums[i] + nums[j]; // Fix 3: cast before adding
                    sum += nums[k];                               // Fix 2: add nums[k]
                    long long fourth = target - sum;
                    
                    if (hashset.find(fourth) != hashset.end()) {
                        vector<int> temp = {nums[i], nums[j], nums[k], (int)fourth}; // Fix 4: use fourth directly
                        sort(temp.begin(), temp.end());
                        st.insert(temp);
                    }
                    hashset.insert(nums[k]);
                }
            }
        }
        
        vector<vector<int>> ans(st.begin(), st.end());
        return ans;
    }
};
