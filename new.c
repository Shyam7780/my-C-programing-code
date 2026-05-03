#include<stdio.h>
int addmul(int ii,int jj)
{
    int kk,ll;
    kk=ii+jj;
    ll=ii*jj;
    return (ll,kk);
}
int main()
{
    int i=3,j=4,k,l;
    k=addmul(i,j);
    l=addmul(i,j);
    printf("%d %d\n",k,l);
    return 0;
}
