class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        int m = nums2.size();
        if(n>m){
            return findMedianSortedArrays(nums2, nums1);
        }

        int low = 0;
        int high = n;
        int len = (n+m+1)/2;
        int mid1, mid2;

        while(low<=high){
            mid1 = low + (high-low)/2;
            int l1 = mid1==0 ? -1e9 : nums1[mid1-1];
            int r1 = mid1==n ? 1e9 : nums1[mid1];

            mid2 = len-mid1;
            int l2 = mid2==0 ? -1e9 : nums2[mid2-1];
            int r2 = mid2==m ? 1e9 : nums2[mid2];

            if(l1>r2){
                high = mid1-1;
            }
            else if(l2>r1){
                low = mid1+1;
            }
            else{
                if((n+m)%2==0){
                    return (max(l1,l2)+min(r1,r2))/2.0;
                }
                else{
                    return max(l1,l2);
                }
            }
        }
        return 0;
    }
};