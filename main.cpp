#include <iostream>
#include <vector>
#include <cmath>
using namespace std;


// task 7

// int helper(int k, int r, int len) {
//     if (k==1)
//         return k;
//     if (r%k==0) {
//         return len;
//     }
//     if (len==0)
//         return k+2;
//     return helper(k, r*10%k+1, len-1);
// }
// int smallestRepunitDivByK(int k) {
//     if (k%2==0 || k%5==0) {
//         return -1;
//     }
//     int r=1;
//     return k-helper(k, r, k)+1;
// }
// int main() {
//     int k;
//     cin >> k;
//     cout<<smallestRepunitDivByK(k);
// }


// task 8

// int  countOrders(int n) {
//     if (n==2)  return 1;
//     const int MOD = 1000000007;
//     long long sum = 0;
//     sum=((n-1)*(n)%MOD)/2;
//     return sum*countOrders(n-2)%MOD;
// }
//
// int main() {
//     int n;
//     cin>>n;
//     cout<<countOrders(2*n);
// }

// Task 9
// int minMoves(int target, int maxDoubles) {
//     if (target==1)
//         return 0;
//     if (target%2==0 && maxDoubles>0) {
//         target = target/2;
//         maxDoubles--;
//     }
//     else if (target%2==1 && maxDoubles>0) {
//         target = target-1;
//     }
//     else {
//         return target-1;
//     }
//     return 1+minMoves(target,maxDoubles);
// }
// int main() {
//     int target, maxDoubles;
//     cin >> target >> maxDoubles;
// cout << minMoves(target, maxDoubles) << endl;
// }


// Task 10

// int counter_d(int n, int d) {
//     if (n%d==0) {
//         return d;
//     }
//     if (d*d<=n) {
//         return counter_d(n, d+1);
//     }
//     return counter_d(n,n);
// }
// int minSteps(int n) {
//     if (n==1) {
//         return 0;
//     }
//     return counter_d(n,2)+minSteps(n/counter_d(n,2));
// }
// int main() {
//     int n;
//     cin>>n;
//     cout<<minSteps(n)<<endl;
// }


// Task 11

// void helper(int q) {
//     if (q==0) {
//         return;
//     }
//     int r=1;
//     if (q%(-2)==0) {
//         r=0;
//     }
//     int g=(q-r)/-2;
//     helper(g);
//     cout<<r;
// }
//
//
// void baseNeg2(const int n){
//     int r=1; int q=0;
//     if (n%(-2)==0) {
//      r=0;
//     }
//     q=(n-r)/(-2);
//     helper(q);
//     cout<<r;
// }
//
// int main() {
//     int n;
//     cin >> n;
//     baseNeg2(n);
// }


// Task 12


// int helper1(int n, long long k, int &nth){
//     nth+=1;
//     if(n<k*nth) {
//         return n;
//     }
//     return helper1(n-k*nth,k*10,nth);
// }
// int removeDigits(int b, int g) {
//     if (g == 0) {
//         return b;
//     }
//     return removeDigits(b / 10, g - 1);
// }
// int helper2(int a, int b,const int h, int nth) {
//     b=b+h-1;
//     if (a!=0) {
//         b+=1;
//         int g=nth-a;
//         b=removeDigits(b, g);
//     }
//     return b%10;
// }
// int findNthDigit(int n) {
//     int nth=0;
//     int k=helper1(n, 9, nth);
//     int h=1;
//     for (int i=1; i<nth; i++) {
//         h*=10;
//     }
//     return helper2(k%nth, k/nth, h, nth);
// }
//
// int main() {
//     int n;
//     cin >> n;
//     cout<<findNthDigit(n);
// }