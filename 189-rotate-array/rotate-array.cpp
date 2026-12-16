class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();

        k = k % n;

        reverse(nums.begin(), nums.end());

        int st = 0;
        int end = k - 1;

        while(st < end) {
            swap(nums[st], nums[end]);
            st++;
            end--;
        }

        st = k;
        end = n - 1;

        while(st < end) {
            swap(nums[st], nums[end]);
            st++;
            end--;
        }
    }
};