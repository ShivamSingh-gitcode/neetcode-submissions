class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size()==0) return 0;
        int n = nums.size();
        unordered_set<int>st;
        for(int num:nums){
            st.insert(num);
        }
        int lg = 1;
        for(auto it:st){
            if(st.find(it-1) == st.end()){
                int cnt = 1;
                int x = it;
                while(st.find(x+1) != st.end()){
                    x = x+1;
                    cnt++;
                }
                lg = max(lg,cnt);
            }
        }
        return lg;
    }
};
