class Solution {
public:
    int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
        int n = customers.size();
        int ans =0;
        for(int i=0;i<n;i++){
            if(!grumpy[i]){
                ans+=customers[i];
                customers[i]=0;
            }
        }

        //now we do the fixed size sliding window 
        int i=0,j=0;
        int cursum = 0,best=0;
        while(j<n){
            cursum+=customers[j];
            
            if(j-i+1==minutes){
                best = max(best,cursum);

                cursum-=customers[i++];
            }
            j++;
        }

        return ans + best;
    }
};