#include<stdio.h>
int main(){
	int type;
	int code;
	 
	 printf("Input your device type \n");
	 printf("Press 1 for Laptop \n");
	 printf("Press 2 for Smartphone \n");
	 printf("Press 3 for Router \n");
	 scanf("%d" , &type);
	 
	 //laptop module
	   if (type == 1){
	 	printf(" Press 10 for \"Won't turn on\" \n");
	 	printf(" press 11 for \"Overheating\" \n");
	 	printf(" Press 12 for \"Won't turn on\" \n");
	 	scanf("%d" , &code);
	 	
	 	 if ( code == 10){printf("Check power adapter and battery connections. Try a different power outlet. Remove battery and hold power button for 30 seconds.");}
		else if (code == 11){printf("Clean fans and ensure proper ventilation. Check for dust accumulation. Use a cooling pad. Monitor CPU usage");}
		else if (code == 12){printf("Run system diagnostics and check resource usage. Scan for malware. Upgrade RAM if necessary. Defragment hard drive.");}
	     
	}
	// smartphone
		
	    if (type == 2){
		 printf(" Press 20 for Battery drains fast \n");
	 	printf(" press 21 for No signal \n");
	 	printf(" Press 22 for Touchscreen unresponsive \n");
	 	scanf("%d" , &code);
	 	
	 	 if ( code == 20){printf("Run battery calibration tool and check for background apps. Reduce screen brightness. Disable unnecessary connectivity features.");}
		else if (code == 21){printf("Check SIM card and network settings. Toggle airplane mode. Update carrier settings. Check for network outages.");}
		else if (code == 22){printf(" Perform screen calibration test. Clean screen surface. Restart device. Check for software updates.");}
			}	
			
	 
	 
	//router 
	
	if (type == 3){
		 printf(" Press 30 for No internet connectiont \n");
	 	printf(" press 31 for Wi-Fi signal weak \n");
	 	printf(" Press 32 for Device can't connect \n");
	 	scanf("%d" , &code);
	 	
	 	 if ( code == 30){printf("Check ISP status and router cables. Restart modem and router. Check WAN connection settings. Verify internet subscription.");}
		else if (code == 31){printf("Reposition router and check antenna connections. Reduce interference from other devices. Change Wi-Fi channel. Consider range extender.");}
		else if (code == 32){printf(" Check MAC filtering and DHCP settings. Verify Wi-Fi password. Restart connecting device. Check for IP conflicts.");}
				
	 }
	 
}
	
	
	
	
	
	
	

