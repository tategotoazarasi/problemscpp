//
// Created by wangzhiheng on 10/11/2026.
//
#include "nowcoder.h"
#include "gtest/gtest.h"

namespace nowcoder {
	namespace hj1 {
		TEST(hj1, case1) {
			std::istringstream in("HelloNowcoder");
			auto out = std::ostringstream();
			main(in, out);
			const auto ans = out.str();
			ASSERT_EQ("13", ans);
		}

		TEST(hj1, case2) {
			std::istringstream in("ABSIB T");
			auto out = std::ostringstream();
			main(in, out);
			const auto ans = out.str();
			ASSERT_EQ("1", ans);
		}
	}// namespace hj1

	namespace realhw235 {
		TEST(realhw235, case1) {
			std::istringstream in("100\n10\n5\n2\n5\n1 2 5 3 4");
			auto out = std::ostringstream();
			main(in, out);
			const auto ans = out.str();
			ASSERT_EQ("11", ans);
		}

		TEST(realhw235, case2) {
			std::istringstream in("50\n10\n10\n1\n10\n1 2 5 3 4 5 4 1 1 1");
			auto out = std::ostringstream();
			main(in, out);
			const auto ans = out.str();
			ASSERT_EQ("4", ans);
		}
	}// namespace realhw235

	namespace hj2 {
		TEST(hj2, case1) {
			std::istringstream in("HELLONowcoder123\no");
			auto out = std::ostringstream();
			main(in, out);
			const auto ans = out.str();
			ASSERT_EQ("3", ans);
		}

		TEST(hj2, case2) {
			std::istringstream in("H E L L O Nowcoder123\n1");
			auto out = std::ostringstream();
			main(in, out);
			const auto ans = out.str();
			ASSERT_EQ("1", ans);
		}
	}// namespace hj2

	namespace realhw236 {
		TEST(realhw236, case1) {
			std::istringstream in("100\n3\n10001 1 100 90\n10002 2 100 100\n10003 3 100 110");
			auto out = std::ostringstream();
			main(in, out);
			const auto ans = out.str();
			ASSERT_EQ("110", ans);
		}

		TEST(realhw236, case2) {
			std::istringstream in("200\n4\n10001 1 200 200\n10002 2 10 10\n10003 3 10 10\n10004 3 10 10");
			auto out = std::ostringstream();
			main(in, out);
			const auto ans = out.str();
			ASSERT_EQ("230", ans);
		}
	}// namespace realhw236

	namespace hj3 {
		TEST(hj3, case1) {
			std::istringstream in("3 2 2 1");
			auto out = std::ostringstream();
			main(in, out);
			const auto ans = out.str();
			ASSERT_EQ("1\n2\n", ans);
		}
	}// namespace hj3

	namespace realhw167 {
		TEST(realhw167, case1) {
			std::istringstream in("5\n1.0.1.0\n1.0.0.0 beta3\n1.0.0.1 beta1\n1.0.0.0 beta2\n1.0.0.1");
			auto out = std::ostringstream();
			main(in, out);
			const auto ans = out.str();
			ASSERT_EQ("1.0.0.0 beta2\n1.0.0.0 beta3\n1.0.0.1 beta1\n1.0.0.1\n1.0.1.0\n", ans);
		}

