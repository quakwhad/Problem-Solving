#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);
  
  int b,c,d, before=0;
  cin >> b >> c >> d;
  
  vector<int> v(b+c+d);
  for(int &i : v) {
    cin >> i;
    before += i;
  }

  auto it = v.rbegin();
  for (int n : {d, c, b}) {
    sort(it, it + n);
    it += n;
  }

  cout << before << '\n';
  for(int i=0; i < min({b,c,d}); i++) before -= (v[i]+v[i+b]+v[i+b+c])/10;
  cout << before << '\n';
  
  return 0;
}
