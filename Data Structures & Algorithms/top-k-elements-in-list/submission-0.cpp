
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        int n = nums.size();

        // Step 1: Calculate frequency
        map<int, int> mp;

        for (int i = 0; i < n; i++) {
            mp[nums[i]]++;
        }

        // Step 2: Create frequency buckets
        vector<vector<int>> bucket(n + 1);

        // Step 3: Store elements according to frequency
        for (auto el : mp) {
            bucket[el.second].push_back(el.first);
        }

        // Step 4: Collect k most frequent elements
        vector<int> ans;

        for (int i = n; i >= 1; i--) {

            for (int j = 0; j < bucket[i].size(); j++) {

                ans.push_back(bucket[i][j]);

                if (ans.size() == k) {
                    return ans;
                }
            }
        }

        return ans;
    }
};
