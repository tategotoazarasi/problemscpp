//
// Created by wangzhiheng on 10/11/2026.
//

#include "nowcoder.h"

#include <algorithm>
#include <array>
#include <climits>
#include <cmath>
#include <iostream>
#include <list>
#include <queue>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <unordered_map>
#include <vector>

using namespace std;

namespace nowcoder {
	namespace hj1 {
		int main(std::istream &cin, std::ostream &cout) {
			string input;
			getline(cin, input);
			int cnt = 0;
			int c   = input.length() - 1;
			while(c >= 0 && !isalpha(input[c])) {
				c--;
			}
			while(c >= 0 && isalpha(input[c])) {
				c--;
				cnt++;
			}
			cout << cnt;
			return 0;
		}
	}// namespace hj1

	namespace realhw235 {
		unsigned long get_cost(const vector<unsigned long> &vec, unsigned long c, unsigned long f, unsigned long u, unsigned long target) {
			unsigned long cnt  = 0;
			unsigned long cost = 0;
			for(const auto &i: vec) {
				if(target > i) {
					cnt += target - i;
				}
			}
			cost += cnt * u;
			cost += (cnt / c) * f;
			if(cnt % c != 0) {
				cost += f;
			}
			return cost;
		}
		int main(std::istream &cin, std::ostream &cout) {
			unsigned long b, c, f, u, n;
			cin >> b >> c >> f >> u >> n;
			unsigned long l = -1;
			vector<unsigned long> vec(n);
			for(unsigned long i = 0; i < n; i++) {
				cin >> vec[i];
				l = min(vec[i], l);
			}
			unsigned long r = 2e6;
			while(l < r) {
				unsigned long mid  = (l + r) / 2;
				unsigned long cost = get_cost(vec, c, f, u, mid);
				if(cost < b) {
					l = mid;
				} else if(cost > b) {
					r = mid - 1;
				} else {
					cout << mid;
					return 0;
				}
				if(l == r) {
					cout << l;
					return 0;
				}
				if(l + 1 == r) {
					cost = get_cost(vec, c, f, u, r);
					if(cost <= b) {
						cout << r;
					} else {
						cout << l;
					}
					return 0;
				}
			}
			return 0;
		}
	}// namespace realhw235

	namespace hj2 {
		int main(std::istream &cin, std::ostream &cout) {
			string str;
			string str2;
			getline(cin, str);
			getline(cin, str2);
			char c  = str2[0];
			int ans = 0;
			for(char cc: str) {
				if(isdigit(c) && c == cc) {
					ans++;
				} else if(tolower(cc) == tolower(c)) {
					ans++;
				}
			}
			cout << ans;
			return 0;
		}
	}// namespace hj2

	namespace realhw236 {
		void dfs(int budget, int n, const vector<Product> &vec, int cur, int fulfillment, int total_price, const unordered_set<int> &categories, int discount, int *ans) {
			total_price += vec[cur].price;
			unordered_set<int> new_cate = categories;
			new_cate.insert(vec[cur].category);
			if(new_cate.size() >= 3) {
				discount = 30;
			}
			int final_price = total_price - (total_price / 200) * discount;
			fulfillment += vec[cur].fulfillment;
			if(final_price <= budget) {
				*ans = max(*ans, fulfillment);
			}
			for(int i = cur + 1; i < n; i++) {
				dfs(budget, n, vec, i, fulfillment, total_price, new_cate, discount, ans);
			}
		}
		int main(std::istream &cin, std::ostream &cout) {
			int budget, n;
			cin >> budget >> n;
			vector<Product> vec(n);
			for(int i = 0; i < n; i++) {
				cin >> vec[i].id >> vec[i].category >> vec[i].price >> vec[i].fulfillment;
			}
			int ans = 0;
			for(int i = 0; i < n; i++) {
				dfs(budget, n, vec, i, 0, 0, unordered_set<int>(), 20, &ans);
			}
			cout << ans;
			return 0;
		}
	}// namespace realhw236

	namespace hj3 {
		int main(std::istream &cin, std::ostream &cout) {
			int n;
			cin >> n;
			unordered_set<int> us = {};
			int a;
			while(n--) {
				cin >> a;
				us.insert(a);
			}
			vector<int> vec = vector<int>(us.size());
			int cur         = 0;
			for(auto i: us) {
				vec[cur++] = i;
			}
			sort(vec.begin(), vec.end());
			for(auto i: vec) {
				cout << i << endl;
			}
			return 0;
		}
	}// namespace hj3

