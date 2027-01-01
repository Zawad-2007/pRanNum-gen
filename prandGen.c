#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdbool.h>

bool validityCheck(int gen_randNum, int exclusion_list[], int list_size)
{
    for(int i=0; i<list_size; i++)
    {
        if(exclusion_list[i] == gen_randNum)return false;
    }
    return true;
}

int prandGenerator(int start, int end)
{
    int *c = malloc(sizeof(int));
    uintptr_t intermediate = (uintptr_t)c;
    int final = (intermediate % (end - start + 1)) + start;
    free(c);

    return final;
}

int main(int argc, char* argv[])
{

    if(argc == 3)
    {
        int start, end;
        sscanf(argv[1], "%d", &start);
        sscanf(argv[2], "%d", &end);

        int size, exclusion[size];
        printf("Add an exclusion list?(y/n)");
        char opt;
        scanf("%c", &opt);
        if(opt == 'y')
        {
            printf("Size of the list : ");
            scanf("%d", &size);
            getchar();

            for(int i=0; i<size; i++)
            {
                printf("No. %d member of the list: ", i+1);
                scanf("%d", &exclusion[i]);
            }
        }

        while (1)
        {
            int final = prandGenerator(start, end);
            if(validityCheck(final, exclusion, size))
            {
                printf("%d\n", final);
                break;
            }
        }

        return 0;
    }
    else
    {
        printf("Usage : %s <start> <end>\n",argv[0]);
        return 1;
    }

}
