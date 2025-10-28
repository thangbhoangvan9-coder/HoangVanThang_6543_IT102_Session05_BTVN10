#include<stdio.h>


int main(){
	int sokwh, hotieudung;
	double tienbacthang = 0, phuphi = 0, tiendien = 0;
	
	printf("nhap so dien tieu thu: ");
	scanf("%d", &sokwh);
	printf("nhap loai ho tieu dung (1: ho gia dinh, 2: ho kinh doanh, 3: ho san xuat)");
	scanf("%d", &hotieudung);
	
	if(sokwh <= 50){
		tienbacthang = sokwh * 1500;
	}
	else if(sokwh <= 100){
		tienbacthang = 50 * 1500 + (sokwh - 50) * 2000;
	}
	else if(sokwh <= 200){
		tienbacthang = 50 * 1500 + 50 * 2000 + (sokwh - 100) * 2500; 
	}
	else {
		tienbacthang = 50 * 1500 + 50 * 2000 + 50 * 2500 + (sokwh - 200) * 3000;
	}
	
	switch(hotieudung){
		case 1:
			phuphi = tienbacthang * 0.05;
			break;
		case 2:
			phuphi = tienbacthang * 0.1;
			break;
		case 3:
			phuphi = tienbacthang * 0.08;
			break;
		default:
			printf("loai ho khong hop le");
		
	}
	
	tiendien = tienbacthang + phuphi;
	
	
	printf("\n ket qua \n");
	printf("so dien tieu thu %d kwh\n", sokwh);
	printf("loai ho tieu dung %d\n", hotieudung);
	printf("tien tang bac %.0f vnd\n", tienbacthang);
	printf("phu phi %.0f vnd\n", phuphi);
    printf( "Tong tien dien: %.0lf VND\n", tiendien);
	
	
	
	
}