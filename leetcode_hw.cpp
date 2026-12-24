//
// Created by wangzhiheng on 10/11/2026.
//

#include "leetcode_hw.h"

#include <algorithm>
#include <array>
#include <assert.h>
#include <deque>
#include <iostream>
#include <limits.h>
#include <map>
#include <queue>
#include <sstream>
#include <stack>
#include <unordered_map>
#include <unordered_set>

using namespace std;

namespace leetcode::hw {
	namespace maximum_binary_string_after_change {
		string Solution::maximumBinaryString(string binary) {
			int start = 0;
			while(binary[start] == '1') {
				start++;
			}
			bool have_0 = false;
			;
			int cnt_1 = 0;
			for(int i = start; i < binary.length(); i++) {
				if(binary[i] == '1') {
					cnt_1++;
				} else {
					have_0 = true;
				}
			}
			ostringstream oss;
			for(int i = 0; i < start; i++) {
				oss << '1';
			}
			for(int i = start; i < binary.length() - 1 - cnt_1; i++) {
				oss << '1';
			}
			if(have_0)
				oss << '0';
			for(int i = 0; i < cnt_1; i++) {
				oss << '1';
			}
			return oss.str();
		}
	}// namespace maximum_binary_string_after_change

	namespace climbing_stairs_ii {
		int Solution::climbStairs(int n, vector<int> &costs) {
			vector<int> dp(n + 1, INT_MAX);
			vector<int> new_cost(n + 1);
			new_cost[0] = 0;
			for(int i = 0; i < costs.size(); i++) {
				new_cost[i + 1] = costs[i];
			}
			dp[0] = 0;
			for(int i = 0; i <= n; i++) {
				for(int j = 1; j <= 3 && i + j < n + 1; j++) {
					dp[i + j] = min(dp[i + j], dp[i] + new_cost[i + j] + j * j);
				}
			}
			return dp[n];
		}
	}// namespace climbing_stairs_ii

	namespace minimum_cost_to_acquire_required_items {
		long long Solution::minimumCost(int cost1, int cost2, int costBoth, int need1, int need2) {
			long long total_cost = 0;
			long long min_need   = 0;
			if(cost1 + cost2 > costBoth) {
				min_need = min(need1, need2);
				total_cost += min_need * costBoth;
			}
			total_cost += (need1 - min_need) * (costBoth > cost1 ? cost1 : costBoth);
			total_cost += (need2 - min_need) * (costBoth > cost2 ? cost2 : costBoth);
			return total_cost;
		}
	}// namespace minimum_cost_to_acquire_required_items

	namespace longest_valid_parentheses {
		int Solution::longestValidParentheses(string s) {
			int ans = 0;
			vector<Node *> vec(s.length());
			for(int i = 0; i < s.length(); i++) {
				vec[i]       = new Node();
				vec[i]->c    = s[i];
				vec[i]->pos  = i;
				vec[i]->lend = nullptr;
			}
			for(int i = 1; i < vec.size(); i++) {
				if(vec[i]->c == ')') {
					if(vec[i - 1]->lend == nullptr && vec[i - 1]->c == '(') {
						if(i - 2 > 0 && vec[i - 2]->lend != nullptr) {
							vec[i]->lend     = vec[i - 2]->lend;
							vec[i - 1]->lend = vec[i - 2]->lend;
						} else {
							vec[i]->lend     = vec[i - 1];
							vec[i - 1]->lend = vec[i - 1];
						}
					} else if(vec[i - 1]->lend != nullptr && vec[i - 1]->lend->pos - 1 >= 0 && vec[vec[i - 1]->lend->pos - 1]->c == '(') {
						vec[i]->lend                         = vec[vec[i - 1]->lend->pos - 1];
						vec[vec[i - 1]->lend->pos - 1]->lend = vec[vec[i - 1]->lend->pos - 1];
						if(vec[i - 1]->lend->pos - 2 >= 0 && vec[vec[i - 1]->lend->pos - 2]->lend != nullptr) {
							vec[i]->lend                         = vec[vec[i - 1]->lend->pos - 2]->lend;
							vec[vec[i - 1]->lend->pos - 1]->lend = vec[vec[i - 1]->lend->pos - 2]->lend;
						}
					}
					if(vec[i]->lend != nullptr) {
						ans = max(ans, vec[i]->pos - vec[i]->lend->pos + 1);
					}
				}
			}
			for(int i = 0; i < vec.size(); i++) {
				delete vec[i];
			}
			return ans;
		}
	}// namespace longest_valid_parentheses

