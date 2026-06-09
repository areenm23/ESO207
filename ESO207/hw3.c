#include<stdio.h>
#include<stdlib.h>
struct hn{
    int v;
    int d;
};
struct minheap{
    int size;
    int* pos;
    int cap;
    struct hn** harray;
};
struct minheap* createmh(int cap) {
    struct minheap* heap=(struct minheap*)malloc(sizeof(struct minheap));
    heap->pos=(int*)malloc(cap*sizeof(int));
    heap->size=0;
    heap->cap=cap;
    heap->harray=(struct hn**)malloc(cap*sizeof(struct hn*));
    return heap;
}
struct hn* newn(int v, int d) {
    struct hn* mn=(struct hn*)malloc(sizeof(struct hn));
    mn->v=v;
    mn->d=d;
    return mn;
}
int l(int i){
    return 2*i+1;
}
int r(int i){
    return 2*i+1+1;
}
int p(int i){
    return (i-1)/2;
}
void swap(struct hn** a,struct hn** b){
    struct hn* temp=*a;
    *a=*b;
    *b=temp;
}
void mhp(struct minheap*mso,int i){
    int idx=i;
    if(l(i)<mso->size && mso->harray[l(i)]->d <mso->harray[i]->d){
        i=l(i);
    }
    if(r(i)<mso->size && mso->harray[r(i)]->d <mso->harray[i]->d){
        i=r(i);
    }
    if(i!=idx){
        struct hn*small=mso->harray[i];
        struct hn*id=mso->harray[idx];
        mso->pos[small->v]=idx;
        mso->pos[id->v]=i;
        swap(&mso->harray[i],&mso->harray[idx]);
        mhp(mso,i);
    }
}
struct hn* minnode(struct minheap*mso){
    struct hn*root=mso->harray[0];
    struct hn*leaf=mso->harray[mso->size -1];
    mso->harray[0]=leaf;
    mso->pos[leaf->v]=0;
    mso->pos[root->v]=mso->size-1;
    mso->size=mso->size-1;
    mhp(mso,0);
    return root;
}
void deck(struct minheap*mso,int v,int dis){
    int i=mso->pos[v];
    mso->harray[i]->d=dis;
    while(i&&mso->harray[i]->d < mso->harray[p(i)]->d){
        mso->pos[mso->harray[i]->v]=p(i);
        mso->pos[mso->harray[p(i)]->v]=i;
        swap(&mso->harray[i],&mso->harray[p(i)]);
        i=p(i);
    }
}
int main(){
    int n;
    scanf("%d ",&n);
    int adjm[n][n];
    int wt[n][n];
    int dis[n];
    int I=2147483647;//INT_MAX
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            adjm[i][j]=0;
            wt[i][j]=-1;
        }
        dis[i]=I;
    }
    for(int i=0;i<n;i++){
        int j=1,v=n+1;
        while(1){
            scanf("%d",&j);
            if(j==-1) break;
            scanf("%d ",&v);
            wt[i][j]=v;
            adjm[i][j]=1;
        }
    }
    int so;
    scanf("%d",&so);
    // printf("%d",so);
    struct minheap* mso=createmh(n);
    for(int i=0;i<n;i++){
        mso->harray[i]=newn(i,dis[i]);
        mso->pos[i]=i;
    }
    dis[so]=0;
    deck(mso,so,dis[so]);
    mso->size=n;
    int rank[n];
    int ptr=0;
    while(mso->size!=0){
        struct hn* m=minnode(mso);
        int u=m->v;
        rank[ptr]=u;
        ptr++;
        for(int i=0;i<n;i++){
            if(adjm[u][i]==1){
                int vs=wt[u][i];
                if(1&&dis[u]!=I &&vs+dis[u]<dis[i]){
                    dis[i]=vs+dis[u];
                    deck(mso,i,dis[i]);
                }
            }
        }
    }
    for(int i=0;i<n;i++) printf("%d %d ",rank[i],dis[rank[i]]);
}