class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<int>st;
        int n=heights.size();
        int maxi=0;
        for(int i=0;i<n;i++){
            while(!st.empty()&&heights[st.top()]>heights[i]){
                int ele=st.top();
                st.pop();
                int nse=i;
                int pse=st.empty()?-1:st.top();
                maxi=max(heights[ele]*(nse-pse-1),maxi);
            }
            st.push(i);  
            
        }
        while(!st.empty())     {
                int nse=n;
                int ele=st.top();
                st.pop();
                int pse=st.empty()?-1:st.top();
                maxi=max(heights[ele]*(nse-pse-1),maxi);
            }
        return maxi;

    }
};