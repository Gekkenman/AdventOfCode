#include <bits/stdc++.h>

using namespace std;

int main(){
	ifstream file("input.txt");
	string program;
	getline(file, program);
	sort(program.begin(), program.end());
	map<char, int> inst;
	int count = 1;
	char last = 'x';
	for (int i = 0; i < program.length(); i++) {
		if (last == program[i]) {
			count++;
			continue;
		}
		inst[last] = count;
		last = program[i];
		count = 1;
	}
	inst[last] = count;

	// only works if all letters are in program
	int ans = inst['r'] * 6 + inst['v'] * 6 + inst['b'] * 6 + inst['g'] * 6 + inst['y'] * 6 + inst['o'] * 6 - 5;

	cout << ans << endl;


	return 0;
}
