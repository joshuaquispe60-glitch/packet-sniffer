#ifndef ETHERNET_H
#define ETHERNET_H

#include "includes.h"

struct ethernetHeader {
  unsigned char Dmac[6];
  unsigned char Smac[6];
  uint16_t etherType;
};

uint16_t getEtherType(unsigned char *buffer);
void ethernetPrint(unsigned char *buffer);

#endif
