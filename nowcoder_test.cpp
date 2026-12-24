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

	namespace realhw90 {
		TEST(realhw90, case1) {
			std::istringstream in("1 1 2 4 3 6");
			auto out = std::ostringstream();
			main(in, out);
			const auto ans = out.str();
			ASSERT_EQ("1 2 3 \n1 4 6 ", ans);
		}

		TEST(realhw90, case2) {
			std::istringstream in("1 1 1 2");
			auto out = std::ostringstream();
			main(in, out);
			const auto ans = out.str();
			ASSERT_EQ("null", ans);
		}

		TEST(realhw90, case3) {
			std::istringstream in("355 383 549 650 183 502 932 370 316 989 52 921 762 263 769 381 150 56 911 630 780 644 107 500 927 434 147 977 993 423 947 761 319 31 824 791 414 822 497 398 713 641 344 946 543 910 144 527 20 371 474 889 483 668 801 60 862 366 779 804 782 581 905 839 54 974 699 958 529 755 166 550 439 9 965 539 629 814 574 413 176 794 722 143 213 464 361 775 591 838 325 551 473 567 737 938 985 733 169 724 452 587 359 693 25 670 535 110 745 639 304 772 514 939 545 101 811 875 778 504 799 540 353 459 831 490 500 73 288 547 189 512 399 393 135 478 498 458 954 734 593 846 771 379 181 929 569 349 351 386 7 783 129 205 583 896 237 13 387 154 476 378 969 16 780 162 519 680 231 695 265 214 73 318 68 394 197 931 242 449 204 624 871 435 208 461 659 843 940 528 87 427 16 651 991 847 524 12 658 180 87 175 907 228 99 295 481 573 308 962 837 971 45 128 247 913 751 758 2 542 450 717 518 269 170 123 403 11 41 987 301 657 374 188 470 787 610 813 338 225 451 70 281 976 525 419 34 586 98 877 440 132 105 533 331 692 685 66 808 148 24 684 300 404 909 842 488 186 531 58 260 445 502 130 406 314 959 876 362 523 246 732 517 72 255 963 341 243 738 185 64 979 290 522 199 268 892 39 477 849 683 448 40 48 548 390 635 869 829 729 277 119 510 149 566 944 84 146 264 447 37 608 740 358 600 133 92 520 665 930 836 278 258 420 539 718 179 193 269 273 282 720 752 6 706 676 604 111 222 275 42 882 203 562 422 292 919 264 872 221 373 978 597 234 460 753 863 161 121 964 742 289 439 596 637 575 625 726 346 137 754 233 1000 942 96 776 134 59 895 309 428 421 44 594 420 764 900 332 283 53 601 116 694 207 244 827 100 618 979 835 923 690 605 319 238 817 262 272 710 563 328 716 558 8 453 660 828 442 952 486 870 509 873 945 797 165 951 857 675 236 674 956 491 867 93 456 463 456 177 311 673 215 425 986 662 228 432 647 697 941 5 638 949 299 888 182 489 36 821 468 324 786 724 854 893 385 198 330 475 819 978 216 528 415 852 392 136 552 689 309 62 614 108 800 599 194 633 259 891 499");
			auto out = std::ostringstream();
			main(in, out);
			const auto ans = out.str();
			ASSERT_EQ("2 5 6 7 8 9 11 12 13 16 20 24 25 31 34 36 37 39 40 41 42 44 45 48 52 53 54 56 58 59 60 62 64 66 68 70 72 73 84 87 92 93 96 98 99 100 101 105 107 108 110 111 116 119 121 123 128 129 130 132 133 134 135 136 137 143 144 146 147 148 149 150 154 161 162 165 166 169 170 175 176 177 179 180 181 182 183 185 186 188 189 193 194 197 198 199 203 204 205 207 208 213 214 215 216 221 222 225 228 231 233 234 236 237 238 242 243 244 246 247 255 258 259 260 262 263 264 265 268 269 272 273 275 277 278 281 282 283 288 289 290 292 295 299 300 301 304 308 309 311 314 316 318 319 324 325 328 330 331 332 338 341 344 346 349 351 353 355 358 359 361 362 366 370 371 373 374 378 379 381 383 385 386 387 390 392 393 394 398 399 403 404 406 413 414 415 419 420 421 422 423 425 427 428 432 434 435 439 440 442 445 447 448 449 450 451 452 453 456 458 459 460 461 463 464 468 470 473 474 475 476 477 478 481 483 486 488 489 490 491 497 498 500 502 528 539 724 780 978 979 \n16 73 87 228 264 269 309 319 420 439 456 499 500 502 504 509 510 512 514 517 518 519 520 522 523 524 525 527 528 529 531 533 535 539 540 542 543 545 547 548 549 550 551 552 558 562 563 566 567 569 573 574 575 581 583 586 587 591 593 594 596 597 599 600 601 604 605 608 610 614 618 624 625 629 630 633 635 637 638 639 641 644 647 650 651 657 658 659 660 662 665 668 670 673 674 675 676 680 683 684 685 689 690 692 693 694 695 697 699 706 710 713 716 717 718 720 722 724 726 729 732 733 734 737 738 740 742 745 751 752 753 754 755 758 761 762 764 769 771 772 775 776 778 779 780 782 783 786 787 791 794 797 799 800 801 804 808 811 813 814 817 819 821 822 824 827 828 829 831 835 836 837 838 839 842 843 846 847 849 852 854 857 862 863 867 869 870 871 872 873 875 876 877 882 888 889 891 892 893 895 896 900 905 907 909 910 911 913 919 921 923 927 929 930 931 932 938 939 940 941 942 944 945 946 947 949 951 952 954 956 958 959 962 963 964 965 969 971 974 976 977 978 979 985 986 987 989 991 993 1000 ", ans);
		}
	}// namespace realhw90

	namespace realhw91 {
		TEST(realhw91, case1) {
			std::istringstream in("3 3\n1 2 0\n0 3 1\n1 0 2\n0 0 2 0\n2 2");
			auto out = std::ostringstream();
			main(in, out);
			const auto ans = out.str();
			ASSERT_EQ("7", ans);
		}

		TEST(realhw91, case2) {
			std::istringstream in("3 3\n1 0 0\n0 3 1\n1 0 2\n0 0 2 0\n2 2");
			auto out = std::ostringstream();
			main(in, out);
			const auto ans = out.str();
			ASSERT_EQ("-1", ans);
		}
	}// namespace realhw91

	namespace realhw92 {
		TEST(realhw92, case1) {
			std::istringstream in("4 5\n0 2 3 4\n2 -1 -1 4\n2 0 -1 3\n4 4 4 4\n4 0 0 1");
			auto out = std::ostringstream();
			main(in, out);
			const auto ans = out.str();
			ASSERT_EQ("11", ans);
		}

		TEST(realhw92, case2) {
			std::istringstream in("1 1\n-10");
			auto out = std::ostringstream();
			main(in, out);
			const auto ans = out.str();
			ASSERT_EQ("10", ans);
		}

		TEST(realhw92, case3) {
			std::istringstream in("4 4\n0 2 3 4\n2 0 0 4\n2 0 0 3\n4 4 4 4");
			auto out = std::ostringstream();
			main(in, out);
			const auto ans = out.str();
			ASSERT_EQ("8", ans);
		}

		TEST(realhw92, case4) {
			std::istringstream in("2 2\n-500 -500\n-500 -500");
			auto out = std::ostringstream();
			main(in, out);
			const auto ans = out.str();
			ASSERT_EQ("2000", ans);
		}
	}// namespace realhw92

	namespace realhw45 {
		TEST(realhw45, case1) {
			std::istringstream in("5\n1.126.127.128\n3.36.80.34\n35.107.224.55\n101.21.35.63\n80.42.126.88");
			auto out = std::ostringstream();
			main(in, out);
			const auto ans = out.str();
			ASSERT_EQ("1.126.127.128 101.21.35.63 3.36.80.34 80.42.126.88 35.107.224.55 ", ans);
		}
	}// namespace realhw45

	namespace realhw46 {
		TEST(realhw45, case1) {
			std::istringstream in("12 8 4\n50 1\n14 32\n15 2\n22 88\n42 14\n25 14\n9 40\n35 50");
			auto out = std::ostringstream();
			main(in, out);
			const auto ans = out.str();
			ASSERT_EQ("3", ans);
		}
	}// namespace realhw46

	namespace realhw47 {
		TEST(realhw47, case1) {
			std::istringstream in("8\n50 50 1 14 32 15 2 22\n11\n88 42 14 25 14 9 40 35 50 17 32");
			auto out = std::ostringstream();
			main(in, out);
			const auto ans = out.str();
			ASSERT_EQ("7", ans);
		}
	}// namespace realhw47
};// namespace nowcoder