		TEST(realhw167, case2) {
			std::istringstream in("100\n0.1000.0.1000 beta1\n1000.0.1000 beta985\n1000.0.1000.0 beta966\n1000.0.1000.0\n1000\n1000.1000 beta1000\n1000.1000.1000.1000 beta1\n0\n0.0.0.0 beta500\n1000.1000.1000 beta1000\n1000.0.1000.0\n1000.0.1000.0\n1000.0\n1000 beta923\n1000.0.1000 beta859\n1000.0\n1000.0.1000\n1000.0 beta24\n1000.0.1000.0 beta440\n1000.1000.1000 beta1\n1000.1000.1000.1000 beta1000\n1000.1000\n1000.0.1000.0\n1000.0.1000.0 beta712\n1000.0.1000.0\n1000.0\n0.0.0.0 beta1000\n0.1000.0.1000 beta1000\n0\n1000.0.1000.0 beta614\n0.0.0 beta1\n1000\n1000.0.1000\n1000.0.1000 beta593\n1000.1000.1000\n0 beta1\n0.0.0.0 beta1\n1000.0.1000.0 beta625\n1000\n1000.1000.1000.1000 beta500\n1000 beta1\n0.0\n1000.0.1000.0 beta297\n1000.1000 beta1\n0 beta1\n0.1000.0 beta1\n1000 beta790\n1000\n1000.0.1000 beta707\n1000.0 beta906\n1000.0.1000 beta854\n1000 beta1000\n0 beta1000\n1000 beta500\n1000 beta37\n0.0 beta1\n0.0 beta500\n0.1000\n1000.0.1000.0 beta977\n1000.0.1000.0 beta646\n1000.0.1000.0 beta114\n1000 beta542\n1000.0.1000 beta995\n0.1000.0.1000\n0.1000 beta1000\n1000.0\n0.1000.0\n1000\n0.0.0 beta500\n1000.0.1000\n1000.0\n1000.0.1000\n0.0.0\n1000.1000 beta500\n1000\n1000.0 beta149\n1000.0.1000 beta56\n1000.0.1000.0 beta572\n1000.0\n1000.0\n0.0.0 beta1000\n1000.0.1000.0 beta303\n1000.0.1000 beta605\n1000\n0.1000.0 beta1000\n1000.0.1000 beta844\n1000.0.1000.0 beta858\n1000.0.1000 beta524\n0 beta500\n1000 beta985\n1000.0.1000.0 beta822\n1000.1000.1000 beta500\n1000 beta808\n1000.1000.1000.1000\n1000 beta607\n1000.0\n0.0.0.0\n0.0 beta1000\n0 beta1000\n0.1000 beta1");
			auto out = std::ostringstream();
			main(in, out);
			const auto ans = out.str();
			ASSERT_EQ("0 beta1\n0 beta1\n0 beta500\n0 beta1000\n0 beta1000\n0\n0\n0.0 beta1\n0.0 beta500\n0.0 beta1000\n0.0\n0.0.0 beta1\n0.0.0 beta500\n0.0.0 beta1000\n0.0.0\n0.0.0.0 beta1\n0.0.0.0 beta500\n0.0.0.0 beta1000\n0.0.0.0\n0.1000 beta1\n0.1000 beta1000\n0.1000\n0.1000.0 beta1\n0.1000.0 beta1000\n0.1000.0\n0.1000.0.1000 beta1\n0.1000.0.1000 beta1000\n0.1000.0.1000\n1000 beta1\n1000 beta37\n1000 beta500\n1000 beta542\n1000 beta607\n1000 beta790\n1000 beta808\n1000 beta923\n1000 beta985\n1000 beta1000\n1000\n1000\n1000\n1000\n1000\n1000\n1000\n1000.0 beta24\n1000.0 beta149\n1000.0 beta906\n1000.0\n1000.0\n1000.0\n1000.0\n1000.0\n1000.0\n1000.0\n1000.0\n1000.0.1000 beta56\n1000.0.1000 beta524\n1000.0.1000 beta593\n1000.0.1000 beta605\n1000.0.1000 beta707\n1000.0.1000 beta844\n1000.0.1000 beta854\n1000.0.1000 beta859\n1000.0.1000 beta985\n1000.0.1000 beta995\n1000.0.1000\n1000.0.1000\n1000.0.1000\n1000.0.1000\n1000.0.1000.0 beta114\n1000.0.1000.0 beta297\n1000.0.1000.0 beta303\n1000.0.1000.0 beta440\n1000.0.1000.0 beta572\n1000.0.1000.0 beta614\n1000.0.1000.0 beta625\n1000.0.1000.0 beta646\n1000.0.1000.0 beta712\n1000.0.1000.0 beta822\n1000.0.1000.0 beta858\n1000.0.1000.0 beta966\n1000.0.1000.0 beta977\n1000.0.1000.0\n1000.0.1000.0\n1000.0.1000.0\n1000.0.1000.0\n1000.0.1000.0\n1000.1000 beta1\n1000.1000 beta500\n1000.1000 beta1000\n1000.1000\n1000.1000.1000 beta1\n1000.1000.1000 beta500\n1000.1000.1000 beta1000\n1000.1000.1000\n1000.1000.1000.1000 beta1\n1000.1000.1000.1000 beta500\n1000.1000.1000.1000 beta1000\n1000.1000.1000.1000\n", ans);
		}
	}// namespace realhw167

	namespace hj4 {
		TEST(hj4, case1) {
			std::istringstream in("hellonowcoder");
			auto out = std::ostringstream();
			main(in, out);
			const auto ans = out.str();
			ASSERT_EQ("hellonow\ncoder000\n", ans);
		}

		TEST(hj4, case2) {
			std::istringstream in("0");
			auto out = std::ostringstream();
			main(in, out);
			const auto ans = out.str();
			ASSERT_EQ("00000000\n", ans);
		}
	}// namespace hj4

