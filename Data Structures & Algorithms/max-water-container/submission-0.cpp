class Solution {
public:
    int maxArea(vector<int>& heights) {
        int maxi=INT_MIN;
        int start=0;
        int end=heights.size()-1;
        while(start<end){
        maxi=max(maxi,((end-start)*min(heights[start],heights[end])));
         if(heights[start]<=heights[end]){
            start++;
        }else{
            end--;
        }
        }
        return maxi;
    }
};
