#include <iostream>
#include <cmath>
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
    if (n <= 0)
    {
        cout << "Try again" << endl;
        return 1;
    }

    int counter = 0, currentPrime = 2;

    while (counter < n)
    {
        if (isPrime(currentPrime)){
            counter ++;
            if (counter == n)
            {
                cout << currentPrime << endl;
                break;
            }
        }
        currentPrime++;
    }
    
    
    return 0;
}