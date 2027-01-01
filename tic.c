#include<stdio.h>
char b[9];
void show(){
    printf("\n %c | %c | %c\n---+---+---\n",b[0],b[1],b[2]);
    printf(" %c | %c | %c\n---+---+---\n",b[3],b[4],b[5]);
    printf(" %c | %c | %c\n\n",b[6],b[7],b[8]);
}
int won(){
    int w[8][3]={{0,1,2},{3,4,5},{6,7,8},{0,3,6},{1,4,7},{2,5,8},{0,4,8},{2,4,6}};
    for(int i=0;i<8;i++){
 if(b[w[i][0]]==b[w[i][1]] && b[w[i][1]]==b[w[i][2]])return 1;
    }return 0;
    }
int main(){
    char p='X';
    int move,turns =0;
    for(int i=0;i<9;i++){
        b[i]=i+'1';
    }
    while(turns<9){
        show();
        printf("player %c choose 1 to 9",p);
        int r=scanf("%d",&move);
        if(r==EOF)return 0;
        if(r!=1){scanf("%*s");continue;}
        if(move<1||move>9||b[move-1]=='X'|| b[move-1]=='O'){
            printf("invalid");continue;
        }
        b[move-1]=p;
        turns++;
        if(won()){
            show();
            printf("player %c wins\n",p);
            return 0;
        }
        p=(p=='X')?'O':'X';
    }
    show();
    printf("its a draw\n");
    return 0;
}