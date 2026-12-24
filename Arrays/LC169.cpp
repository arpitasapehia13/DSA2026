class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int count = 1;
        int n = nums.size();
        int majorityElement = nums[0];

        for(int i = 1; i<n; i++){
            if(count == 0){
                majorityElement = nums[i];
                count = 1;
            }
            else if(nums[i] == majorityElement){
                count++;
            }
            else{
                count--;
            }
        }

        return majorityElement;
        
    }
};