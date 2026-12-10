//week14-3.cpp 學習計畫 Math 第4題
//LeetCode 976. Largest Perimeter Triangle
// 最大的三角形週長(三個邊加起來)兩邊相加,大於第三邊
class Solution {
public:
    int largestPerimeter(vector<int>& nums) {
        //不能用3個迴圈挑3個邊
        //只能用1個迴圈
        // ex:1 3 7 6 8 9 100
        sort(nums.begin(),nums.end());//小到大排好
        int N=nums.size();
        //for(int i=N-1;i>=0;i--){
        for(int i=N-1;i>=2;i--){
            if(nums[i-2]+nums[i-1]>nums[i]){
                return nums[i-2]+nums[i-1]+nums[i];
            }
        }
        return 0;//找不到三角形,回答0
    }
};
