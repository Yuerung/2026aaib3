// week14-4.cpp 學習計畫 Math 第5題
// LeetCode 1232. Check if it is a Straight Line
// 檢查點的座標是否都在通一條直線上
class Solution {
public:
    bool checkStraightLine(vector<vector<int>>& coordinates) {
        //大資料結構 vector<vecyor<int>> 有中資料結構 vector<int> 裡有小資料結構
        int x0=coordinates[0][0],y0=coordinates[0][1];
        int x1=coordinates[1][0],y1=coordinates[1][1];
        for(vector<int> p : coordinates){
            int x=p[0],y=p[1];
            //下面做交叉相乘看是否分子分母等比例
            if((y1-y0)*(x-x0) != (x1-x0)*(y-y0)) return false;
        }
        return true;
    }
};
