class Solution {
public:
    int maxArea(vector<int>& height) {
        int j=0;
        int k = height.size()-1;
        int vol=0;

        while(j<k){
            int area = (k-j)*min(height[j],height[k]);
            vol = max(area,vol);

            if(height[k]>height[j]){
                j++;
            }
            else{
                k--;
            }
        }
          return vol;
    }
  
};