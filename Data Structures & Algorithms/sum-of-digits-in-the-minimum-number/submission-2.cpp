class Solution {
public:
    int sumOfDigits(vector<int>& nums) {
        constexpr int even{ 1 };
        constexpr int odd{ 0 };

        int smallest_num{ *std::min_element(nums.begin(), nums.end()) };
        int digit_sum{};
        
        for (auto& x : nums) {
            if (smallest_num > x) {
                smallest_num = { x };
            }
        }

        while (smallest_num > 0) {
            auto current_num{ smallest_num % 10 };

            smallest_num -= current_num;
            smallest_num /= 10;

            digit_sum += current_num;
        }

        return (digit_sum % 2 == 0) 
            ? even 
            : odd;
    }
};
