#include <stdio.h>
#include <string.h>
int main()
{
    char key[26], p[100], a[5][5], used[26]={0};
    int i,j,k=0,r1,c1,r2,c2;
    printf("Enter key: ");
    scanf("%s",key);
    printf("Enter plaintext: ");
    scanf("%s",p);
    for(i=0;key[i];i++)
    {
        char ch=key[i]=='J'?'I':key[i];
        if(!used[ch-'A'])
        {
            a[k/5][k%5]=ch;
            used[ch-'A']=1;
            k++;
        }
    }
    for(i=0;i<26;i++)
        if(i!=9&&!used[i])
        {
            a[k/5][k%5]='A'+i;
            k++;
        }
    printf("Ciphertext: ");
    for(i=0;p[i];i+=2)
    {
        char x=p[i]=='J'?'I':p[i];
        char y=p[i+1]?p[i+1]:'X';
        if(y=='J') y='I';
        for(j=0;j<25;j++)
        {
            if(a[j/5][j%5]==x) r1=j/5,c1=j%5;
            if(a[j/5][j%5]==y) r2=j/5,c2=j%5;
        }
        if(r1==r2)
            printf("%c%c",a[r1][(c1+1)%5],a[r2][(c2+1)%5]);
        else if(c1==c2)
            printf("%c%c",a[(r1+1)%5][c1],a[(r2+1)%5][c2]);
        else
            printf("%c%c",a[r1][c2],a[r2][c1]);
    }
    return 0;
}
