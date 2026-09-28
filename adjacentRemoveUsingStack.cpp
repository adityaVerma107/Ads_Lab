#include <bits/stdc++.h>
using namespace std;

int main(){
      string s;
    cout << "Enter string: ";
    cin >> s;

    stack<char> st;

    for(int i = 0; i < s.length(); i++){
        if(!st.empty() && st.top() == s[i]){
            st.pop();
        } else {
            st.push(s[i]);
        }
    }

    string result = "";

    while(!st.empty()){
        result += st.top();
        st.pop();
    }

    cout << "After removing adjacent elements: " << result;

    return 0;

}