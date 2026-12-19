
class Solution {
public:
    int hammingWeight(int n) {
        string binary = "";

        while(n > 0) {
            binary += to_string(n % 2);
            n = n / 2;
        }

        int ans = 0;

        reverse(binary.begin(), binary.end());

        for(int i = 0; i < binary.size(); i++) {
            if(binary[i] == '1') {
                ans++;
            }
        }

        return ans;
    }
};
