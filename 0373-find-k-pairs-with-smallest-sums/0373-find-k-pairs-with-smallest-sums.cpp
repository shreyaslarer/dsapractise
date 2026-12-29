class Solution {
public:
    vector<vector<int>> kSmallestPairs(vector<int>& nums1, vector<int>& nums2, int k) {
        int n1 = nums1.size();
        int n2 = nums2.size();
        vector<vector<int>> result;
        result.reserve(k);

        // Min-heap storing {sum, {i, j}}
        using Entry = pair<int, pair<int, int>>;
        priority_queue<Entry, vector<Entry>, greater<Entry>> pq;

        // Only push up to min(n1, k) starting pairs
        int limit = min(n1, k);
        for (int i = 0; i < limit; ++i) {
            pq.push({nums1[i] + nums2[0], {i, 0}});
        }

        while (!pq.empty() && k-- > 0) {
            auto [sum, pos] = pq.top();
            pq.pop();
            int i = pos.first;
            int j = pos.second;

            result.push_back({nums1[i], nums2[j]});

            if (j + 1 < n2) {
                pq.push({nums1[i] + nums2[j + 1], {i, j + 1}});
            }
        }

        return result;
    }
};