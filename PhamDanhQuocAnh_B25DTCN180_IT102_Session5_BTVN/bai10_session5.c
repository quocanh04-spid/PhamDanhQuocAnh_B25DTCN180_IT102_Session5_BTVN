#include <stdio.h>

main() {
	float ElectricityUsage, ElectricityConsumption, AdditionFee, TotalBill ;
	int ConsumeType ;
	float ADDITION_FEE_FAMILY = 0.05, ADDITION_FEE_BUSINESS = 0.1, ADDITION_FEE_CONDUCTION = 0.08 ;
	float PRICE_LEVEL_1 = 1500, PRICE_LEVEL_2 = 2000, PRICE_LEVEL_3 = 2500, PRICE_LEVEL_4 = 3000 ;
	
	printf("Nhap vao so dien tieu thu cua thang :") ;
	scanf("%f",&ElectricityUsage) ;
	
	printf("Nhap loai ho tieu thu :") ;
	scanf("%d",&ConsumeType) ;
	
	if(ElectricityUsage <= 50){
		ElectricityConsumption = ElectricityUsage * PRICE_LEVEL_1 ;
	}else if(ElectricityUsage <= 100){
		ElectricityConsumption = 50 * PRICE_LEVEL_1 + (ElectricityUsage - 50) * PRICE_LEVEL_2 ;
	}else if(ElectricityUsage <= 200){
		ElectricityConsumption = 50 * PRICE_LEVEL_1 + 50 * PRICE_LEVEL_2 + (ElectricityUsage - 100) * PRICE_LEVEL_3 ;
	}else if(ElectricityUsage >200){
		ElectricityConsumption = 50 * PRICE_LEVEL_1 + 50 * PRICE_LEVEL_2 + 100 * PRICE_LEVEL_3 + (ElectricityUsage - 200) * PRICE_LEVEL_4 ;
	}
	switch(ConsumeType){
		case 1:
			AdditionFee = ElectricityConsumption * ADDITION_FEE_FAMILY ;
			break ;
		case 2:
			AdditionFee = ElectricityConsumption * ADDITION_FEE_BUSINESS ;
			break ;
		case 3:
			AdditionFee = ElectricityConsumption * ADDITION_FEE_CONDUCTION ;
			break ;	
			
	}TotalBill = ElectricityConsumption + AdditionFee ;
	
	printf ("Tong tien phai tra la : %.2f vnd",TotalBill) ;
	return 0 ;
}
