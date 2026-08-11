#include "TCP.h"


void TCPprint(unsigned char *buffer, int IHLplacement) 
{
  struct TCP *TCPinfo = (struct TCP *)(buffer + IHLplacement  + 14);
  
  printf("source port: %u\n", ntohs(TCPinfo->sPort));
  printf("destination port: %u\n", ntohs(TCPinfo->dPort));
  printf("sequence number: %u\n", ntohl(TCPinfo->seqNum));
  printf("acknowledgment number: %u\n\n", ntohl(TCPinfo->ackNum));

}
