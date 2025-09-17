#include <iostream>
#include <queue>
#include <cmath>
using namespace std;

int main(){
    queue<int> boris;
    queue<int> nursik;
    int moves = 0; // counter of rounds
    for (int i = 0; i < 5; i++)
    {
        int a;
        cin >> a;
        boris.push(a);
    }
    for (int i = 0; i < 5; i++)
    {
        int a;
        cin >> a;
        nursik.push(a);
    }
    
    while (true) // for (;;)
    {
        if (moves == pow(10, 6))
        {
            cout << "blin nichya";
            break;
            return 0;
        }

        if (boris.size() == 0 || nursik.size() == 0)
        {
            break;
        }
        
        int bfront = boris.front();
        int nfront = nursik.front();
        nursik.pop();
        boris.pop();

        if (nfront == 9 && bfront == 0)
        {
            boris.push(bfront);
            boris.push(nfront);
            
        }
        else if (bfront == 9 && nfront == 0)
        {
            nursik.push(bfront);
            nursik.push(nfront);
        }
        else if(nfront < bfront){
            boris.push(bfront);
            boris.push(nfront);
        }
        else if(nfront > bfront){
            nursik.push(bfront);
            nursik.push(nfront);
        }
        moves++;
    }
    if (boris.size() == 0)
    {
        cout << "Nursik " << moves;
    }
    else{
        cout << "Boris " << moves;
    }
    

    return 0;
}