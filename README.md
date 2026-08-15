Packet Sniffer

# What is a Packet Sniffer?

A packet sniffer is a type of program that catches packets that travel through a network. It is used to see what is going and coming. When it comes to cybersecurity, it helps with detecting malicious traffic, investigating security breaches, troubleshooting connection failures, and analyzing how applications communicate.

# How Long Did This Take?

It took me about three weeks to code my packet sniffer. The first week was mostly spent learning, and the next two weeks were spent coding and figuring out what tools C provides that I could use to make the packet sniffer work.

# What Packets Can It Capture?

Ethernet: The header of the packet that shows the source MAC address, destination MAC address, and EtherType.

IPv4: Shows the source and destination IP addresses, TTL, IP version, and header length. TCP, ICMP, and UDP are some of the protocols that IPv4 can carry.

TCP: Protocol 6. It is used for reliable network communication, such as SSH, web traffic, email, and file transfers.

ICMP: Protocol 1. It is mainly used for network diagnostics and error reporting. For example, the ping command uses ICMP to test whether another device can be reached.

UDP: Protocol 17. It sends data quickly without guaranteeing that every packet arrives. It is commonly used for DNS, online games, streaming, and voice or video calls.

ARP: Used to find the MAC address associated with an IPv4 address on the local network. It uses requests and replies to discover that information.

# How to Run It

To compile my program, I use Linux’s make command, which compiles the program using the commands written in my Makefile.

Since a packet sniffer requires higher privileges to capture packets, I run the program using:

sudo ./run

Using sudo allows the program to create the raw socket needed to capture packets. After running the program, you are given five options for which packets you would like to capture: A for all packets, followed by TCP, ICMP, UDP, and ARP.

For macOS, I used SSH to connect to my VM and run the packet sniffer. In a second terminal, I ran ping google.com to generate ICMP and UDP traffic. For TCP, since I was connected to the VM using SSH, the packet sniffer was already capturing TCP traffic because SSH uses TCP to communicate with my Mac.

To generate ARP traffic for testing, I first remove the existing neighbor entry with:

sudo ip neigh del 10.0.2.2 dev enp0s8

Then I run:

ping 10.0.2.2

Removing the neighbor entry forces the system to use ARP again to find the MAC address associated with 10.0.2.2, allowing the packet sniffer to capture the ARP request and reply.

# Screenshots

## Compiling and Running the Packet Sniffer

![Compiling and packet selection menu](screenshots/make-and-menu.png)

## Capturing Packets

![Packets being captured](screenshots/packets-captured.png)

## Generating and Capturing ICMP Traffic

![Ping traffic being captured by the packet sniffer](screenshots/ping-and-packets-caught.png)
