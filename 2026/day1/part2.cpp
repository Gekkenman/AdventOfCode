#include <algorithm>
#include <bits/stdc++.h>
#include <ostream>
#include <vector>

using namespace std;

int main() {
	// open file
	ifstream file("input.txt");
	string line;
	vector<int> nums;
	struct Frequentie {
		int id = 999999;
		int amount = 999999;
	};
	Frequentie best[3];

	while (getline (file, line)) {
		nums.push_back(stoi(line));
	}

	sort(nums.begin(), nums.end());

	int count = 0, last = 0;

	for (int i = 0; i < nums.size(); i++) {
		if (last == nums[i]) {
			count++;
			if (i != nums.size() - 2) {
				continue;
			}
		}
		if (count < best[0].amount && i != 0) {
			best[2] = best[1];
			best[1] = best[0];
			best[0] = {last, count};
		}
		else if (count < best[1].amount) {
			best[2] = best[1];
			best[1] = {last, count};
		}
		else if (count < best[2].amount) {
			best[2] = {last, count};
		}
		count = 0;
		last = nums[i];
	}
	cout << best[0].id << " " << best[0].amount << "\n"
		 << best[1].id << " " << best[1].amount << "\n"
		 << best[2].id << " " << best[2].amount << "\n";

	cout << "ans: " << best[0].id * best[1].id * best[2].id << endl;

	return 0;
}
