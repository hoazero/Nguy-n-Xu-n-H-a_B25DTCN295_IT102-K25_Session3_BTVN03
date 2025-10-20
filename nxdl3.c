#include<stdio.h>
#include<math.h>
int main(){
	float R;
	printf("Nhap ban kinh \n");
	scanf("%f",&R);
        float chu_vi, dien_tich;
        chu_vi = 2 * M_PI * R;
        dien_tich = M_PI * R * R;
        
        printf("chu vi = %.2f \n",chu_vi);
        printf("dien tich = %.2f \n",dien_tich);
	
	return 0;
}

