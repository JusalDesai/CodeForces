#include<stdio.h>
int value[200001];
int runs[200001];
int main()
{
    int tests;
    int round;
    int size;
    int length;
    int index;
    int window;
    int answer;
    scanf("%d",&tests);
    for(round=0; round<tests;round++)
    {
        scanf("%d %d", &size,&length);
 
        for(index=1; index<=size;index++)
        {
            scanf("%d", &value[index]);
 
            if(index>1 && value[index]==value[index-1])
            {
                runs[index]= runs[index-1]+1;
            }
            else
            {
                runs[index]=1;
            }
        }
        window=size-length+1;
        answer=0;
 
        for(index=1; index<=length; index++)
        {
            if(runs[index+size-length] >= window)
            {
                answer++;
            }
        }
        printf("%d
",answer);
    }
    return 0;
}