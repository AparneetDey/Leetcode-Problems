class Solution {
public:
    string digitSum(string s, int k) {
        while(s.size() > k) {
            int i = 0;
            string str = "";
            while(i < s.size()) {
                string sub = s.substr(i, k);
                i += k;
                int sum = 0;
                for(char c : sub) {
                    sum += c - '0';
                }
                str += to_string(sum);
            }

            s = str;
        }

        return s;
    }
};