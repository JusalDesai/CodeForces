#include<stdio.h>
int min(int a,int b){
    return a<b?a:b;
}
int max(int a,int b){
    return a>b?a:b;
}
int main(){
    int t;
    if(scanf("%d",&t)!=1)
    return 0;
    while(t--){
        int n,k,i;
        static char word[1000005];
        static int has_l[1000005];
        scanf("%d %d",&n,&k);
        scanf("%s",word);
        has_l[n]=0;
        for(i=n-1;i>=0;i--){
            has_l[i]=has_l[i+1]||(word[i]=='l');
        }
        int o=0,charac=0;
        for(i=0;i<n-1;i++){
            if(i>=1){
                int cost_w=(word[i]=='w')?0:1;
                int cost_l=has_l[i+1]?0:1;
                int rem=k-cost_w-cost_l;
                if(rem>=0){
                    int total_o=min(i,o+rem);
                    if(total_o>=1)
                    {
                        charac=max(charac,total_o+2);
                    }
                }
            }
            if(word[i]=='o'){
                o++;
            }
        }
        printf("%d
",charac);
    }
    return 0;
}