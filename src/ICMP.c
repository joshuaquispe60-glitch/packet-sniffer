#include "ICMP.h"


void ICMPprint(unsigned char *buffer, int IHLplacement) 
{
  struct ICMP *ICMPinfo = (struct ICMP *)(buffer + IHLplacement + 14);

  if (ICMPinfo->type == 0) {
    printf("Type: %d (echo reply)\n", ICMPinfo->type);
    printf("Code: %d\n", ICMPinfo->code);
  }
          
  else if (ICMPinfo->type == 3) {
    printf("Type: %d (destination unreachable)\n", ICMPinfo->type);
    
    if (ICMPinfo->code == 0) {
      printf("Code: %d (network unreachable)\n", ICMPinfo->code);
    }
    
    else if (ICMPinfo->code == 1) {
      printf("Code: %d (host unreachable)\n", ICMPinfo->code);
    }
    
    else if (ICMPinfo->code == 2) {
      printf("Code: %d (protocol unreachable)\n", ICMPinfo->code);
    }
    
    else if (ICMPinfo->code == 3) {
      printf("Code: %d (port unreachable)\n", ICMPinfo->code);
    }
    
    else if (ICMPinfo->code == 4) {
      printf("Code: %d (fragmentation needed)\n", ICMPinfo->code);
    }
    
    else {
      printf("Code: %d (source route failed)\n", ICMPinfo->code);
    }
  }
  
  else if (ICMPinfo->type == 8) {
    printf("Type: %d (echo request)\n", ICMPinfo->type);
    printf("Code: %d\n", ICMPinfo->code);
  }

  else if (ICMPinfo->type == 11) {
    printf("Type: %d (time exceeded)\n", ICMPinfo->type);
    
    if (ICMPinfo->code == 0) {
      printf("Code: %d (TTL expired in transit)\n", ICMPinfo->code);
    }

    else {
      printf("Code: %d (fragment reassembly time exceeded)\n", ICMPinfo->code);
    }
  }

  else {
    printf("Type unknown\n");
  }

  printf("Checksum: 0x%04X\n\n", ntohs(ICMPinfo->checksum));  

}