	namespace longest_strictly_increasing_or_strictly_decreasing_subarray {
		int Solution::longestMonotonicSubarray(vector<int> &nums) {
			int inc     = 1;
			int dec     = 1;
			int current = 1;
			for(int i = 1; i < nums.size(); i++) {
				if(nums[i] > nums[i - 1]) {
					current++;
					inc = max(inc, current);
				} else {
					current = 1;
				}
			}
			current = 1;
			for(int i = 1; i < nums.size(); i++) {
				if(nums[i] < nums[i - 1]) {
					current++;
					dec = max(dec, current);
				} else {
					current = 1;
				}
			}

			return max(inc, dec);
		}
	}// namespace longest_strictly_increasing_or_strictly_decreasing_subarray

	namespace restore_ip_addresses {
		bool Solution::valid(const string &s, int a, int b) {
			a++;
			if(b > a && s[a] == '0') {
				return false;
			}
			int num = 0;
			while(a <= b) {
				num *= 10;
				num += s[a] - '0';
				a++;
			}
			return num <= 255;
		}
		void Solution::dfs(const string &s, int cur, int remain, vector<string> &res, array<int, 3> his) {
			if(remain == 0 && valid(s, cur, s.length() - 1)) {
				ostringstream oss;
				int his_cur = 0;
				for(int i = 0; i < s.size(); i++) {
					oss << s[i];
					if(his_cur < 3 && his[his_cur] == i) {
						his_cur++;
						oss << '.';
					}
				}
				res.push_back(oss.str());
			} else {
				for(int i = cur + 1; i <= cur + 3 && i < s.length(); i++) {
					int rest = s.length() - i - 1;
					if((3 * remain < rest) || remain > rest) {
						continue;
					}
					if(valid(s, cur, i)) {
						array<int, 3> new_his = his;
						new_his[3 - remain]   = i;
						dfs(s, i, remain - 1, res, new_his);
					}
				}
			}
		}
		vector<string> Solution::restoreIpAddresses(string s) {
			if(s.length() > 12) {
				return {};
			}
			vector<string> ans = {};
			array<int, 3> his  = {-1, -1, -1};
			dfs(s, -1, 3, ans, his);
			return ans;
		}
	}// namespace restore_ip_addresses

	namespace count_non_decreasing_subarrays_after_k_operations {
		long long Solution::countNonDecreasingSubarrays(vector<int> &nums, int k) {
			long long cost                 = 0;
			deque<pair<int, long long>> dq = {};
			int l                          = nums.size() - 1;
			int r                          = nums.size() - 1;
			long long ans                  = 0;
			while(l >= 0) {
				long long cnt = 1;
				while(!dq.empty() && dq.back().first < nums[l]) {
					auto [v, c] = dq.back();
					dq.pop_back();
					cost += (nums[l] - v) * c;
					cnt += c;
				}
				dq.push_back(make_pair(nums[l], cnt));
				while(cost > k) {
					auto &[v, c] = dq.front();
					cost -= (v - nums[r]);
					if(--c == 0) {
						dq.pop_front();
					}
					r--;
				}
				ans += r - l + 1;
				l--;
			}
			return ans;
		}
	}// namespace count_non_decreasing_subarrays_after_k_operations

