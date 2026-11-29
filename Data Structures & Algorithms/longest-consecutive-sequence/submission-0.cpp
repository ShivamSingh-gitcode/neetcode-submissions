class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size()==0) return 0;
        int n = nums.size();
        sort(nums.begin(),nums.end());
        int cnt = 0;
        int longest = 1;
        int lastsm = INT_MIN;
        for(int i=0;i<n;i++){
            if(nums[i]== lastsm){
                continue;
            }
            else if(lastsm != nums[i]-1){
                cnt = 1;
                lastsm = nums[i];
            }
            else{
                cnt += 1;
                lastsm = nums[i];
            }
            longest = max(longest,cnt);
        }
        return longest;
    }
};
