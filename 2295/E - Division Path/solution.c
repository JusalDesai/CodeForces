#include<stdio.h>
int points[200005][2];
int grid[1002][1002];
int main()
{
    int test;
    scanf("%d",&test);
    while(test--)
    {
        int num;
        scanf("%d",&num);
        int maxX=0,maxY=0;
        for(int i=0;i<num;i++)
        {
            scanf("%d %d",&points[i][0],&points[i][1]);
            if(points[i][0]>maxX)
            {
                maxX=points[i][0];
            }
            if(points[i][1]>maxY)
            {
                maxY=points[i][1];
            }
        }
        for(int x=0;x<=maxX;x++)
        {
            for(int y=0;y<=maxY;y++)
            {
                grid[x][y]=0;
            }
        }
        for(int i=0;i<num;i++)
        {
            grid[points[i][0]][points[i][1]]++;
        }
        for(int x=1;x<=maxX;x++)
        {
            for(int y=1;y<=maxY;y++)
            {
                int maxPrev=grid[x-1][y]>grid[x][y-1]?grid[x-1][y]:grid[x][y-1];
                grid[x][y]+=maxPrev;
            }
        }
 
        int result=grid[maxX][maxY];
        printf("%d
",result);
    }
 
    return 0;
}