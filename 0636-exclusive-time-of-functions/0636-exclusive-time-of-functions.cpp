class Solution {
public:
    vector<int> exclusiveTime(int n, vector<string>& logs) {
        vector<int> res(n, 0);
        stack<int> st;
        int prevTime = 0;

        for (const string& log : logs) {
            int p1 = log.find(':');
            int p2 = log.find(':', p1 + 1);

            int id = stoi(log.substr(0, p1));
            string type = log.substr(p1 + 1, p2 - p1 - 1);
            int timestamp = stoi(log.substr(p2 + 1));

            if (type == "start") {
                if (!st.empty()) {
                    res[st.top()] += timestamp - prevTime;
                }
                st.push(id);
                prevTime = timestamp;
            } else { // "end"
                res[st.top()] += timestamp - prevTime + 1;
                st.pop();
                prevTime = timestamp + 1;
            }
        }

        return res;
    }
};