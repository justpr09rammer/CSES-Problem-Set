#include <iostream>
#include <vector>
#include <set>
#include <cmath>
#include <algorithm>
#include <climits>
using namespace std;

vector<long> apples;
int n;
long total_sum = 0;
long ans = INT_MAX;

void dfs(long sum, int index) {
    if (index >= n) {
		ans = min(abs(2 * sum - total_sum), ans);
        return;
    }
    sum += apples[index];
    dfs(sum, index + 1);
    sum -= apples[index];
    dfs(sum, index + 1);
}

int main() {
    cin >> n;

    apples.resize(n);

    for (int i = 0; i < n; i++) {
        cin >> apples[i];
        total_sum += apples[i];
    }

    dfs(0, 0);

    cout << ans << endl;

    return 0;
}
