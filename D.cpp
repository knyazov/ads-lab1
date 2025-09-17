#include <iostream>
#include <stack>
using namespace std;

bool isBalanced(string str){
    stack<char> st;
    for(char c : str){
        if (!st.empty() && c == st.top())
            st.pop();
        else
            st.push(c);
    }
    return st.empty();
}

int main(){
    string str;
    cin >> str;
    if (isBalanced(str))
        cout << "YES";
    else
        cout << "NO";
    
    return 0;
}