	namespace candy {
		int Solution::candy(vector<int> &ratings) {
			vector<int> mins    = {};
			vector<int> candies = vector<int>(ratings.size(), 0);
			for(int i = 0; i < ratings.size(); i++) {
				if(ratings[i] <= (i + 1 < ratings.size() ? ratings[i + 1] : INT_MAX) && ratings[i] <= (i - 1 >= 0 ? ratings[i - 1] : INT_MAX)) {
					mins.push_back(i);
					candies[i] = 1;
				}
			}
			for(const int i: mins) {
				for(int j = i + 1; j < ratings.size() && ratings[j] > ratings[j - 1]; j++) {
					candies[j] = max(candies[j], candies[j - 1] + 1);
				}
				for(int j = i - 1; j >= 0 && ratings[j] > ratings[j + 1]; j--) {
					candies[j] = max(candies[j], candies[j + 1] + 1);
				}
			}
			int sum = 0;
			for(const int i: candies) {
				sum += i;
			}
			return sum;
		}
	}// namespace candy

	namespace calculate_digit_sum_of_a_string {
		string Solution::digitSum(string s, int k) {
			while(s.length() > k) {
				ostringstream oss;
				int num = 0;
				for(int i = 0; i < s.length(); i++) {
					num += s[i] - '0';
					if((i + 1) % k == 0 || i == s.length() - 1) {
						oss << num;
						num = 0;
					}
				}
				s = oss.str();
			}
			return s;
		}
	}// namespace calculate_digit_sum_of_a_string

	namespace largest_number {
		string Solution::largestNumber(vector<int> &nums) {
			ostringstream ss;
			vector<string> strs = vector<string>(nums.size());
			for(int i = 0; i < nums.size(); i++) {
				ss << nums[i];
				strs[i] = ss.str();
				ss      = ostringstream();
			}
			ranges::sort(strs, [](const string &str1, const string &str2) {
				ostringstream oss1, oss2;
				oss1 << str1 << str2;
				oss2 << str2 << str1;
				return oss1.str() > oss2.str();
			});
			for(const auto &str: strs) {
				ss << str;
			}
			string str = ss.str();
			deque<char> stk;
			for(char c: str) {
				if(stk.size() == 1 && stk.back() == '0') {
					stk.pop_back();
				}
				stk.push_back(c);
			}
			ss = ostringstream();
			while(!stk.empty()) {
				ss << stk.front();
				stk.pop_front();
			}
			return ss.str();
		}
	}// namespace largest_number

	namespace brick_wall {
		int Solution::leastBricks(vector<vector<int>> &wall) {
			unsigned long width = 0;
			unsigned long lines = wall.size();
			for(const auto &w: wall[0]) {
				width += w;
			}
			map<unsigned long, unsigned long> edge = {};
			for(const auto &line: wall) {
				unsigned long current = 0;
				for(const auto &brick: line) {
					edge[current + brick]++;
					current += brick;
				}
			}
			unsigned long ans = lines;
			for(const auto &[k, v]: edge) {
				if(k >= width)
					break;
				ans = min(ans, lines - v);
			}
			return ans;
		}
	}// namespace brick_wall

	namespace minimum_number_of_changes_to_make_binary_string_beautiful {
		int Solution::minChanges(string s) {
			deque<int> deq = {};
			char c         = s[0];
			int cnt        = 1;
			for(int i = 1; i < s.length(); i++) {
				if(s[i] == c) {
					cnt++;
				} else {
					deq.push_back(cnt);
					c   = s[i];
					cnt = 1;
				}
			}
			deq.push_back(cnt);
			int ans = 0;
			while(!deq.empty()) {
				if(deq.front() % 2 == 0) {
					deq.pop_front();
				} else {
					deq.pop_front();
					deq.front()--;
					ans++;
				}
			}
			return ans;
		}
	}// namespace minimum_number_of_changes_to_make_binary_string_beautiful

