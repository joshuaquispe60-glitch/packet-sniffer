#include "IPv4.h"


void IPv4Print(unsigned char *buffer) 
{
  struct IPv4 *IP4 = (struct IPv4 *)(buffer + 14);
 
  int version = IP4->verAndIHL >> 4;
  printf("IPv4 version: %d\n", version);
  int IHL = IP4->verAndIHL & 0x0F;
  printf("IHL: %d\n", IHL);
  printf("TTL: %d\n", IP4->TTL);
  
  if (IP4->protocol == 6) {
    printf("protocol: %d (TCP)\n", IP4->protocol);
  }

  else if (IP4->protocol == 1) {
    printf("protocol: %d (ICMP)\n", IP4->protocol);
  }

  else if (IP4->protocol == 17) {
    printf("protocol: %d (UDP)\n", IP4->protocol);
  }

  printf("source IP: %d.%d.%d.%d\n", IP4->sIP[0], IP4->sIP[1], IP4->sIP[2], IP4->sIP[3]);
  
  printf("destination IP: %d.%d.%d.%d\n", IP4->dIP[0], IP4->dIP[1], IP4->dIP[2], IP4->dIP[3]);

}


int returnVerAndIHL (unsigned char *buffer) {
  struct IPv4 *IP4 = (struct IPv4 *)(buffer + 14);
  return IP4->verAndIHL;
}


int returnProtocol (unsigned char *buffer) {
  struct IPv4 *IP4 = (struct IPv4 *)(buffer + 14);
  return IP4->protocol;  
}
