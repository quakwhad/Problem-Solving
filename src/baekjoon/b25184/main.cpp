#include <iostream>

using namespace std;

int main() {
  int n;
  cin >> n;
  if(n==1) {
    cout << 1 << endl;
    return 0;
  }
  
  for(int i=n/2; i>=1; i--) {
    int tmp = i;
    while(tmp<=n) {
      cout << tmp << ' ';
      tmp += n/2;
    }
  }
  cout << endl;

  return 0;
}