	namespace minimum_number_of_visited_cells_in_a_grid {
		int Solution::m;
		int Solution::n;
		vector<set<int>> Solution::cols;
		vector<set<int>> Solution::rows;
		int Solution::minimumVisitedCells(vector<vector<int>> &grid) {
			int m        = grid.size();
			int n        = grid[0].size();
			set<int> tmp = {};
			for(int i = 0; i < n; i++) {
				tmp.insert(i);
			};
			rows = vector<set<int>>(m, tmp);
			tmp.clear();
			for(int i = 0; i < m; i++) {
				tmp.insert(i);
			};
			cols                     = vector<set<int>>(n, tmp);
			priority_queue<Frame> pq = {};
			pq.push(Frame(0, 0, 1, m + n));
			while(!pq.empty()) {
				Frame frame = pq.top();
				pq.pop();
				if(frame.i == m - 1 && frame.j == n - 1) {
					return frame.steps;
				}
				auto &row = rows[frame.i];
				auto k    = row.lower_bound(frame.j + 1);
				while(k != row.end() && (*k) <= grid[frame.i][frame.j] + frame.j) {
					pq.push(Frame(frame.i, *k, frame.steps + 1, m + n - frame.i - *k));
					k = row.erase(k);
				}
				auto &col = cols[frame.j];
				k         = col.lower_bound(frame.i + 1);
				while(k != col.end() && *k <= grid[frame.i][frame.j] + frame.i) {
					pq.push(Frame(*k, frame.j, frame.steps + 1, m + n - *k - frame.j));
					k = col.erase(k);
				}
			}
			return -1;
		}
	}// namespace minimum_number_of_visited_cells_in_a_grid

	namespace unique_paths_ii {
		int Solution::uniquePathsWithObstacles(vector<vector<int>> &obstacleGrid) {
			int m                  = obstacleGrid.size();
			int n                  = obstacleGrid[0].size();
			vector<vector<int>> dp = vector<vector<int>>(m, vector<int>(n, 0));
			dp[0][0]               = 1;
			for(int i = 0; i < m; i++) {
				for(int j = 0; j < n; j++) {
					if(obstacleGrid[i][j] == 0) {
						dp[i][j] += (i - 1 >= 0) ? dp[i - 1][j] : 0;
						dp[i][j] += (j - 1 >= 0) ? dp[i][j - 1] : 0;
					} else {
						dp[i][j] = 0;
					}
				}
			}
			return dp[m - 1][n - 1];
		}
	}// namespace unique_paths_ii

	namespace koko_eating_bananas {
		int Solution::get_h(const vector<int> &piles, int k) {
			int h = 0;
			for(const auto &pile: piles) {
				h += pile / k;
				if(pile % k != 0) {
					h++;
				}
			}
			return h;
		}
		int Solution::minEatingSpeed(vector<int> &piles, int h) {
			int l = 1;
			int r = ranges::max(piles);
			while(l < r) {
				int k     = (l + r) / 2;
				int h_mid = get_h(piles, k);
				if(h_mid > h) {
					l = k + 1;
				} else {
					r = k;
				}
			}
			return (l + r) / 2;
		}
	}// namespace koko_eating_bananas

	namespace asteroid_collision {
		vector<int> Solution::asteroidCollision(vector<int> &asteroids) {
			vector<int> ans = {};
			for(auto const &asteroid: asteroids) {
				bool asteroid_destroyed = false;
				if(asteroid < 0) {
					while(!ans.empty() && ans.back() > 0 && !asteroid_destroyed) {
						if(-asteroid > ans.back()) {
							ans.pop_back();
						} else if(-asteroid == ans.back()) {
							ans.pop_back();
							asteroid_destroyed = true;
						} else {
							asteroid_destroyed = true;
						}
					}
				}
				if(!asteroid_destroyed) {
					ans.push_back(asteroid);
				}
			}
			return ans;
		}
	}// namespace asteroid_collision

	namespace is_subsequence {
		bool Solution::isSubsequence(string s, string t) {
			if(s.empty()) {
				return true;
			}
			int si = 0;
			for(const char &c: t) {
				if(c == s[si]) {
					si++;
					if(si == s.length()) {
						return true;
					}
				}
			}
			return false;
		}
	}// namespace is_subsequence

