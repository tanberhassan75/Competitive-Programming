#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main()
{
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);
  int x; cin >> x;
  char ecuation; cin >> ecuation;
  int y; cin >> y;
  if(ecuation == '+'){
    cout << x + y << endl;
  }
  else if(ecuation == '-'){
    cout << x - y << endl;
  }
  else if(ecuation == '*'){
    cout << x * y << endl;
  }
  else if(ecuation == '/'){
    cout << x / y << endl;
  }
  return 0;
}
// Code by Tanber Hassan Mehedi (@tanberhassanmehedi)