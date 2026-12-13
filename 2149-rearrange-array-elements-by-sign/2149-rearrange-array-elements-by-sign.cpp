class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int> nums1;
        vector<int> nums2;

        for(int i=0;i<nums.size();i++){
            if(nums[i]>0){
                nums1.push_back(nums[i]);
            }else{
                nums2.push_back(nums[i]);
            }
        }
        int i= nums1.size()-1;
        int j= nums2.size()-1;
        int k= nums.size()-1;

        while(k>=0){
            if(k%2!=0){
                nums[k]=nums2[j];
                j--;
            }else{
                nums[k]=nums1[i];
                i--;
            }
            k--;
        }

        return nums;
    }
};