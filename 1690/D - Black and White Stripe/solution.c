#include<stdio.h>
 
char s[200005];
 
int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        int n,k;
        scanf("%d %d",&n,&k);
        scanf("%s",s);
        int white=0;
        for(int i=0;i<k;i++){
            if(s[i]=='W'){
                white++;
            }
        }
        int best=white;
        for(int i=k;i<n;i++){
            if(s[i]=='W'){
                white++;
            }
            if(s[i-k]=='W'){
                white--;
            }
            if(white<best){
                best=white;
            }
        }
        printf("%d
",best);
    }
    return 0;
}