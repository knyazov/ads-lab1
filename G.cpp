#include <iostream>
#include <cmath>
#include <vector>
using namespace std;

bool isPrime(int number){
    if (number <= 1) return false;
    for (int i = 2; i <= sqrt(number); i++){
        if (number % i == 0)
            return false;
    }
    return true;
}

int main(){
    int n;
    cin >> n;
    vector<int> primes;
    vector<int> super_primes;
    primes.push_back(0); 
    for(int i = 2; i < 100000; i++){
        if(isPrime(i))
            primes.push_back(i);
    }
    
    for(int i = 2; i < primes.size(); i++){
        if(isPrime(i))
            super_primes.push_back(primes[i]);
    }

    cout << super_primes[n-1];

    return 0;
}