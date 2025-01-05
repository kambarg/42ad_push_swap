#!/bin/bash
echo "This script runs test cases for push_swap project"
echo
echo "0. No parameters passed"
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap ; echo $?
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap "" ; echo $? 
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap "" "" ; echo $?
echo
echo "1. One parameter passed"
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap 42; echo $?
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap "42" ; echo $? 
echo
echo "2. Two parameters passed"
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap 42 71; echo $?
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap 71 42; echo $? 
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap "-2435246 3455" ; echo $? 
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap "24355 -785" ; echo $? 
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap "-3274" "-374" ; echo $?
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap "-33468" "-328647852" ; echo $?
echo "3. Three parameters passed"
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap 42 7 34; echo $?
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap "71 42 -45"; echo $? 
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap "-2435246 3455" "23"; echo $? 
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap "24355" "0 -785" ; echo $? 
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap "-3274" 2 5; echo $?
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap 99 "-33468" 33; echo $?
echo
echo "4. Five parameters passed"
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap 42 7 34 -444 566; echo $?
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap "71 42 -45 0 23"; echo $? 
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap "-2435246 3455" "23 34 65"; echo $? 
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap 2 24355 "77 0 -785" ; echo $? 
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap "-3274" 2 5 78 -99; echo $?
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap 99 "34 -33468" 0 33; echo $?
echo
echo "Pass invalid input parameters"
echo "1. Non-integer parameter:"
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap 14473a 38 -93
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap 131 45 -34 0 58975d
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap 6261 12792 .11702 2327 4707 2956 10671 5872 1419 10747 3157 3761 4784 676 1268 2416 1428 12006 1414 7678 4873 2652 8016 12456 7874 8683 11757 11365 13509 10133 4645 11608 6407 744 7354 12275 5639 10858 12624 7286 10356 1582 12283 7364 5286 5011 899 776 3139 4288 530 8962 3907 11902 3538 9511 9572 9379 9907 4398 2443 13457 13687 5206 7846 5033 1484 11956 7225 7394 3535 14189 12356 6733 1548 106 11532 4057 8112 4742 12296 5764 2319 2596 379 2198 8091 11248 5569 10444 8385 11494 7365 11881 3778 8354 3028 5426 2644 8526
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap "98g 65 23"
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap "23" "456" ""
echo "2. param < INT_MIN || param > INT_MAX:"
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap -42 56 2147483647 
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap -42 56 2147483648
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap 11 56 -2147483648
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap 11 56 -2147483649
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap -42 56 2147483647 3254 4756467
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap -42 56 2147483648 5677 -383764
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap "11 56 -2147483648" 38475 -3763
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap 11 56 -2147483649 233 56667
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap -42 56 2147483647 3254 4756467 3 5 7 8
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap -42 56 2147483648 5677 -383764 76 33 566 87
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap "11 56 -2147483648" 38475 -3763 1 2 3 4
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap 11 56 -2147483649 233 56667 -44 -34 -65
echo "3. Duplicates:"
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap 11 56 11
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap 11 56 11 -9 0
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap 11 56 "11 12 34" 45
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap 11 56 -7483649 233 56667 -11 0 56
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap "11 56" "11 34"
echo
echo "Check correct sort"
echo "1. Pass correct 3 nums:"
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap 11 56 -45
ARG="11 56 -45"; ./push_swap $ARG | ./checker_linux $ARG
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap -9 0 15
ARG="-9 0 15"; ./push_swap $ARG | ./checker_linux $ARG
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap 111 56 -11
ARG="111 56 -11"; ./push_swap $ARG | ./checker_linux $ARG
echo
echo "2. Pass correct 5 nums:"
ARG="11 56 121 9747 32864"; ./push_swap $ARG | ./checker_linux $ARG
ARG="11 56 121 9747 32864"; ./push_swap $ARG | wc -l
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap 11 56 121 9747 32864
ARG="3535 -11 -56 -121 -9747"; ./push_swap $ARG | ./checker_linux $ARG
ARG="3535 -11 -56 -121 -9747"; ./push_swap $ARG | wc -l
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap 3535 -11 -56 -121 -9747
ARG="-3535 11 56 -121 0"; ./push_swap $ARG | ./checker_linux $ARG
ARG="-3535 11 56 -121 0"; ./push_swap $ARG | wc -l
valgrind  --leak-check=full --show-leak-kinds=all ./push_swap -3535 11 56 -121 0
echo
echo "3. Pass correct random 100 nums - to be 1000 ops in avarage" 
echo "3. Pass correct random 500 nums - to be 6700 ops in avarage" 

