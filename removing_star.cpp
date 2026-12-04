#include <bits/stdc++.h>
using namespace std;
bool removeStars(string s) {
   stack<int> st;

   for(auto ch : s) {
    if(ch == '(' || ch == '{' || ch == '[') {
        st.push(ch);
    } 
    else if(ch == ')' || ch == '}' || ch == ']') {
        if(st.empty()) return 0;
        
        char top = st.top();
        st.pop();

        if((ch==')' && top!='(') || (ch=='}' && top !='{') || (ch==']' && top!='[')) {
                return false;

            char top = st.top();
            st.pop();

            if((ch==')' && top!='(') || (ch=='}' && top!='{') || (ch==']' && top!='[')) {
                return false;
            }

        }
    }
   }
   return st.empty();
}
int main() {

}