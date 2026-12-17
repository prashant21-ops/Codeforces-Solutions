// Codeforces: https://codeforces.com/contest/71/A
// Problem: Way Too Long Words
// Submission: https://codeforces.com/contest/71/submission/388771105
// Language: C++17 (GCC 7-32)
// Submitted: 2026-08-29T13:17:29.000Z
// Rating: 800
#include<iostream>
#include<string>
using namespace std;
int main(){
     int t;
     cin>>t;
     while(t--){
          string s;
          cin>>s;
          if(s.length()<=10){
               cout<<s<<endl;
          }
          else{
               cout<<s[0]<<s.length()-2<<s[s.length()-1]<<endl;
          }
     }
}
