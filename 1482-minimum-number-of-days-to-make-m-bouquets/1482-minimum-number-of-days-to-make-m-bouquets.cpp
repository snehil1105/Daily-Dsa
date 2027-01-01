class Solution {
public:
    int possible(vector<int>& bloomDay, int day, int m, int k){
        int total=0;
        int count=0;

        for(int i=0;i<bloomDay.size();i++){
            if(bloomDay[i]<=day){
                total++;
                if(total==k){
                    count++;
                    total=0;
                }
            }else{
                total=0;
            }
            if(count>=m){
                return true;
            }
        }
        return false;
    }

    int minDays(vector<int>& bloomDay, int m, int k) {
        if(bloomDay.size()<1LL*m*k) return -1;

        int low= *min_element(bloomDay.begin(), bloomDay.end());
        int high= *max_element(bloomDay.begin(), bloomDay.end());

        while(low<=high){
            int mid= low+(high-low)/2;

            if(possible(bloomDay, mid, m, k)){
                high= mid-1;
            }else{
                low= mid+1;
            }
        }
        return low;
    }
};