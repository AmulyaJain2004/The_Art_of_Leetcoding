class Solution {
public:
    int pivotInteger(int n) {
        // vector<int>psum(n+1, 0);
        // psum[1] = 1;
        // int ps = 1;
        // for (int i = 2; i <= n; i++) {
        //     ps += i;
        //     psum[i] = ps;
        // }
        // vector<int>ssum(n+1, 0);
        // ssum[n] = n;
        // int ss = n;
        // for (int i = n-1; i >= 1; i--) {
        //     ss += i;
        //     ssum[i] = ss;
        // }
        // for (int i = 1; i <= n; i++) {
        //     if (psum[i] == ssum[i]) {
        //         return i;
        //     }
        // }
        // return -1; 

        // can be optimized mathematically :D
        // 1+2+3+...+x = x+(x+1)+...+n
        // x*(x+1)/2 = n*(n+1)/2 - x*(x-1)/2  
        // rhs is basically total sum from 1 to n, minus everything before x (1 to x-1)
        // 2*(x^2) = n*(n+1) or x^2 = n*(n+1)/2 that is sum of n numbers
        int sum = n*(n+1)/2;
        int x = sqrt(sum);
        if(x*x == sum) {
            return x;
        }
        return -1; 
    }
};