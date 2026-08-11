#include "UDP.h"


void UDPprint(unsigned char *buffer, int IHLplacement) 
{
  struct UDP *UDPinfo = (struct UDP *)(buffer + IHLplacement  + 14);
 
  printf("source port: %u\n", ntohs(UDPinfo->sPort));
  printf("destination port: %u\n", ntohs(UDPinfo->dPort));
  printf("UDP length: %u bytes\n", ntohs(UDPinfo->length));
  printf("Checksum: 0x%04X\n\n", ntohs(UDPinfo->checksum));  
}
