//week13-3.cpp 學習計畫 Math 第8題
//LeetCode 50. Pow(x,n)
class Solution {
public:// 陷阱4:int 有最大範圍,-2147483648 轉正,會爆炸,改用很長很長的整數
    double myPow(double x, long long int n) {
        cout << "現在x:" << x<< "跟n:" << n << "\n";
        if(n==0) return 1;
        //陷阱2:n有負的
        if(n<0) return 1/ myPow(x,-n);//負負得正
        double half=myPow(x,n/2);//用函式呼叫函式
        if(n%2==0) return half*half;
        else return half *x*half;
        }
}
