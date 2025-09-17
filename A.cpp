#include <iostream>
#include <deque> // double-ended queue  back-front
using namespace std;

int main(){
    int t; // amount of tests
    cin >> t;
    while (t--){
        deque<int> deq;
        int n; // test 4, 5
        cin >> n ;
        for(int i = n; i > 0; i--){
            deq.push_front(i);
            int k = i;
            while (k > 0)
            {
                deq.push_front(deq.back());
                deq.pop_back();
                k--;
            } 
        }
        for (int i = 0; i < deq.size(); i++)
        {
            cout << deq[i] << " ";
        }
        cout << endl;
    }
    return 0;
}