	namespace realhw168 {
		TEST(realhw168, case1) {
			std::istringstream in("5 3\n0 1 10\n1 2 20\n3 4 40\n3\n0 2\n0 3\n3 4");
			auto out = std::ostringstream();
			main(in, out);
			const auto ans = out.str();
			ASSERT_EQ("30\n0\n40\n", ans);
		}

		TEST(realhw168, case2) {
			std::istringstream in("8 62\n0 1 56\n6 4 1\n0 0 67\n3 3 88\n2 1 11\n2 7 38\n1 7 86\n7 6 55\n6 2 93\n1 0 11\n2 7 99\n0 4 75\n1 2 76\n5 2 65\n4 5 14\n4 7 81\n2 3 29\n5 5 4\n7 5 83\n6 1 60\n3 1 85\n0 3 60\n2 0 79\n3 6 71\n0 3 6\n4 0 19\n4 4 4\n4 4 65\n5 2 87\n5 2 69\n1 3 34\n2 5 20\n2 5 91\n4 1 67\n5 5 92\n2 5 4\n3 0 12\n0 3 21\n4 6 19\n4 2 60\n3 3 86\n3 5 47\n5 2 16\n4 1 100\n6 3 65\n1 4 29\n4 4 78\n1 3 87\n5 3 9\n0 7 93\n1 1 16\n1 3 65\n1 5 24\n0 7 23\n6 2 29\n5 7 54\n7 0 90\n6 7 32\n1 7 86\n0 5 67\n1 5 53\n1 4 65\n1\n4 1");
			auto out = std::ostringstream();
			main(in, out);
			const auto ans = out.str();
			ASSERT_EQ("29\n", ans);
		}

		TEST(realhw168, case3) {
			std::istringstream in("8 35\n3 0 94\n4 2 59\n0 0 35\n4 5 75\n1 5 6\n4 0 94\n2 5 3\n2 5 76\n2 0 73\n1 2 44\n0 6 68\n4 6 4\n2 1 83\n3 5 95\n6 2 65\n5 2 97\n4 7 9\n3 3 72\n7 4 59\n6 5 92\n3 4 75\n0 5 61\n7 6 64\n4 2 23\n6 7 68\n0 4 94\n0 6 9\n1 7 27\n0 0 70\n3 2 53\n6 6 82\n7 4 45\n7 4 5\n3 4 48\n6 4 93\n7\n3 6\n1 7\n5 6\n3 3\n7 7\n4 4\n2 1");
			auto out = std::ostringstream();
			main(in, out);
			const auto ans = out.str();
			ASSERT_EQ("52\n27\n30\n0\n0\n0\n9\n", ans);
		}
	}// namespace realhw168

	namespace hj5 {
		TEST(hj5, case1) {
			std::istringstream in("0xFA93");
			auto out = std::ostringstream();
			main(in, out);
			const auto ans = out.str();
			ASSERT_EQ("64147", ans);
		}
	}// namespace hj5

	namespace realhw169 {
		TEST(realhw169, case1) {
			std::istringstream in("10\n1 2");
			auto out = std::ostringstream();
			main(in, out);
			const auto ans = out.str();
			ASSERT_EQ("4", ans);
		}

		TEST(realhw169, case2) {
			std::istringstream in("100\n2 2 1 1 2 1 1 1 1");
			auto out = std::ostringstream();
			main(in, out);
			const auto ans = out.str();
			ASSERT_EQ("18808141716", ans);
		}
	}// namespace realhw169

	namespace hj6 {
		TEST(hj6, case1) {
			std::istringstream in("180");
			auto out = std::ostringstream();
			main(in, out);
			const auto ans = out.str();
			ASSERT_EQ("2 2 3 3 5 ", ans);
		}

		TEST(hj6, case2) {
			std::istringstream in("47");
			auto out = std::ostringstream();
			main(in, out);
			const auto ans = out.str();
			ASSERT_EQ("47", ans);
		}
	}// namespace hj6

	namespace realhw117 {
		TEST(realhw117, case1) {
			std::istringstream in("5\n2 2 2 1 1\n3\n4 1 2");
			auto out = std::ostringstream();
			main(in, out);
			const auto ans = out.str();
			ASSERT_EQ("2", ans);
		}

		TEST(realhw117, case2) {
			std::istringstream in("12\n7 5 4 3 2 1 1 9 8 7 7 10\n4\n0 10 11 6");
			auto out = std::ostringstream();
			main(in, out);
			const auto ans = out.str();
			ASSERT_EQ("3", ans);
		}

