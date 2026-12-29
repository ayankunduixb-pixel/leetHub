class Solution {
public:
    int fib(int n) {
        if (n <= 1) {
        return n;
        }

    // Recursive case: sum of (N-1)th and (N-2)th Fibonacci numbers
    int last = fib(n - 1);   // (N-1)th Fibonacci
    int slast = fib(n - 2);  // (N-2)th Fibonacci

    return last + slast;
    }
};