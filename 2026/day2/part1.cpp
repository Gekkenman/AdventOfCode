#include <bits/stdc++.h>

using namespace std;

int main(){
	ifstream file("input.txt");
	string program;
	getline(file, program);
	int ans = 0;

	// r o y g b v
	int lookup[6][6] = {
		{6, 1, 2, 3, 4, 5},
		{5, 6, 1, 2, 3, 4},
		{4, 5, 6, 1, 2, 3},
		{3, 4, 5, 6, 1, 2},
		{2, 3, 4, 5, 6, 1},
		{1, 2, 3, 4, 5, 6}
	};

	map<char, int> getnum = {{'r', 0}, {'o', 1}, {'y', 2}, {'g', 3}, {'b', 4}, {'v', 5}};

	int cur = 0;
	for (char c : program) {
		ans += lookup[cur][getnum[c]];
		cur = getnum[c];
	}
	cout << ans << endl;

	return 0;
}