		TEST(realhw117, case3) {
			std::istringstream in("6\n5 4 3 2 1 1\n1\n5");
			auto out = std::ostringstream();
			main(in, out);
			const auto ans = out.str();
			ASSERT_EQ("1", ans);
		}
	}// namespace realhw117

	namespace hj7 {
		TEST(hj7, case1) {
			std::istringstream in("5.5");
			auto out = std::ostringstream();
			main(in, out);
			const auto ans = out.str();
			ASSERT_EQ("6", ans);
		}

		TEST(hj7, case2) {
			std::istringstream in("2.499");
			auto out = std::ostringstream();
			main(in, out);
			const auto ans = out.str();
			ASSERT_EQ("2", ans);
		}
	}// namespace hj7

	namespace realhw118 {
		TEST(realhw118, case1) {
			std::istringstream in("5\n2 4 3 5 1");
			auto out = std::ostringstream();
			main(in, out);
			const auto ans = out.str();
			ASSERT_EQ("3", ans);
		}

		TEST(realhw118, case2) {
			std::istringstream in("5\n1 3 2 3 1");
			auto out = std::ostringstream();
			main(in, out);
			const auto ans = out.str();
			ASSERT_EQ("2", ans);
		}
	}// namespace realhw118

	namespace realhw119 {
		TEST(realhw119, case1) {
			std::istringstream in("2 1 3 4 4 5");
			auto out = std::ostringstream();
			main(in, out);
			const auto ans = out.str();
			ASSERT_EQ("5", ans);
		}

		TEST(realhw119, case2) {
			std::istringstream in("5 4 3 2 1");
			auto out = std::ostringstream();
			main(in, out);
			const auto ans = out.str();
			ASSERT_EQ("1", ans);
		}

		TEST(realhw119, case3) {
			std::istringstream in("968 92 642 986 111 984 886 853 682 575 15 162 553 639 523 94 614 715 279 450 283 865 478 658 440 906 974 71 229 352 572 154 786 716 297 497 679 223 766 736 374 303 184 752 175 63 492 278 305 893 444 986 293 556 945 946 319 403 916 380 335 841 904 191 95 326 214 351 806 727 581 956 725 400 212 749 53 55 726 345 850 688 161 328 435 105 949 689 230 995 211 706 817 726 240 161 566 654 295 152 56 979 552 83 130 707 259 543 495 150 159 971 124 809 623 185 102 408 188 64 911 353 184 108 929 814 386 876 309 331 668 224 696 459 161 877 182 509 297 339 544 652 287 487 552 916 782 325 904 318 244 381 751 190 883 595 941 610 720 326 353 112 169 921 24 402 339 153 437 74 817 491 16 557 102 12 841 140 881 499 18 599 651 907 851 675 728 411 861 659 874 587 318 58 669 631 181 738 818 484 213 113 45 295 914 423 265 229 117 443 418 977 844 191 722 904 949 396 403 458 364 807 430 855 179 31 926 838 759 872 927 988 524 808 132 262 708 122 4 750 902 30 42 839 641 648 422 748 92 45 616 97 947 534 356 31 120 918 301 342 584 140 17 327 415 888 5 443 236 724 113 103 993 120 709 230 44 531 241 937 575 93 956 425 116 276 99 681 642 613 372 629 203 151 400 451 650 856 975 496 680 1000 911 429 941 656 876 119 810 442 936 740 239 732 511 110 94 722 637 950 347 529 195 939 701 503 986 821 725 101 843 475 349 878 484 710 14 117 297 284 775 804 290 282 617 960 338 350 704 889 716 48 951 151 577 559 566 416 29 872 528 554 632 424 415 787 292 796 907 894 297 85 185 462 385 949 242 980 264 801 476 505 160 454 523 248 538 21 647 28 424 327 722 686 376 34 192 694 318 372 530 364 298 845 475 74 821 806 418 721 795 750 120 986 255 789 680 724 525 473 660 240 827 575 541 951 393 821 456 746 683 358 912 126 633 539 291 948 607 133 176 803 110 700 333 967 248 736 880 606 647 523 24 965 129 261 662 46 721 875 913 263 140 614 360 968 226 688 886 194 610 64 278 196 860 702 701 549 160 552 397 900 872 704 2 112 622 955 882 754 22 502 330 842 891 661 597 100 629 451");
			auto out = std::ostringstream();
			main(in, out);
			const auto ans = out.str();
			ASSERT_EQ("1", ans);
		}
	}// namespace realhw119
};// namespace nowcoder