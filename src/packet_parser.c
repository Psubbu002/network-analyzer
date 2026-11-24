#include <stdio.h>

#include "packet_parser.h"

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

    printf("\nEtherType: 0x%04X\n", ether_type);

    return 0;
}
