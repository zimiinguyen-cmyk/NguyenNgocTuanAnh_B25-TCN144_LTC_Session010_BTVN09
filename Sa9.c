#include <stdio.h>

struct SP { int ma; float gia; };

void sort(struct SP sp[], int n){
    for(int i=0;i<n-1;i++)
        for(int j=i+1;j<n;j++)
            if(sp[i].gia>sp[j].gia){
                struct SP t=sp[i]; sp[i]=sp[j]; sp[j]=t;
            }
}

int search(struct SP sp[], int n, int ma){
    int l=0,r=n-1;
    while(l<=r){
        int m=(l+r)/2;
        if(sp[m].ma==ma) return m;
        if(sp[m].ma<ma) l=m+1; else r=m-1;
    }
    return -1;
}

int main(){
    struct SP sp[100]; int n, ma;
    printf("Nhap so SP: "); scanf("%d",&n);
    for(int i=0;i<n;i++) scanf("%d%f",&sp[i].ma,&sp[i].gia);
    printf("Nhap ma can tim: "); scanf("%d",&ma);
    int k=search(sp,n,ma);
    if(k>=0) printf("Gia: %.2f\n",sp[k].gia); else printf("Khong thay\n");
    sort(sp,n);
    for(int i=0;i<n;i++) printf("%d %.2f\n",sp[i].ma,sp[i].gia);
}
