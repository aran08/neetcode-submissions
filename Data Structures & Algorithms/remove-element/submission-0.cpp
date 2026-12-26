class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int ans;

        for(int i = 0; i< nums.size() ; i++) {
            if(nums[i] != val) {
                nums[ans++] = nums[i];
            } 
        }

        return ans;
    }
};