	namespace realhw167 {
		SemVer::SemVer(string str) {
			this->str = str;
			int l     = 0;
			int r     = 0;
			while(true) {
				if(r >= str.length() || !isdigit(str[r])) {
					stringstream ss;
					for(int i = l; i < r; i++) {
						ss << str[i];
					}
					if(this->ver1 == -1) {
						ss >> this->ver1;
					} else if(this->ver2 == -1) {
						ss >> this->ver2;
					} else if(this->ver3 == -1) {
						ss >> this->ver3;
					} else if(this->ver4 == -1) {
						ss >> this->ver4;
					}
					l = r + 1;
				}
				if(r >= str.length() || str[r] == ' ') {
					break;
				}
				r++;
			}
			l = r;
			while(l < str.length() && !isdigit(str[l]))
				l++;
			r        = l;
			int beta = 0;
			while(r < str.length() && isdigit(str[r])) {
				beta *= 10;
				beta += str[r++] - '0';
				this->beta = beta;
			}
		}

		bool SemVer::operator==(const SemVer &b) const {
			return this->ver1 == b.ver1 && this->ver2 == b.ver2 && this->ver3 == b.ver3 && this->ver4 == b.ver4 && this->beta == b.beta;
		}

		bool SemVer::operator<(const SemVer &b) const {
			if(this->ver1 != b.ver1) {
				return this->ver1 < b.ver1;
			}
			if(this->ver2 != b.ver2) {
				return this->ver2 < b.ver2;
			}
			if(this->ver3 != b.ver3) {
				return this->ver3 < b.ver3;
			}
			if(this->ver4 != b.ver4) {
				return this->ver4 < b.ver4;
			}
			return this->beta < b.beta;
		}

		int main(std::istream &cin, std::ostream &cout) {
			int n;
			cin >> n;
			vector<SemVer> vec(n);
			string str;
			getline(cin, str);
			for(int i = 0; i < n; i++) {
				getline(cin, str);
				vec[i] = SemVer(str);
			}
			sort(vec.begin(), vec.end());
			for(int i = 0; i < n; i++) {
				cout << vec[i].str << endl;
			}
			return 0;
		}
	}// namespace realhw167

	namespace hj4 {
		int main(std::istream &cin, std::ostream &cout) {
			string str;
			cin >> str;
			int line_num = str.length() / 8;
			if(str.length() % 8 != 0) {
				line_num++;
			}
			for(int i = 0; i < line_num * 8; i++) {
				cout << ((i < str.length()) ? str[i] : '0');
				if(i % 8 == 7) {
					cout << endl;
				}
			}

			return 0;
		}
	}// namespace hj4

	namespace realhw168 {
		int main(std::istream &cin, std::ostream &cout) {
			int n, m;
			cin >> n >> m;
			vector<vector<int>> graph(n, vector<int>(n, 1e9));
			for(int i = 0; i < m; i++) {
				int a, b, c;
				cin >> a >> b >> c;
				graph[a][b] = min(graph[a][b], c);
				graph[b][a] = min(graph[b][a], c);
			}
			for(int i = 0; i < n; i++) {
				graph[i][i] = 0;
			}
			for(int k = 0; k < n; k++)
				for(int i = 0; i < n; i++)
					for(int j = 0; j < n; j++)
						graph[i][j] = min(graph[i][k] + graph[k][j], graph[i][j]);

			int k;
			cin >> k;
			while(k--) {
				int i, j;
				cin >> i >> j;
				cout << (graph[i][j] == 1e9 ? 0 : graph[i][j]) << endl;
			}
			return 0;
		}
	}// namespace realhw168

	namespace hj5 {
		int main(std::istream &cin, std::ostream &cout) {
			string input;
			cin >> input;
			unsigned ans = 0;
			for(int i = 2; i < input.length(); i++) {
				ans <<= 4;
				ans += isalpha(input[i]) ? (input[i] - 'A' + 10) : (input[i] - '0');
			}
			cout << ans;
			return 0;
		}
	}// namespace hj5

