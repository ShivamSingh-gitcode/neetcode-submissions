class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        int m = nums2.size();
        vector<int>ans(n+m);
        int k = n+m-1;
        int i = n-1;
        int j = m-1;
        while(i>=0 && j>=0){
            if(nums1[i]>nums2[j]){
                ans[k] = nums1[i];
                i--;
                k--;
            }
            else{
                ans[k] = nums2[j];
                j--;
                k--;
            }
        }
        while(i>=0){
            ans[k] = nums1[i];
            i--;
            k--;
        }
        while(j>=0){
            ans[k] = nums2[j];
            j--;
            k--;
        }
        int y = ans.size();
        if(y %2!=0) return  ans[y/2];
        else return (ans[y/2]+ans[y/2-1])/2.0;
    }
};
