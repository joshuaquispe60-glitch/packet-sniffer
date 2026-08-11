#include "arp.h"


void ARPprint (unsigned char *buffer) 
{

  struct ARP *ARPinfo = (struct ARP *)(buffer + 14);
  if (ntohs(ARPinfo->operation) == 1) { 
    printf("ARP operation: request\n");
  }

  else {
    printf("ARP operation: reply\n");
  }
        
  printf("sender mac: ");
  for (int i = 0; i < sizeof(ARPinfo->senderMac); i++) {
    if (sizeof(ARPinfo->senderMac) == i + 1) {
      printf("%02X\n", ARPinfo->senderMac[i]);
    }

    else {
	    printf("%02X:", ARPinfo->senderMac[i]);
    }
  }
       
  printf("sender IP: %d.%d.%d.%d\n", ARPinfo->senderIP[0], ARPinfo->senderIP[1], ARPinfo->senderIP[2], ARPinfo->senderIP[3]);	 
       
  printf("target mac: ");
  for (int i = 0; i < sizeof(ARPinfo->targetMac); i++) {
    if (sizeof(ARPinfo->targetMac) == i + 1) {
      printf("%02X\n", ARPinfo->targetMac[i]);
    }

    else {
	    printf("%02X:", ARPinfo->targetMac[i]);
    }
  }

  printf("target IP: %d.%d.%d.%d\n\n", ARPinfo->targetIP[0], ARPinfo->targetIP[1], ARPinfo->targetIP[2], ARPinfo->targetIP[3]);	

}
