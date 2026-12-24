class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        unordered_map<int, int> hash;

        int sum=0;
        int maxi=0;

        hash[0]=-1;

        for(int i=0;i<nums.size();i++){
            if(nums[i]==0){
                sum++;
            }else{
                sum--;
            }

            if(hash.find(sum) !=hash.end()){
                maxi= max(maxi, i-hash[sum]);
            }else{
                hash[sum]=i;
            }
        }
        return maxi;
    }
};