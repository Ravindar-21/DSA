class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int j = 1; // position for the next unique element

        for (int i = 1; i < nums.size(); i++) {
            if (nums[i] != nums[i - 1]) {
                nums[j] = nums[i];
                j++;
            }
        }

        return j;
    }
};