#include "includes.h"
#include "arp.h"
#include "ethernet.h"
#include "IPv4.h"
#include "TCP.h"
#include "ICMP.h"
#include "UDP.h"

int rawSocket();
int packets(int sock);
void captureCount(int sig);

int TCPcount = 0;
int ICMPcount = 0;
int UDPcount = 0;
int ARPcount = 0;


int main(void)

{
  signal(SIGINT, captureCount);
  int sock = rawSocket();
  unsigned char buffer[65536];
      
  if (sock == -1) {
    perror("socket creation failed");
    return 0;
  } 

  else {
    printf("socket creation successful\n\n");
    int temp = 1;
    char input;

    printf("type the letter of the packets that you would like to be captured:\n");
    printf("A: ALL\n");
    printf("B: TCP\n");
    printf("C: ICMP\n");
    printf("D: UDP\n");
    printf("E: ARP\n\n");

    scanf(" %c", &input);
    input = tolower(input);

    while(temp == 1) {
      int bytes = recvfrom(sock, buffer, sizeof(buffer), 0, NULL, NULL);
      uint16_t etherType = getEtherType(buffer);
       
      if (etherType == 0x0800) {
         
        int protocol = returnProtocol(buffer);      
        int verAndIHL = returnVerAndIHL(buffer);
        int IHLplacement = (verAndIHL & 0x0F) * 4;

        if (bytes == -1) {
          perror("packet not recived\n");
        }
       
        if (input == 'b' && protocol != 6) {
          continue;
	}

        if (input == 'c' && protocol != 1) {
          continue;
	}

	if (input == 'd' && protocol != 17) {
	  continue;
	}

	if (input == 'e' && etherType != 0x0806) {
	  continue;
	}

        ethernetPrint(buffer);
        IPv4Print(buffer);

	if (protocol == 6) {
	  TCPcount += 1;
	  TCPprint(buffer, IHLplacement);
        }
        
        else if (protocol == 1) {
	  ICMPcount += 1;
	  ICMPprint(buffer, IHLplacement);  
	}
         
        else if (protocol == 17) {
	  UDPcount += 1;
	  UDPprint(buffer, IHLplacement);  
	}    
      }
        
      else if (etherType == 0x0806) {
         
        if (bytes == -1) {
          perror("packet not recived\n");
        }

        else {
	  ARPcount += 1;
          printf("packet size: %d\n", bytes);
          ethernetPrint(buffer);
          ARPprint(buffer);
       }
      }

      }
    }
    return 0;
}


int rawSocket() {
  int sock = socket(AF_PACKET, SOCK_RAW, htons(ETH_P_ALL));
  return sock;
}

void captureCount(int sig)
{
    printf("\n\ncapturing stopped\n");
    printf("TCP captured: %d\n", TCPcount);
    printf("UDP captured: %d\n", UDPcount);
    printf("ICMP captured: %d\n", ICMPcount);
    printf("ARP captured: %d\n\n", ARPcount);

    exit(0);
}
