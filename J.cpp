#include <iostream>
#include <deque>
#include <vector>
using namespace std;

int main(){
    char ch;
    int n;
    deque<int> dq;
    vector<int> result;
    while (cin >> ch)
    {
        if (ch == '!')
        {
            break;
        }else if (ch == '+'){
            cin >> n;
            dq.push_front(n);
        }else if (ch == '-'){
            cin >> n;
            dq.push_back(n);
        }else if (ch == '*'){
            if(dq.size() > 1){
                result.push_back(dq.front() + dq.back());
                dq.pop_front();
                dq.pop_back();
            }else if(dq.size() == 1){
                result.push_back(dq.front() + dq.front());
                dq.pop_front();
            }else if(dq.size() == 0){
                result.push_back(12345);
            }
        }
    }
    
    for (int i = 0; i < result.size(); i++)
    {
        if (result[i] == 12345)
        {
            cout << "error"<< endl;
        }else
            cout << result[i] << endl;
        
    }
    


    return 0;
}