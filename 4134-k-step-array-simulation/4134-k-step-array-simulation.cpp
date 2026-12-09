class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int n=nums.size();
        vector<int> updated(n);
        while(k--){
            for(int i=0;i<n;i++){
                int change =0;
                if(i>0 && nums[i] > nums[i-1]){
                    change++;
                }
                if(i<n-1 && nums[i]<=nums[i+1]){
                    change--;
                }
                updated[i]=nums[i]+change;
            }
            nums.swap(updated);
        }
        return nums;
    }
};