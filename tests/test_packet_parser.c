#include <stdio.h>

#include "packet_parser.h"

static int tests_passed = 0;
static int tests_failed = 0;

static void run_test(const char *test_name,
                     const unsigned char *frame,
                     size_t length,
                     int expected_status)
{
    int actual_status = parse_ethernet_frame(frame, length);

    if (actual_status == expected_status) {
        printf("[PASS] %s\n", test_name);
        tests_passed++;
    } else {
        printf("[FAIL] %s\n", test_name);
        printf("Expected: %d, Actual: %d\n",
               expected_status, actual_status);
        tests_failed++;
    }
}

int main(void)
{
    unsigned char valid_frame[14] = {
        0x00, 0x11, 0x22, 0x33, 0x44, 0x55,
        0x66, 0x77, 0x88, 0x99, 0xAA, 0xBB,
        0x08, 0x00
    };

    unsigned char short_frame[10] = {0};
    unsigned char frame_13_bytes[13] = {0};
    unsigned char frame_15_bytes[15] = {0};

    printf("Running Ethernet Parser Tests\n\n");

    run_test("Valid Ethernet frame",
             valid_frame, sizeof(valid_frame), 0);

    run_test("Short Ethernet frame",
             short_frame, sizeof(short_frame), -1);

    run_test("NULL Ethernet frame",
             NULL, 14, -1);

    run_test("13-byte Ethernet frame",
             frame_13_bytes, sizeof(frame_13_bytes), -1);

    run_test("14-byte Ethernet frame",
             valid_frame, sizeof(valid_frame), 0);

    run_test("15-byte Ethernet frame",
             frame_15_bytes, sizeof(frame_15_bytes), 0);

    printf("\n--- Test Summary ---\n");
    printf("Passed: %d\n", tests_passed);
    printf("Failed: %d\n", tests_failed);

    return tests_failed == 0 ? 0 : 1;
}
