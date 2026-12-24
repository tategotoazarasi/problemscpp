//
// Created by wangzhiheng on 10/11/2026.
//

#ifndef PROBLEMSCPP_NOWCODER_H
#define PROBLEMSCPP_NOWCODER_H
#include <array>
#include <climits>
#include <iosfwd>
#include <istream>
#include <unordered_map>
#include <unordered_set>
#include <vector>
using namespace std;

namespace nowcoder {
	namespace hj1 {
		int main(std::istream & /*cin*/, std::ostream & /*cout*/);
	}

	namespace realhw235 {
		int main(std::istream & /*cin*/, std::ostream & /*cout*/);
		unsigned long get_cost(const vector<int> &vec, int c, int f, int u, int target);
	}// namespace realhw235

	namespace hj2 {
		int main(std::istream &cin, std::ostream &cout);
	}

	namespace realhw236 {
		struct Product {
			string id;
			int category;
			int price;
			int fulfillment;
		};
		void dfs(int budget, int n, const vector<Product> &vec, int cur, int fulfillment, int total_price, const unordered_set<int> &categories, int discount, int *ans);
		int main(std::istream &cin, std::ostream &cout);
	}// namespace realhw236

	namespace hj3 {
		int main(std::istream &cin, std::ostream &cout);
	}

	namespace realhw167 {
		class SemVer {
		private:
			int ver1 = -1;
			int ver2 = -1;
			int ver3 = -1;
			int ver4 = -1;
			int beta = INT_MAX;

		public:
			string str = "";
			SemVer()   = default;
			SemVer(string str);
			bool operator==(const SemVer &b) const;
			bool operator<(const SemVer &b) const;
		};
		int main(std::istream &cin, std::ostream &cout);
	}// namespace realhw167

	namespace hj4 {
		int main(std::istream &cin, std::ostream &cout);
	}

	namespace realhw168 {
		int main(std::istream &cin, std::ostream &cout);
	}

	namespace hj5 {
		int main(std::istream &cin, std::ostream &cout);
	}

	namespace realhw169 {
		struct PairHash {
			std::size_t operator()(const std::pair<long long, long long> &p) const noexcept;
		};
		long long dfs(const vector<long long> &vec, long long b, long long i, unordered_map<pair<long long, long long>, long long, PairHash> &cache);
		int main(std::istream &cin, std::ostream &cout);
	}// namespace realhw169

	namespace hj6 {
		int main(std::istream &cin, std::ostream &cout);
	}

	namespace realhw117 {
		int main(std::istream &cin, std::ostream &cout);
	}

	namespace hj7 {
		int main(std::istream &cin, std::ostream &cout);
	}

	namespace realhw118 {
		int main(std::istream &cin, std::ostream &cout);
	}

	namespace realhw119 {
		int main(std::istream &cin, std::ostream &cout);
	}

	namespace realhw90 {
		int main(std::istream &cin, std::ostream &cout);
	}

	namespace realhw91 {
		struct Frame {
		public:
			int x;
			int y;
			int dist;
			bool operator<(const Frame &f2) const {
				return this->dist > f2.dist;
			}
		};
		int main(std::istream &cin, std::ostream &cout);
	}// namespace realhw91

	namespace realhw92 {
		class Frame {
		public:
			int x;
			int y;
			int h;
			bool operator<(const Frame &f2) const {
				return this->h > f2.h;
			}
			bool operator==(const Frame &f2) const {
				return this->x == f2.x && this->y == f2.y;
			}
		};
		struct FrameHash {
			size_t operator()(const Frame &p) const {
				return p.y * 300 + p.x;
			}
		};
		int main(std::istream &cin, std::ostream &cout);
	}// namespace realhw92

	namespace realhw45 {
		class addr {
		public:
			string str;
			array<int, 4> v;
			addr(string str);
			addr() = default;
			bool operator<(const addr &a2) const {
				for(int i = 0; i < 4; i++) {
					if(this->v[i] != a2.v[i]) {
						return this->v[i] < a2.v[i];
					}
				}
				return false;
			}
		};
		int main(std::istream &cin, std::ostream &cout);
	}// namespace realhw45

	namespace realhw46 {
		class Event {
		public:
			bool typ;// 0 = arrival 1 = return
			int t   = 0;
			int nt  = 0;
			int id  = 0;
			Event() = default;
			Event(bool typ, int t, int nt, int id): typ(typ), t(t), nt(nt), id(id) {}
			bool operator<(const Event &e2) const {
				if(t != e2.t) {
					return t > e2.t;
				}
				return typ > e2.typ;
			}
		};
		int main(std::istream &cin, std::ostream &cout);
	}// namespace realhw46

	namespace realhw47 {
		int main(std::istream &cin, std::ostream &cout);
	}
};// namespace nowcoder


#endif//PROBLEMSCPP_NOWCODER_H
