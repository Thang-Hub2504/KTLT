#include <stdio.h>
#include <string.h>
void tiendienK(int k, int a, int b);
void tiendienG(int k, int a, int b);

int main(){
	nhaplai:
	tiendienK;
	int csc, csm;
	int k=csm-csc;
	char loaidien;
	printf("\n nhap chi so dien cu(kw):\n");
		scanf("%d", &csc);
	printf("\n nhap chi so dien moi(kw):\n");
		scanf("%d", &csm);
	if (csm<csc){
		printf("vui long nhap lai! chi so cu phai lon hon hoac bang chi so moi");
			goto nhaplai;
	} else {
		printf("loai dien kinh doanh: K(1)\nloai dien gia dinh: G(2)\n");
		printf("vui long nhap loai dien:");
			scanf("%d", &loaidien);
				switch(loaidien){
					case 1:
						tiendienK(csc, csm, k);
						break;
					case 2:
						tiendienG(csc, csm, k);
						break;
		}
	}
return 0;
}

void tiendienK(int a, int b, int k){
	k=a-b;
	float tiendien=0;
	if (k>0 && k<=50){
		tiendien=k*1200;
	} else {
	if (k>50 && k<=100){
		tiendien=50*1200+(k-50)*1500;
		} else {
	if (k>100){
		tiendien=50*1200+50*1500+(k-100)*1800;
			}		
		}
	}
	printf("tong so tien dien la:%f", tiendien*1.2);	
}

void tiendienG(int x, int y, int z){
	z=x-y;
	float tiendien=0;
	if (z>0 && z<=50){
		tiendien=tiendien*1200;
	} else {
	if (z>50 && z<=100){
		tiendien=50*1200+(z-50)*1500;
		} else {
	if (z>100){
		tiendien=50*1200+50*1500+(z-100)*1800;
			}		
		}
	}
	printf("tong so tien dien la:%d", tiendien);
}
