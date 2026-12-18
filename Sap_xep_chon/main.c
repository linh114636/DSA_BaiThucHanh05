#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct{
	char ten[20];
	int ma;
	float d1, d2, d3;
}SV;

void nhap(SV a[], int n){
	int i;
	for(i=0; i< n; i++){
		scanf("%s %d %f %f %f", a[i].ten, &a[i].ma, &a[i].d1, &a[i].d2, &a[i].d3);
	}
}

void in(SV a[], int n){
	int i;
	for(i=0; i< n; i++){
		printf("\n%d %s %.2f %.2f %.2f %.2f\n", a[i].ma, a[i].ten, a[i].d1, a[i].d2, a[i].d3, (a[i].d1 + a[i].d2 + a[i].d3)/3);
	}
}

void sap_xep_ten(SV a[], int n){
	int vtmin;
	int i, j;
	SV tam;
	for(i=0; i< n - 1; i++){
		vtmin = i;
		for(j = i+1; j < n ; j++)
			if(strcmp(a[j].ten, a[vtmin].ten)<0) vtmin = j;
		if(vtmin!= i){
			tam = a[vtmin];
			a[vtmin] = a[i];
			a[i] = tam;
		}	
	}
}
void sap_xep_ma(SV a[], int n){
	int vtmin;
	int i, j;
	SV tam;
	for(i=0; i< n - 1; i++){
		vtmin = i;
		for(j = i+1; j < n ; j++)
			if(a[j].ma < a[vtmin].ma) vtmin = j;
		if(vtmin!= i){
			tam = a[vtmin];
			a[vtmin] = a[i];
			a[i] = tam;
		}	
	}
}


int main(){
	SV *a;
	int x, n;
	
	printf("nhap so ptu");
	scanf("%d", &n);
	
	printf("sap xep theo ten(1), ma(2)");
	scanf("%d", &x);
	
	a=(SV*) malloc(n*sizeof(SV));
	
	nhap(a,n);
	if(x==1) sap_xep_ten(a,n);
	else sap_xep_ma(a,n);
	
	printf("\nDL ban dau\n");
	in(a,n);
	
	free(a);
	a=NULL;
}
