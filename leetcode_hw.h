//
// Created by wangzhiheng on 10/11/2026.
//

#ifndef PROBLEMSCPP_LEETCODE_HW_H
#define PROBLEMSCPP_LEETCODE_HW_H
#include <set>
#include <stack>
#include <string>
#include <vector>

using namespace std;

namespace leetcode::hw {
	namespace maximum_binary_string_after_change {
		class Solution {
		public:
			static string maximumBinaryString(string binary);
		};
	}// namespace maximum_binary_string_after_change

	namespace climbing_stairs_ii {
		class Solution {
		public:
			static int climbStairs(int n, vector<int> &costs);
		};
	}// namespace climbing_stairs_ii

	namespace minimum_cost_to_acquire_required_items {
		class Solution {
		public:
			long long static minimumCost(int cost1, int cost2, int costBoth, int need1, int need2);
		};
	}// namespace minimum_cost_to_acquire_required_items

	namespace longest_valid_parentheses {
		struct Node {
			char c;
			Node *lend = nullptr;
			int pos;
		};
		class Solution {
		public:
			int static longestValidParentheses(string s);
		};
	}// namespace longest_valid_parentheses

	namespace longest_strictly_increasing_or_strictly_decreasing_subarray {
		class Solution {
		public:
			int static longestMonotonicSubarray(vector<int> &nums);
		};
	}// namespace longest_strictly_increasing_or_strictly_decreasing_subarray

	namespace restore_ip_addresses {
		class Solution {
		public:
			static vector<string> restoreIpAddresses(string s);
			static bool valid(const string &s, int a, int b);
			static void dfs(const string &s, int cur, int remain, vector<string> &res, array<int, 3> his);
		};
	}// namespace restore_ip_addresses

	namespace count_non_decreasing_subarrays_after_k_operations {
		class Solution {
		public:
			long long static countNonDecreasingSubarrays(vector<int> &nums, int k);
		};
	}// namespace count_non_decreasing_subarrays_after_k_operations

	namespace candy {
		class Solution {
		public:
			int static candy(vector<int> &ratings);
		};
	}// namespace candy

	namespace calculate_digit_sum_of_a_string {
		class Solution {
		public:
			string static digitSum(string s, int k);
		};
	}// namespace calculate_digit_sum_of_a_string

	namespace largest_number {
		class Solution {
		public:
			string static largestNumber(vector<int> &nums);
		};
	}// namespace largest_number

	namespace brick_wall {
		class Solution {
		public:
			int static leastBricks(vector<vector<int>> &wall);
		};
	}// namespace brick_wall

	namespace minimum_number_of_changes_to_make_binary_string_beautiful {
		class Solution {
		public:
			static int minChanges(string s);
		};
	}// namespace minimum_number_of_changes_to_make_binary_string_beautiful

	namespace minimum_number_of_visited_cells_in_a_grid {
		class Frame {
		public:
			int i;
			int j;
			int steps;
			int dist;
			Frame(int i, int j, int steps, int dist): i(i), j(j), steps(steps), dist(dist) {};
			bool operator==(const Frame &f) const {
				return this->i == f.i && this->j == f.j;
			}
			bool operator<(const Frame &f) const {
				if(this->steps != f.steps) {
					return this->steps > f.steps;
				} else {
					return this->dist > f.dist;
				}
			}
		};

		class Solution {
		private:
			static int m;
			static int n;
			static vector<set<int>> cols;
			static vector<set<int>> rows;

		public:
			int static minimumVisitedCells(vector<vector<int>> &grid);
		};
	}// namespace minimum_number_of_visited_cells_in_a_grid

	namespace unique_paths_ii {
		class Solution {
		public:
			int static uniquePathsWithObstacles(vector<vector<int>> &obstacleGrid);
		};
	}// namespace unique_paths_ii

	namespace koko_eating_bananas {
		class Solution {
		public:
			static int get_h(const vector<int> &piles, int k);
			static int minEatingSpeed(vector<int> &piles, int h);
		};
	}// namespace koko_eating_bananas

	namespace asteroid_collision {
		class Solution {
		public:
			static vector<int> asteroidCollision(vector<int> &asteroids);
		};
	}// namespace asteroid_collision

	namespace is_subsequence {
		class Solution {
		public:
			static bool isSubsequence(string s, string t);
		};
	}// namespace is_subsequence

	namespace basic_calculator {
		class Frame {
		public:
			bool is_op    = false;
			long long num = 0;
			char op;
			Frame() = default;
			Frame(char op): op(op), is_op(true) {};
			Frame(long long num): num(num), is_op(false) {};
		};
		long long calc_stk(stack<Frame> &stk);
		class Solution {
		public:
			static int calculate(string s);
		};
	}// namespace basic_calculator

	namespace substring_with_concatenation_of_all_words {
		class Solution {
		public:
			static vector<int> findSubstring(string s, vector<string> &words);
		};
	}// namespace substring_with_concatenation_of_all_words

	namespace find_eventual_safe_states {
		class Solution {
		public:
			static vector<int> eventualSafeNodes(vector<vector<int>> &graph);
		};
	}// namespace find_eventual_safe_states
}// namespace leetcode::hw

#endif//PROBLEMSCPP_LEETCODE_HW_H
