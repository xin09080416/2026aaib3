// week13-3.cpp 學習計畫 Math 第8題(倒數最後一題)
// LeetCode 50.Pow(x, n)
class Solution {
public: // 陷阱4 int 有最大範圍, 214783648 轉正, 會爆少, 改用「很長很長」的整數
    double myPow(double x, long long int n) {
        // 陷阱1 有小數點
        cout << "現在x:" << x << "跟n:" << n << "\n";
        if(n==0) return 1;
        if(n<0) return 1 / myPow(x, -n); // 負負得正
        double half = myPow(x, n/2);
        if(n%2==0) return half * half;
        else return half * x * half;
        // 陷阱2 n有負的
        // 陷阱3 n可能超級大 -1000000000 ... 1000000000
        //double ans = 1; //int ans = 1; // 錯誤的寫法, 寫一次
        //for(int i=0;i<n;i++){
            //ans = ans * x; // 錯誤的寫法, 寫一次
        //} // 錯誤的寫法, 寫一次
        //return ans;// 錯誤的寫法, 寫一次
    }
};
