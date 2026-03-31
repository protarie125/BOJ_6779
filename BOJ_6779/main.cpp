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

  ll h, M;
  cin >> h >> M;

  for (auto t = 1; t <= M; ++t) {
    const auto& A = -6 * t * t * t * t + h * t * t * t + 2 * t * t + t;
    if (A <= 0) {
      cout << "The balloon first touches ground at hour: " << t;
      return 0;
    }
  }

  cout << "The balloon does not touch ground in the given time.";

  return 0;
}
