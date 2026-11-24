#include <stdio.h>

#include "packet_parser.h"
#include "packet_stats.h"

int main(void)
{
    unsigned char ethernet_frame[14] = {
        0x00, 0x11, 0x22, 0x33, 0x44, 0x55,
        0x66, 0x77, 0x88, 0x99, 0xAA, 0xBB,
        0x08, 0x00
    };

    printf("Network Packet Analyzer - Version 1.0\n\n");

    int parse_status = parse_ethernet_frame(
        ethernet_frame,
        sizeof(ethernet_frame)
    );

    record_packet(parse_status);

    display_packet_stats();

    if (parse_status != 0) {
        return 1;
    }

    return 0;
}
