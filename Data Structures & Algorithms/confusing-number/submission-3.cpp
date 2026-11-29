class Solution {
public:
    bool confusingNumber(int n) {
        std::unordered_map<int, int> possibilities = {
            { 0, 0 },
            { 1, 1 },
            { 6, 6 },
            { 8, 8 },
            { 9, 9 },
        };
        std::unordered_map<int, int> confusing = {
            { 6, 9 },
            { 9, 6 }
        };

        std::vector<int> res{};
        int copy_n{ n };
        while (n > 0) {
            int curr = n % 10;

            n -= curr;
            n /= 10;

            if (!possibilities.contains(curr)) {
                return false;
            } 
            
            if (confusing.contains(curr)) {
                return true;
            }

            res.push_back(curr);
        }

        int ans{};
        bool true_num{ false };
        for (std::size_t i{}; i < res.size(); ++i) {
            if (!true_num && res[i] != 0) {
                true_num = true;
            }

            if (true_num && res[i] == 0) {
                continue;
            }

            ans *= 10;
            ans += res[i];
        }

        return ans != copy_n;
    }
};
