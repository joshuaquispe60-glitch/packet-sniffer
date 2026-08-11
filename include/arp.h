#ifndef ARP_H
#define ARP_H

#include "includes.h"

struct ARP {
  uint16_t wareType;
  uint16_t protocolType;
  unsigned char wareLength;
  unsigned char protocolLength;
  uint16_t operation;
  unsigned char senderMac[6];
  unsigned char senderIP[4];
  unsigned char targetMac[6];
  unsigned char  targetIP[4]; 
};

void ARPprint(unsigned char *buffer);

#endif
