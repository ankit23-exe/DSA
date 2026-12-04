class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();
        vector<int> ans(n, 0);
        stack<int> stack; // storing index onlyy
        stack.push(n - 1);
        for (int i = n - 2; i >= 0; i--) {
            int num = temperatures[i];

            while (!stack.empty() && temperatures[stack.top()] <= num) {
                stack.pop();
            }
                if(!stack.empty() && temperatures[stack.top()]>num)
                    ans[i]=stack.top()-i;

                 
            
            stack.push(i);
        }
        return ans;
    }
};