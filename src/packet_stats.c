#include <stdio.h>

#include "packet_stats.h"

static unsigned int total_packets = 0;
static unsigned int valid_packets = 0;
static unsigned int invalid_packets = 0;

void record_packet(int parse_status)
{
    total_packets++;

    if (parse_status == 0) {
        valid_packets++;
    } else {
        invalid_packets++;
    }
}

void display_packet_stats(void)
{
    printf("\n--- Packet Statistics ---\n");
    printf("Total Packets   : %u\n", total_packets);
    printf("Valid Packets   : %u\n", valid_packets);
    printf("Invalid Packets : %u\n", invalid_packets);
}
