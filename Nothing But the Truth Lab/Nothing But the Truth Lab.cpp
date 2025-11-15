#include <iostream>
#include <vector>
#include <cassert>

using namespace std;

//1: Check if a vector is already sorted
bool is_sorted_vector(const vector<int>& v) {
	if (v.size() <= 1) return true;

	for (size_t i = 1; i < v.size(); ++i) {
		if (v[i - 1] > v[i]) {
			return false;
		}
	}
	return true;
}

//2: Verify the Subset Sum
bool verify_subset_sum(const vector<int>& nums, const vector<int>& indices, int target) {
	long long sum = 0;

	for (size_t k = 0; k < indices.size(); ++k) {
		int idx = indices[k];

		if (idx < 0 || static_cast<size_t>(idx) >= nums.size()) {
			return false;
		}

		sum += nums[idx];
	}

	return (sum == target);
}

//3 Helper:
bool is_prime(int n) {
	if (n <= 1) return false;
	if (n == 2 || n == 3) return true;
	if (n % 2 == 0) return false;

	for (int i = 3; i * i <= n; i += 2) {
		if (n % i == 0) return false;
	}
	return true;
}

//3: Verify Prime Facotrization
bool verify_prime_factorization(int n, const vector<int>& factors) {
	if (n <= 1) return false;
	if (factors.empty()) return false;

	long long product = 1;

	for (size_t i = 0; i < factors.size(); ++i) {
		int f = factors[i];

		if (!is_prime(f)) {
			return false;
		}

		product *= f;
	}

	return (product == n);
}

int main() {

	//1: Test is_sorted_vector
	assert(is_sorted_vector({ 1,2,3,4 }) == true);
	assert(is_sorted_vector({ 1,1,2,5}) == true);
	assert(is_sorted_vector({ 5,4,3}) == false);
	assert(is_sorted_vector({}) == true);
	assert(is_sorted_vector({7}) == true);

	//2: Test verify_subset_sum
	vector<int> nums = { 5, 10, 3, 7 };

	assert(verify_subset_sum(nums, {0, 2}, 8) == true);
	assert(verify_subset_sum(nums, { 1, 3 }, 17) == true);
	assert(verify_subset_sum(nums, { 1, 3 }, 8) == false);
	assert(verify_subset_sum(nums, {99}, 0) == false);

	//3: Test verify_prime_factorization
	assert(verify_prime_factorization(60, { 2,2,3,5 }) == true);
	assert(verify_prime_factorization(30, { 2,3,5 }) == true);
	assert(verify_prime_factorization(30, { 2,3,5,5 }) == false);
	assert(verify_prime_factorization(12, { 2,6 }) == false);
	assert(verify_prime_factorization(1, {}) == false);
	assert(verify_prime_factorization(0, { 2,2}) == false);

	cout << "All Tests Passed!" << endl;
	return 0;
}