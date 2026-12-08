#include <iostream>
#include <vector>
using namespace std;


#define ll long long
#define MOD 1000000007LL


// we are trying to find a to the power of b (a ^ b)

ll power(ll a, ll b){
	
	if (b == 0){
		return 1;
	}
	if (b == 1){
		return a % MOD;
	}
	if (b % 2 == 0){
		return power(a * a % MOD, b / 2) % MOD;
		
	}
	else {
		
		return a * power(a, b - 1) % MOD;
	}
	
}
int main(){
	
	ll n;
	cin >> n;
	cout << power(2, n);
	
	return 0;
}
