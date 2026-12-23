class Solution {
public:
    long long appealSum(string s) {
        int last[26];
        fill(last, last + 26, -1);

        long long sum = 0;
        long long ans = 0;

        for (int i = 0; i < s.size(); i++) {

            int x = s[i] - 'a';
            sum += i - last[x];
            last[x] = i;
            ans += sum;
        }
        return ans;
    }
};