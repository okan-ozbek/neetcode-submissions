class Solution {
public:
    long long maximumSumScore(vector<int>& nums) {
        long long sum{};
        for (std::size_t i{}; i < nums.size(); ++i) {
            sum += nums[i];
        }

        long long prefix{};
        long long answer{ sum };
        for (auto& x : nums) {
            // suffix sum
            answer = std::max(answer, sum - prefix);
            prefix += x;

            // prefix sum
            answer = std::max(answer, prefix);
        }

        return answer;
    }
};