	namespace realhw169 {
		std::size_t PairHash::operator()(const std::pair<long long, long long> &p) const noexcept {
			std::size_t h1 = std::hash<int>{}(p.first);
			std::size_t h2 = std::hash<int>{}(p.second);
			h1 ^= h2 + 0x9e3779b9u + (h1 << 6) + (h1 >> 2);
			return h1;
		}
		long long dfs(const vector<long long> &vec, long long b, long long i, unordered_map<pair<long long, long long>, long long, PairHash> &cache) {
			auto pair = make_pair(b, i);
			if(cache.contains(pair)) {
				return cache[pair];
			}
			if(b < 0) {
				cache[pair] = 0;
				return 0;
			}
			if(i == 0) {
				if(b % vec[i] == 0) {
					cache[pair] = 1;
					return 1;
				} else {
					cache[pair] = 0;
					return 0;
				}
			}
			long long ans = 0;
			for(int j = 0; j <= b / vec[i]; j++) {
				ans += dfs(vec, b - j * vec[i], i - 1, cache);
			}
			cache[pair] = ans;
			return ans;
		}
		int main(std::istream &cin, std::ostream &cout) {
			long long b;
			cin >> b;
			vector<long long> vec = {};
			long long a;
			while(cin >> a) {
				vec.push_back(a);
				b -= a;
			}
			unordered_map<pair<long long, long long>, long long, PairHash> cache = {};
			long long ans                                                        = dfs(vec, b, static_cast<long long>(vec.size() - 1), cache);
			cout << ans;
			return 0;
		}
	}// namespace realhw169

	namespace hj6 {
		int main(std::istream &cin, std::ostream &cout) {
			unsigned long input = 0;
			cin >> input;
			auto r = static_cast<unsigned long>(sqrt(input));
			while(r * r < input) {
				r++;
			}
			vector<bool> is_prime(r + 1, true);
			for(int i = 2; i <= r; i++) {
				if(!is_prime[i])
					continue;
				for(int j = 2; i * j <= r; j++) {
					is_prime[i * j] = false;
				}
			}
			for(int i = 2; i <= r; i++) {
				while(is_prime[i] && input % i == 0 && input != 1) {
					cout << i << ' ';
					input /= i;
				}
			}
			if(input != 1) {
				cout << input;
			}
			return 0;
		}
	}// namespace hj6

	namespace realhw117 {
		int main(std::istream &cin, std::ostream &cout) {
			int n, m;
			cin >> n;
			vector<pair<int, int>> vec(n);
			for(int i = 0; i < n; i++) {
				int in;
				cin >> in;
				vec[i] = make_pair(in, i - 1);
			}
			cin >> m;
			for(int i = 0; i < m; i++) {
				int u;
				cin >> u;
				auto &[v, next] = vec[u];
				while(next >= 0 && v == vec[next].first) {
					v++;
					const int tmp   = next;
					next            = vec[next].second;
					vec[tmp].second = -2;
				}
			}
			int ans = 0;
			for(int i = 0; i < n; i++) {
				if(vec[i].second != -2) {
					ans++;
				}
			}
			cout << ans;
			return 0;
		}
	}// namespace realhw117

	namespace hj7 {
		int main(std::istream &cin, std::ostream &cout) {
			long double input;
			cin >> input;
			cout << std::round(input);
			return 0;
		}
	}// namespace hj7

	namespace realhw118 {
		int main(std::istream &cin, std::ostream &cout) {
			int n;
			cin >> n;
			vector<int> s(n);
			for(int i = 0; i < n; i++) {
				cin >> s[i];
			}
			int s2min = s[n - 1] * 2;
			int ans   = 0;
			for(int i = n - 2; i >= 0; i--) {
				if(s[i] > s2min) {
					ans++;
				}
				s2min = min(s2min, 2 * s[i]);
			}
			cout << ans;
			return 0;
		}
	}// namespace realhw118

