class Solution {
public:
    int majorityElement(vector<int>& nums) {
        // buyer moore algo:
        int candidate = nums[0];
        int i, count  = 0;
        for(i=0; i< nums.size(); i++){
            if(count == 0){
                candidate = nums[i];
                count++;
            }
            else if(nums[i] == candidate){
                count++;
            }
            else{
                count--;
            }

        }
        return candidate;
    }
};