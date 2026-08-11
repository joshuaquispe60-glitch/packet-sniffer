#ifndef IPV4_H
#define IPV4_H

#include "includes.h"

struct IPv4 {
  unsigned char verAndIHL;
  unsigned char TOS;
  uint16_t totalLength;
  uint16_t ID;
  uint16_t flags;
  unsigned char TTL;
  unsigned char protocol;
  uint16_t headCheckSum;
  unsigned char sIP[4];
  unsigned char dIP[4];
};

void IPv4Print(unsigned char *buffer);
int returnVerAndIHL (unsigned char *buffer);
int returnProtocol (unsigned char *buffer);

#endif

