#include "ethernet.h"


uint16_t getEtherType(unsigned char *buffer) {
  struct ethernetHeader *ethernet = (struct ethernetHeader *)buffer;
  return ntohs(ethernet->etherType);
}


void ethernetPrint(unsigned char *buffer) 
{  
  struct ethernetHeader *ethernet = (struct ethernetHeader *)buffer;
  
  printf("packet destination mac: ");

  for (int i = 0; i < sizeof(ethernet->Dmac); i++) {
    if (sizeof(ethernet->Dmac) == i + 1) {
      printf("%02X\n", ethernet->Dmac[i]);
    }

    else {
      printf("%02X:", ethernet->Dmac[i]);
    }
  }

  printf("packet source mac: ");
  for (int i = 0; i < sizeof(ethernet->Smac); i++) {
    if (sizeof(ethernet->Smac) == i + 1) {
      printf("%02X\n", ethernet->Smac[i]);
    }

    else {
      printf("%02X:", ethernet->Smac[i]);
    }
  }

  printf("EtherType: 0x%04X\n", ntohs(ethernet->etherType));

}
