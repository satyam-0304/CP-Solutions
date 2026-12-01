class Solution {
public:
    vector<long long> getPrimeFactors(long long n) {
        vector<long long> factors;

        // 1. Handle edge cases (numbers <= 1 have no prime factors)
        if (n <= 1) {
            return factors;
        }

        // 2. Extract all factors of 2
        while (n % 2 == 0) {
            factors.push_back(2);
            n /= 2;
        }

        // 3. Extract all odd factors from 3 up to sqrt(n)
        for (long long d = 3; d * d <= n; d += 2) {
            while (n % d == 0) {
                factors.push_back(d);
                n /= d;
            }
        }

        // 4. If n is still greater than 2, the remaining n is prime
        if (n > 2) {
            factors.push_back(n);
        }

        return factors;
    }
    bool isUgly(int n) {
        if(n <= 0 ) return 0;
        if( n == 1) return 1;

        vector<long long> factors = getPrimeFactors(n);
        for(long long i : factors){
            if(i != 2 && i != 3 && i != 5){
                return 0;
            }
        }
        return 1;


        
    }
};
//prime factor other than 2,3,5 -> 

//calculate prime factor 
// 15 - 1,3,5,