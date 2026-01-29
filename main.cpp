#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

using ll = int64_t;
using vl = vector<ll>;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  ll N;
  cin >> N;

  vl A;
  A = vl(N);
  for (auto&& a : A) cin >> a;

  ll total = 0;
  ll ans = 0;
  for (auto i = 0; i < N; ++i) {
    ll b;
    cin >> b;

    const auto& a = A[i];
    total += a;
    if (b == 0) ans += a;
  }

  cout << total << '\n' << ans;

  return 0;
}
