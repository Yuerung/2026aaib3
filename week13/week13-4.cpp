//week13-4.cpp 把頭頂的 week13-3 改寫一下
//貼到python tutor 的 C++ Tutor 看執行的過程
#include <iostream>
using namespace std;
double myPow(double x, long long int n) {
        cout << "現在x:" << x<< "跟n:" << n << "\n";
        if(n==0) return 1;
        //陷阱2:n有負的
        if(n<0) return 1/ myPow(x,-n);//負負得正
        double half=myPow(x,n/2);//用函式呼叫函式
        if(n%2==0) return half*half;
        else return half *x*half;
        }

int main() {
  myPow(1,2137482647);
  return 0;
}
