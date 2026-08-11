#ifndef ICMP_H
#define ICMP_H

#include "includes.h"

struct ICMP {
  unsigned char type;
  unsigned char code;
  uint16_t checksum;
};

void ICMPprint(unsigned char *buffer, int IHLplacement);

#endif
