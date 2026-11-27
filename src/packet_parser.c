#include <stdio.h>

#include "packet_parser.h"

const char *get_ether_type_name(unsigned int ether_type)
{
    switch (ether_type) {
        case 0x0800:
            return "IPv4";

        case 0x0806:
            return "ARP";

        case 0x86DD:
            return "IPv6";

        case 0x8100:
            return "VLAN";

        case 0x88CC:
            return "LLDP";

        default:
            return "Unknown";
    }
}

int parse_ethernet_frame(const unsigned char *frame, size_t length)
{
    if (frame == NULL || length < 14) {
        fprintf(stderr, "Invalid Ethernet frame\n");
        return -1;
    }

    printf("Destination MAC: ");
    for (size_t i = 0; i < 6; i++) {
        printf("%02X", frame[i]);
        if (i < 5) {
            printf(":");
        }
    }

    printf("\nSource MAC: ");
    for (size_t i = 6; i < 12; i++) {
        printf("%02X", frame[i]);
        if (i < 11) {
            printf(":");
        }
    }

    unsigned int ether_type =
        ((unsigned int)frame[12] << 8) | frame[13];

    printf("\nEtherType: 0x%04X (%s)\n",
           ether_type,
           get_ether_type_name(ether_type));

    return 0;
}