	namespace realhw119 {
		int main(std::istream &cin, std::ostream &cout) {
			int a;
			vector<int> vec = {};
			while(cin >> a) {
				vec.push_back(a);
			}
			//vector<int> rmax(vec.size(), -1);
			vector<int> rmin(vec.size(), INT_MAX);
			for(int i = vec.size() - 2; i >= 0; i--) {
				//rmax[i] = max((i + 1 < vec.size() ? rmax[i + 1] : -1), vec[i]);
				rmin[i] = min(rmin[i + 1], vec[i + 1]);
			}
			int current_max = -1;
			//int current_min = INT_MAX;
			int ans = 0;
			for(int i = 0; i < vec.size(); i++) {
				current_max = max(vec[i], current_max);
				//current_min = min(vec[i], current_min);
				if(current_max <= rmin[i]) {
					ans++;
					current_max = -1;
					//current_min = INT_MAX;
				}
			}
			cout << ans;
			return 0;
		}
	}// namespace realhw119

	namespace realhw90 {
		int main(std::istream &cin, std::ostream &cout) {
			int n = 0;
			unordered_map<unsigned long long, int> cnt;
			unordered_set<unsigned long long> ones, twos;
			unsigned long long input;
			while(cin >> input) {
				n++;
				cnt[input]++;
				if(cnt[input] > 2) {
					cout << "null";
					return 0;
				}
				if(cnt[input] == 2) {
					twos.insert(input);
					ones.erase(input);
				} else {
					ones.insert(input);
				}
			}

			vector<unsigned long long> ga      = {};
			vector<unsigned long long> gb      = {};
			vector<unsigned long long> one_vec = vector<unsigned long long>(ones.begin(), ones.end());
			vector<unsigned long long> two_vec = vector<unsigned long long>(twos.begin(), twos.end());
			sort(one_vec.begin(), one_vec.end());
			sort(two_vec.begin(), two_vec.end());
			for(const auto &two: two_vec) {
				ga.push_back(two);
				gb.push_back(two);
			}
			for(const auto &one: one_vec) {
				if(ga.size() < n / 2) {
					ga.push_back(one);
				} else {
					gb.push_back(one);
				}
			}
			sort(ga.begin(), ga.end());
			sort(gb.begin(), gb.end());
			for(const auto &g: ga) {
				cout << g << ' ';
			}
			cout << endl;
			for(const auto &g: gb) {
				cout << g << ' ';
			}
			return 0;
		}
	}// namespace realhw90

	namespace realhw91 {
		int main(std::istream &cin, std::ostream &cout) {
			int m, n;
			cin >> m >> n;
			vector<vector<int>> g = vector<vector<int>>(m, vector<int>(n));
			for(int i = 0; i < m; i++) {
				for(int j = 0; j < n; j++) {
					cin >> g[i][j];
				}
			}
			int x, y;
			unordered_set<int> s;
			while(cin >> x >> y) {
				s.insert(x * n + y);
			}
			s.erase(x * n + y);

			if(g[x][y] == 0) {
				cout << -1;
				return 0;
			}

			unordered_set<int> vis   = {};
			priority_queue<Frame> pq = {};
			pq.push(Frame{x, y, 0});
			while(!pq.empty()) {
				auto [xx, yy, dd] = pq.top();
				pq.pop();
				if(vis.contains(xx * n + yy)) {
					continue;
				}
				vis.insert(xx * n + yy);
				if(s.contains(xx * n + yy)) {
					cout << dd;
					return 0;
				}
				pair<int, int> next4[4] = {make_pair(1, 0), make_pair(-1, 0), make_pair(0, 1), make_pair(0, -1)};
				for(auto &[fst, snd]: next4) {
					int next_x = xx + fst;
					int next_y = yy + snd;
					if(0 <= next_x && next_x < m && 0 <= next_y && next_y < n && g[next_x][next_y] != 0 && !vis.contains(next_x * n + next_y)) {
						pq.push(Frame(next_x, next_y, dd + g[next_x][next_y]));
					}
				}
			}

			cout << -1;
			return 0;
		}
	}// namespace realhw91

