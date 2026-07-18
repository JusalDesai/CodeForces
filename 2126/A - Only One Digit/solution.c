#include <stdio.h>
#include <string.h>
int main(){
    int t;
    scanf("%d", &t);
    while(t--){
        char s[16];
        scanf("%s", s);
        char best = '9';
        int len = strlen(s);
        for(int i = 0; i < len; i++){
            if(s[i] < best) best = s[i];
        }
        printf("%d
", best - '0');
    }
    return 0;
}