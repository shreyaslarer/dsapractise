class Solution {
public:
    bool isPossible(vector<int>& target) {
        priority_queue<int> pq(target.begin(), target.end());
        long long total = 0;
        for (int num : target) {
            total += num;
        }

        while (true) {
            int maxVal = pq.top();
            pq.pop();
            long long rest = total - maxVal;

            if (maxVal == 1 || rest == 1) {
                return true;
            }
            if (rest == 0 || maxVal <= rest) {
                return false;
            }

            int prev = maxVal % rest;
            if (prev == 0) {
                return false;
            }

            pq.push(prev);
            total = rest + prev;
        }
    }
};