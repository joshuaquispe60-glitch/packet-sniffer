#ifndef UDP_H
#define UDP_H

#include "includes.h"

struct UDP {
  uint16_t sPort;
  uint16_t dPort;
  uint16_t length;
  uint16_t checksum;
};

void UDPprint(unsigned char *buffer, int IHLplacement);

#endif
