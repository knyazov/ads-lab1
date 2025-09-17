#include <iostream>
#include <string>
using namespace std;

string backSpace(string str){
    string result;
    for(char cuurent_char : str){
        if (cuurent_char == '#' && !result.empty()){
            result.pop_back();
        }else
            result.push_back(cuurent_char);
    }
    return result;
}


int main(){
    
    string s1, s2;
    cin >> s1 >> s2;
    if (backSpace(s1) == backSpace(s2))
        cout << "Yes";
    else
        cout << "No";
    
    return 0;
}