	namespace realhw92 {
		int main(std::istream &cin, std::ostream &cout) {
			int m, n;
			cin >> n >> m;
			int ans               = 0;
			vector<vector<int>> p = vector<vector<int>>(m, vector<int>(n));
			for(int i = 0; i < m; i++) {
				for(int j = 0; j < n; j++) {
					cin >> p[i][j];
				}
			}
			unordered_set<Frame, FrameHash> vis = {};
			priority_queue<Frame> pq            = {};
			for(int i = 0; i < m; i++) {
				pq.push(Frame{i, -1, 0});
				pq.push(Frame{i, n, 0});
				vis.insert(Frame{i, -1, 0});
				vis.insert(Frame{i, n, 0});
			}
			for(int i = 0; i < n; i++) {
				pq.push(Frame{-1, i, 0});
				pq.push(Frame{m, i, 0});
				vis.insert(Frame{-1, i, 0});
				vis.insert(Frame{m, i, 0});
			}
			while(!pq.empty()) {
				auto [x, y, h] = pq.top();
				pq.pop();
				array<pair<int, int>, 4> nds = {
				        make_pair(0, 1),
				        make_pair(1, 0),
				        make_pair(0, -1),
				        make_pair(-1, 0),
				};
				for(const auto &[ndx, ndy]: nds) {
					int nx = x + ndx;
					int ny = y + ndy;
					if(0 <= nx && nx < m && 0 <= ny && ny < n && !vis.contains(Frame{nx, ny, 0})) {
						ans += max(0, h - p[nx][ny]);
						p[nx][ny] = max(h, p[nx][ny]);
						Frame f   = {nx, ny, p[nx][ny]};
						pq.push(f);
						vis.insert(f);
					}
				}
			}
			cout << ans;
			return 0;
		}
	}// namespace realhw92

	namespace realhw45 {
		addr::addr(string str) {
			this->str = str;
			istringstream iss(str);
			char dot;
			iss >> v[0] >> dot >> v[1] >> dot >> v[2] >> dot >> v[3];
		}
		int main(std::istream &cin, std::ostream &cout) {
			int n;
			cin >> n;
			string str;
			vector<addr> vec(n);
			for(int i = 0; i < n; i++) {
				cin >> str;
				vec[i] = addr(str);
			}
			sort(vec.begin(), vec.end());
			deque<addr> deq = deque<addr>(vec.begin(), vec.end());
			while(!deq.empty()) {
				cout << deq.front().str << ' ';
				deq.pop_front();
				if(!deq.empty()) {
					cout << deq.back().str << ' ';
					deq.pop_back();
				}
			}
			return 0;
		}
	}// namespace realhw45

	namespace realhw46 {
		int main(std::istream &cin, std::ostream &cout) {
			int m, n, k, s, t;
			cin >> m >> n >> k;
			set<int> st                                                = {};
			priority_queue<int, vector<int>, std::greater<>> batteries = {};
			for(int i = 1; i <= m; i++) {
				batteries.push(i);
			}
			priority_queue<Event> pq = {};
			for(int i = 1; i <= n; i++) {
				cin >> s >> t;
				Event event = Event(false, s, t, i);
				pq.push(event);
			}
			while(!pq.empty()) {
				Event event = pq.top();
				pq.pop();
				if(event.typ) {
					// return
					batteries.push(event.id);
				} else {
					// arrival
					int battery = batteries.top();
					if(event.id == k) {
						cout << battery;
						return 0;
					}
					batteries.pop();
					Event next_event = Event(true, event.t + event.nt, 0, battery);
					pq.push(next_event);
				}
			}
			return 0;
		}
	}// namespace realhw46

	namespace realhw47 {
		int main(std::istream &cin, std::ostream &cout) {
			int n, m;
			cin >> n;
			vector<int> c = vector<int>(n);
			for(int i = 0; i < n; i++) {
				cin >> c[i];
			}
			cin >> m;
			vector<int> w = vector<int>(m);
			for(int i = 0; i < m; i++) {
				cin >> w[i];
			}
			sort(c.rbegin(), c.rend());
			int ans              = 0;
			unsigned long long S = 1 << m;
			vector<pair<int, int>> dp(S, {n, 0});
			dp[0] = {0, 0};
			for(unsigned long long mask = 0; mask < S; mask++) {
				auto [i, used] = dp[mask];
				if(i == n)
					continue;
				ans = max(ans, popcount(mask));
				for(unsigned long long j = 0; j < m; j++) {
					if(mask & (1 << j)) {
						continue;
					}
					const unsigned long long next = mask | (1 << j);
					if(used + w[j] <= c[i]) {
						dp[next] = min(dp[next], make_pair(i, used + w[j]));
					} else if(i + 1 < n && w[j] <= c[i + 1]) {
						dp[next] = min(dp[next], make_pair(i + 1, w[j]));
					}
				}
			}
			cout << ans;
			return 0;
		}
	}// namespace realhw47
};// namespace nowcoder