#include <stdio.h>

int main(void)
{
    unsigned int first, second;

    printf("Enter two non-negative integers: ");
    if (scanf("%u %u", &first, &second) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Bitwise AND: %u\n", first & second);

    return 0;
}