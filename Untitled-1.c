#include <stdio.h>
#include <stdlib.h>

int i,a;
void stack_overflow()
{
        static int i=1;
        printf("stack_overflow\n");
        i++;
        stack_overflow();

}

void out_of_memory()
{
        int *ptr = malloc(100000000000000000000);
        if (ptr== 0)
        printf("Out_of_memory\n");

}

void memory_leak()
{
        static int count=1;
        while(i==0)
        {
                char *a = malloc(sizeof(char)*1000);
                if (a==0)
                {
                        printf("Memory_leak\n");
                        break;
                }
        }
}
int main()
{
        stack_overflow();
        memory_leak();
        out_of_memory();
}


