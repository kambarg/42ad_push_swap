#include <stdbool.h>
#include <stdio.h>

bool is_num(char *str) {
    int j = 0;

    while (str[j] == ' ' || (str[j] >= '\t' && str[j] <= '\r'))
        j++;
    if (str[j] == '-')
        j++;
    else if (str[j] == '+')
        j++;
    while (str[j] >= '0' && str[j] <= '9')
        j++;
    if (str[j] == '\0')
        return 1;
    return 0;
}

int main(int argc, char *argv[]) {
    int k;
    bool is_all_nums;

    is_all_nums = 1;
    k = 1; // Start from 1 to skip the program name
    while (k < argc) {
        if (is_num(argv[k]) == 0)
            is_all_nums = 0;
        k++;
    }
    printf("is all nums = %d\n", is_all_nums);
    return 0;
}