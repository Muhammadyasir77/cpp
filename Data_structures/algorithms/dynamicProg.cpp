#include <iostream>
using namespace std;

// int fib(int n){    // bottom-up approach
//     int array[n];

//     array[0] = 0;
//     array[1] = 1;

//     for (int i = 2; i <= n; i++){
//         array[i] = array[i-1] + array[i-2];
//     }
//     return array[n];
// }

// int fib(int n, int memo[]){   // top-down approach
//     if(n<=1){
//         return n;
//     }
//     if(memo[n] != -1){
//         return memo[n];
//     }
//     memo[n] = fib(n-1, memo) + fib(n-2, memo);
//     return memo[n];
// }

// int main() {
//     int n;
//     cout << "Enter a number: ";
//     cin >> n;
//     cout << "Fibonacci of " << n << " is " << fib(n) << endl;
//     return 0;
// }

int main()
{
    int items = 4,capacity = 7;
    int weights[] = {1, 3, 4, 5};
    int values[] = {1, 4, 5, 7};

    int knapsackTable[items+1][capacity+1];

    for (int i = 0 ; i<= items ; i++){
        for (int w = 0 ; w<=capacity ; w++){
           if(i==0 || w==0){
            knapsackTable[i][w] = 0;
           }
            else if(weights[i]<=w){
            knapsackTable[i][w] = max(knapsackTable[i-1][w],knapsackTable[i-1][w-weights[i]]+values[i]);
           } else {
             knapsackTable[i][w] = knapsackTable[i-1][w];
           }
        }
    }
    cout<<"maximum value in knapsack is : "<<knapsackTable[items][capacity]<<endl;
}