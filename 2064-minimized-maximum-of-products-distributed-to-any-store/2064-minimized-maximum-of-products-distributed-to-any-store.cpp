class Solution {
public:
    int minimizedMaximum(int n, vector<int>& quantities) {
        int low=1;
        int high=*max_element(quantities.begin(),quantities.end());
        long long stores=0;
        while(low<high){
            int mid=low+(high-low)/2;
            long long stores=0;
            for(int q:quantities){
                stores+=(q+mid-1)/mid;
            }
            if(stores<=n){
            high=mid;
        }  else{
            low=mid+1;
        }
     }
        return low;
    }
};