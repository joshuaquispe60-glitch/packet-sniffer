#ifndef TCP_H
#define TCP_H

#include "includes.h"

struct TCP {
  uint16_t sPort;
  uint16_t dPort;
  uint32_t seqNum;
  uint32_t ackNum;
};

void TCPprint(unsigned char *buffer, int IHLplacement);

#endif
