#include <stdio.h>
int main(void){
    int 入力;
    long 出力=0;
    scanf("%d",&入力);
    if(入力<0){
        printf("NG");
        return 0;
    }
    for(int 回数=1;;回数++){
        if(回数>入力)break;//回数が入力を上回ったら終了
        if(回数%3==0||回数%5==0)continue; //3と5の倍数は足さない
        出力+=回数;
    }
    printf("%ld",出力);
    return 0;
}
