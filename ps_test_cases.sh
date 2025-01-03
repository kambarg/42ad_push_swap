#!/bin/bash
echo "This script runs test cases for push_swap project"
echo "To test memory leaks run all commands with valgrind  --leak-check=full --show-leak-kinds=all"
echo
echo "No parameters passed"
./push_swap ; echo $?
./push_swap "" ; echo $? 
./push_swap "" "" ; echo $?
echo
echo "Pass invalid input parameters. Expected return value = Error"
echo "1. Non-integer"
./push_swap 14473a 38 -93
./push_swap 131 45 -34 0 58975d
./push_swap 6261 12792 .11702 2327 4707 2956 10671 5872 1419 10747 3157 3761 4784 676 1268 2416 1428 12006 1414 7678 4873 2652 8016 12456 7874 8683 11757 11365 13509 10133 4645 11608 6407 744 7354 12275 5639 10858 12624 7286 10356 1582 12283 7364 5286 5011 899 776 3139 4288 530 8962 3907 11902 3538 9511 9572 9379 9907 4398 2443 13457 13687 5206 7846 5033 1484 11956 7225 7394 3535 14189 12356 6733 1548 106 11532 4057 8112 4742 12296 5764 2319 2596 379 2198 8091 11248 5569 10444 8385 11494 7365 11881 3778 8354 3028 5426 2644 8526
./push_swap "98g 65 23"
./push_swap "23" "456" ""