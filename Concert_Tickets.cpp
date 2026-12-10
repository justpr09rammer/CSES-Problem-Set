#include <iostream>
#include <vector>
#include <set>
#include <algorithm>
#include <climits>

using namespace std;

/*
int lower_bound(const vector<int>& v1, int target){	
	int left = 0;
	int right = v1.size() - 1;
	int ans = -1;
	while (left <= right){
		int mid = left + (right - left) / 2;
		if (v1[mid] >= target ){
			ans = v1[mid];
			right = mid - 1;
		}
		else left = mid + 1;
	}
	return ans;
}

int upper_bound(const vector<int> &v1, int target){	
	int left = 0;
	int right = v1.size() - 1;
	int ans = -1;
	while (left <= right){
		int mid = left + (right - left) / 2;
		if (v1[mid] > target ){
			ans = v1[mid];
			right = mid - 1;
		}
		else left = mid + 1;
	}
	return ans;
}

*/


int main(){
	
	
	int n, m;
	cin >> n >> m;
	vector<int> tickets(n);
	vector<int> customers(m);
	for (int i = 0; i < n; i ++){
		cin >> tickets[i];
	}
	for (int i = 0; i < m; i ++){
		cin >> customers[i];
	}
	int id = 0;
	sort(tickets.begin(), tickets.end());
	set<pair<int, int>> my_set;
	for (auto element : tickets){
		my_set.insert({element, id ++});
	}
	for (auto &balance : customers) {

		auto it = my_set.upper_bound({balance, INT_MAX});

		if (it == my_set.begin()) {
			cout << -1 << endl;
		}
		else {
			it --;
			cout << it -> first << endl;
			my_set.erase(it);
		}
	}
	// trying some set operations 
	/*
	int n;
	cin >> n;
	
	set <int> my_set;
	for (int i = 0; i < n; i ++){
		int k;
		cin >> k;
		my_set.insert(k);
	}
	for (auto &it : my_set){
		cout << &it << endl;
		
	}
	*/
	
	/*
	set<pair<int, int>> my_set;
	my_set.insert({0, 1});
	my_set.insert({1, 1});
	my_set.insert({5, 6});
	my_set.insert({5, 9});
	for (auto &it : my_set){
		cout <<"Address of the iterator " <<  &it << endl;
		cout <<"First element of the pair in set " <<  it.first  << " ";
		cout <<"Second element of the pair in set " <<  it.second  << " ";
		cout << endl << endl;
	}
	*/
	return 0;
}
