#include <iostream>
#include <stack>
using namespace std;

int main(){
    int n; 
    cin >> n;

    int arr[n], result[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i]; // age of people
    }
    stack<int> st_index; // index of people

    for (int i = 0; i < n; i++)
    {
        while (!st_index.empty() && arr[st_index.top()] > arr[i]){
            st_index.pop();
        }
        

        if (st_index.empty())
        {
            result[i] = -1;
        }else{
            result[i] = arr[st_index.top()];
        }
        
        st_index.push(i);
    }
    
    for (int i = 0; i < n; i++)
    {
        cout << result[i] << " ";
    }
    
    
    return 0;
}