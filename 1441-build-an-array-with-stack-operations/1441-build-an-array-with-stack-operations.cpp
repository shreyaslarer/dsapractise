class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {
        vector<string>st;
        int i = 0;
        for (int j = 1; j<=n && i< (int)target.size(); ++j){
            st.push_back("Push");

            if( j == target[i]){
                ++i;
            }else{
                st.push_back("Pop");
            }
        }
        return st;
    }
};