	namespace basic_calculator {
		long long calc_stk(stack<Frame> &stk) {
			if(stk.empty()) {
				return 0;
			}
			assert(!stk.top().is_op);
			long long num = stk.top().num;
			stk.pop();
			if(stk.empty()) {
				return num;
			}
			assert(stk.top().is_op);
			char c = stk.top().op;
			stk.pop();
			if(c == '+') {
				return calc_stk(stk) + num;
			}
			if(c == '-') {
				if(!stk.empty() && stk.top().is_op) {
					stk.emplace(0ll);
				}
				return calc_stk(stk) - num;
			}
			assert(c == '(');
			return num;
		}
		int Solution::calculate(string s) {
			stack<Frame> stk = {};
			for(const char &c: s) {
				if(isdigit(c)) {
					if(!stk.empty() && !stk.top().is_op) {
						long long tmp = stk.top().num;
						tmp *= 10;
						tmp += c - '0';
						stk.pop();
						stk.emplace(tmp);
					} else {
						long long tmp = c - '0';
						stk.emplace(tmp);
					}
				} else if(c == ')') {
					long long num = calc_stk(stk);
					stk.emplace(num);
				} else if(isspace(c)) {
					continue;
				} else {
					stk.emplace(c);
				}
			}
			return calc_stk(stk);
		}
	}// namespace basic_calculator

	namespace substring_with_concatenation_of_all_words {
		vector<int> Solution::findSubstring(string s, vector<string> &words) {
			vector<int> ans          = {};
			int word_len             = words[0].length();
			int w                    = words.size() * word_len;
			unsigned long long power = 1;
			for(int i = 1; i < word_len; i++) {
				power *= 26;
			}
			vector<unsigned long long> vec(words.size());
			if(w > s.length()) {
				return ans;
			}
			unordered_map<unsigned long long, int> standard = {};
			for(const auto &word: words) {
				unsigned long long hash = 0;
				for(const auto &c: word) {
					hash *= 26;
					hash += (c - 'a');
				}
				standard[hash]++;
			}
			unordered_map<unsigned long long, int> um = {};
			for(int i = 0; i < words.size(); i++) {
				unsigned long long hash = 0;
				for(int j = i * word_len; j < i * word_len + word_len; j++) {
					hash *= 26;
					hash += (s[j] - 'a');
				}
				um[hash]++;
				vec[i] = hash;
			}
			if(um == standard) {
				ans.push_back(0);
			}
			for(int i = 0; w + i <= s.length(); i++) {
				for(int j = 0; j < words.size(); j++) {
					unsigned long long hash = vec[j];
					um[hash]--;
					if(um[hash] == 0) {
						um.erase(hash);
					}
					hash -= power * (s[j * word_len + i] - 'a');
					hash *= 26;
					hash += (s[j * word_len + word_len + i] - 'a');
					vec[j] = hash;
					um[hash]++;
				}
				if(um == standard) {
					ans.push_back(i + 1);
				}
			}
			return ans;
		}
	}// namespace substring_with_concatenation_of_all_words

	namespace find_eventual_safe_states {
		vector<int> Solution::eventualSafeNodes(vector<vector<int>> &graph) {
			vector<int> ans                = {};
			vector<unordered_set<int>> vec = vector<unordered_set<int>>(graph.size(), unordered_set<int>());
			vector<int> in(graph.size(), 0);
			for(int i = 0; i < graph.size(); i++) {
				for(const int j: graph[i]) {
					vec[j].insert(i);
					in[i]++;
				}
			}
			bool flag = true;
			while(flag) {
				flag = false;
				for(int i = 0; i < graph.size(); i++) {
					if(in[i] == 0) {
						flag = true;
						ans.push_back(i);
						for(int j: vec[i]) {
							in[j]--;
						}
						in[i] = -1;
					}
				}
			}
			sort(ans.begin(), ans.end());
			return ans;
		}
	}// namespace find_eventual_safe_states
}// namespace leetcode::hw