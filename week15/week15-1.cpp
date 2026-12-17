//week15-1.cpp 學習計畫 Basic 第9題
//LeetCode 1502. Can Make Arithmetic Progression From Sequence
//把陣列排序,在兩兩相滅,看差值是否相同
class Solution {
public:
    bool canMakeArithmeticProgression(vector<int>& arr) {
        sort(arr.begin(),arr.end());

        int N=arr.size();
        int d=arr[1]-arr[0];
        for(int i=0;i<N-1;i++){
            int now=arr[i+1]-arr[i];
            if(now!=d)return false;
        }
        return true;
    }
};
