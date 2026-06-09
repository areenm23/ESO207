#include<stdio.h>
#include<stdlib.h>
int comparator(const void* p1,const void* p2) { 
    const int(*x)[3]=p1; 
    const int(*y)[3]=p2; 
    return (*x)[2]-(*y)[2]; 
}
void dsu(){
    int n;
    scanf("%d",&n);
    int q;
    scanf("%d",&q);
    int a[n+1];
    int p[n+1];
    for(int i=1;i<=n+1;i++){
        a[i]=i;
        p[i]=i;
    }
    for(int i=0;i<q;i++){
        int o,i,j;
        scanf("%d %d %d",&o,&i,&j);
        if(o==0){
            p[j]=i;
        }
        else if(o==1){
            int k=i;
            while(p[k]!=k){
                k=p[i];
            }
            int l=j;
            while(l!=p[l]){
                l=p[l];
            }
            if(k==l) printf("1 ");
            else printf("0 ");
        }
    }
}
int fp(int c,int p[]){
    if(c==p[c]) return c;
    else return p[c];
}
void unison(int u,int v,int p[]){
    int p1=fp(u,p);
    int p2=fp(v,p);
    p[v]=p1;
    return;
}
void mst(){
    int n;
    scanf("%d",&n);
    int egs[10101][3];
    int k=0;
    for(int i=0;i<n;i++){
        int j=0;
        while(1){
            scanf("%d",&j);
            if(j==-1) break;
            int w;
            scanf("%d",&w);
            if(j<=i) continue;
            egs[k][0]=i;
            egs[k][1]=j;
            egs[k][2]=w;
            k++;
        }
    }
    int noe=k;
    int org[k][3];
    for(int i=0;i<k;i++){
        org[i][0]=egs[i][0];
        org[i][1]=egs[i][1];
        org[i][2]=egs[i][2];
    }
    qsort(org,k,sizeof(org[0]),comparator);
    // free(egs);
    int p[n];
    for(int i=0;i<n;i++){
        p[i]=i;
    }
    int mc=0;
    int me=0;
    for(int i=0;i<k,me<n-1;i++){
        int v1=org[i][0];
        int v2=org[i][1];
        int wt=org[i][2];
        int p1=fp(v1,p);
        int p2=fp(v2,p);
        if(p1!=p2){
            unison(v1,v2,p);
            mc+=wt;
            me++;
        }
    }
    printf("%d ",mc);
}
int main(){
    int flag;
    scanf("%d",&flag);
    if(flag==0){
        dsu();
    }
    else if(flag==1){
        mst();
    }
}