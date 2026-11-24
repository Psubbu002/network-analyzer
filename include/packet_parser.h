#ifndef PACKET_PARSER_H
#define PACKET_PARSER_H

#include <stddef.h>

int parse_ethernet_frame(const unsigned char *frame, size_t length);

#endif
