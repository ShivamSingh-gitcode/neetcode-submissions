class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        vector<int>ans(2);
        int n = numbers.size();
        int st = 0;
        int last = n-1;
        while(st<last){
            if(numbers[st]+numbers[last]==target){
                ans[0] = st+1;
                ans[1] = last+1;
                return ans;
            }
            else if(numbers[st]+numbers[last]<target){
                st++;
            }
            else{
                last--;
            }
        }
        return {};
    }
};
