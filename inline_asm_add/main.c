#include <stdio.h>

int add(int i, int j)
{
    int res = 0;
    asm volatile(
            "add %w[result], %w[input_i], %w[input_j]"
            : [result] "=r"(res)
            : [input_i]"r"(i), [input_j] "r"(j)
            );
    return res;
}

int main()
{
    printf("%d\n", add(1, 2));
    return 0;
}
