Packet Sniffer

#What is a Packet Sniffer?

A packet sniffer is a type of program that catches packets that travel through a network. It is used to see what is going and coming. When it comes to cybersecurity, it helps with detecting malicious traffic, investigating security breaches, troubleshooting connection failures, and analyzing how applications communicate.

#How Long Did This Take?

It took me about three weeks to code my packet sniffer. The first week was mostly spent learning, and the next two weeks were spent coding and figuring out what tools C provides that I could use to make the packet sniffer work.

#What Packets Can It Capture?

Ethernet, IPv4, ARP, TCP, UDP, and ICMP.

#How to Run It

To compile my program, I use Linux’s make command, which compiles the program using the commands written in my Makefile.

Since a packet sniffer requires higher privileges to capture packets, I run the program using:

sudo ./run

Using sudo allows the program to create the raw socket needed to capture packets. After running the program, you are given five options for which packets you would like to capture: A for all packets, followed by TCP, ICMP, UDP, and ARP.

For macOS, I used SSH to connect to my VM and run the packet sniffer. In a second terminal, I ran ping google.com to generate ICMP and UDP traffic. For TCP, since I was connected to the VM using SSH, the packet sniffer was already capturing TCP traffic because SSH uses TCP to communicate with my Mac.
