#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {

    int n;
    cin >> n;
    if (n == 1) {
        cout << "0" << endl << "1";
        return 0;
    }
    vector<string> previous = {"0", "1"};
    for (int i = 2; i <= n; i++) {
        int m = previous.size();
        vector<string> temp(2 * m);
        for (int j = 0; j < 2 * m; j++) {
            temp[j] = previous[j % m];
        }
        for (int j = 0; j < m; j++) {
            temp[j] += "0";
        }
        for (int j = 0; j < m; j ++){
			temp[j + m] = (previous[m - j - 1] + "1");
		}
        previous = temp;
    }
    for (auto & val:previous){
		cout << val << endl;
	}
    return 0;
}
