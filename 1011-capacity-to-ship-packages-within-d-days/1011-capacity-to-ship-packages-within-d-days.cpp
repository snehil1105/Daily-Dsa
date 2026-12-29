class Solution {
public:
    int possible(vector<int> weights, int capacity, int days){
        int total=0;
        int count=1;

        for(int i=0;i<weights.size();i++){
            if(total+weights[i]>capacity){
                count++;
                total=weights[i];
            }else{
                total+= weights[i];
            }
            if(count > days){
                return false;
            }
        }
        return true;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int low= *max_element(weights.begin(), weights.end());
        int high= accumulate(weights.begin(), weights.end(), 0);

        while(low<=high){
            int mid= low+(high-low)/2;

            if(possible(weights, mid, days)){
                high= mid-1;
            }else{
                low= mid+1;
            }
        }
        return low;
    }
};