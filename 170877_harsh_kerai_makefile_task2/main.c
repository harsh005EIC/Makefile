#include <stdio.h>

/* Function declarations */
void src1_func(void);
void src2_func(void);
void src3_func(void);

int main(void)
{
    printf("Main program started\n");

    src1_func();
    src2_func();
    src3_func();

    printf("Main program finished\n");
    return 0;
}
