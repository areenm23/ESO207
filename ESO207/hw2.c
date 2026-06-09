#include<stdio.h>
void stack(int max){
    int arr[max];
    int head=-1;
    int a;
    while(1){
        scanf("%d",&a);
        if(a==0){
            for(int i=0;i<=head;i++)printf("%d ",arr[i]);
            printf("\n");
        }
        else if(a==1){
            int b;
            scanf("%d",&b);
            if(head==max-1){
                printf("-1\n");
                break;
            }
            arr[++head]=b;
        }
        else if(a==2){
            if(head==-1){
                printf("-1\n");
                break;
            }
            printf("%d\n",arr[head]);
            head--;
        }
        else if(a==3){
            break;
        }
    }
}
void queue(int max){
    int arr[max];
    int head=0;
    int tail=0;
    int a;
    while(1){
        scanf("%d",&a);
        if(a==0){
            int i=head,j=tail;
            if(head<tail){
                while(i!=j){
                    printf("%d ",arr[i]);
                    i++;
                }
                printf("\n");
                // continue;
            }
            else if(tail<head){
                while(i!=max){
                    printf("%d ",arr[i]);
                    i++;
                }
                i=0;
                while(i!=tail){
                    printf("%d ",arr[i]);
                    i++;
                }
                printf("\n");
            }
            if(tail==head) printf("\n");
        }
        else if(a==1){
            int b;
            scanf("%d",&b);
            if( (head==tail+1) || (head==0&& tail==max-1)){
                printf("-1\n");
                break;
            }
            arr[tail]=b;
            if(tail==max-1) tail=0;
            else tail=tail+1;
        }
        else if(a==2){
            if(head==tail){
                printf("-1\n");
                break;
            }
            printf("%d\n",arr[head]);
            if(head<max-1)head++;
            else head=0;
        }
        else if(a==3){
            break;
        }
    }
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
void mhp(int a[],int x,int siz){
    int mi=x;
    if(l(x)<siz&&a[l(x)]<a[mi]){
        mi=l(x);
    }
    if(r(x)<siz&&a[r(x)]<a[mi]){
        mi=r(x);
    }
    if(mi!=x){
        int temp=a[x];
        a[x]=a[mi];
        a[mi]=temp;
        mhp(a,mi,siz);
    }
    else return;
}
void deck(int arr[],int x,int newk){
    arr[x]=newk;
    while(1){
        if(x==0) break;
        if(arr[p(x)]<arr[x]) break;
        int temp=arr[x];
        arr[x]=arr[p(x)];
        arr[p(x)]=temp;
        x=p(x);
    }
}
void heap(int max){
    int arr[max];
    int en=0;
    int a;
    while(1){
        scanf("%d",&a);
        if(a==0){
            if(en==0){
                printf("\n");
                continue;
            }
            for(int i=0;i<en;i++){
                printf("%d ",arr[i]);
            }
            printf("\n");
        }
        else if(a==1){
            int a2;
            scanf("%d",&a2);
            if(a2>max){
                printf("-1\n");
                // for(int i=0;i<a2;i++) scanf("%d",&a2);
                break;
            }
            for(int i=0;i<a2;i++){
                int e;
                scanf("%d",&e);
                arr[i]=e;
            }
            en=a2;
            for(int i=(en/2)-1;i>=0;i--) {
                mhp(arr,i,en);
            }
        }
        else if(a==2){
            int c,d;
            scanf("%d%d",&c,&d);
            deck(arr,c-1,d);
        }
        else if(a==3){
            if(en==0){
                printf("-1\n");
                break;
            }
            printf("%d\n",arr[0]);
            int temp=arr[0];
            arr[0]=arr[en-1];
            arr[en-1]=temp;
            en--;
            mhp(arr,0,en);
        }
        else if(a==4) break;
    }
}
int main(){
    int o,MAX;
    scanf("%d %d",&o,&MAX);
    if(o==0){
        stack(MAX);
    }
    if(o==1){
        queue(MAX);
    }
    if(o==2){
        heap(MAX);
    }
    return 0;
}