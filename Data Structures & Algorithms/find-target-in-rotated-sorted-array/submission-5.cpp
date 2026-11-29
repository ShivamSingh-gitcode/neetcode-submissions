class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n = nums.size();
        int st = 0;
        int last = n-1;
        while(st<=last){
            int mid = st+(last-st)/2;
            if(nums[mid]==target) return mid;
            if(nums[st]<=nums[mid]){
                if(nums[st]<=target && target<=nums[mid]){
                    last = mid-1;
                }
                else{
                    st = mid+1;
                }
            }
            else{
                if(nums[mid]<=target && target<=nums[last]){
                    st = mid+1;
                }
                else last = mid-1;
            }
        }
        return -1;
    }
};
