class Solution {
public:
    long long possible(vector<int>& nums, int rate){
        long long hourly=0;

        for(int i=0;i<nums.size();i++){
            hourly+= ceil((double)nums[i] / rate);
        }

        return hourly;
       
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int low= 1;
        int high= *max_element(piles.begin(), piles.end());

        while(low<=high){
            int mid= low+(high- low)/2;

            if(possible(piles,  mid)<= h){
                high= mid-1;
            }else{
                low= mid+ 1;
            }
        }
        return low;
    }
};