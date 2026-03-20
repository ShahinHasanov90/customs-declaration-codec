#include <stdio.h>
#include <string.h>
#include "../src/codec.h"
extern int tests_run, tests_passed, tests_failed;
#define TEST_ASSERT(expr, msg) do { tests_run++; if (expr) { tests_passed++; printf("  PASS: %s\n", msg); } else { tests_failed++; printf("  FAIL: %s\n", msg); } } while(0)
#define TEST_SUITE(name) printf("\n=== %s ===\n", name)

void test_codec(void) {
    TEST_SUITE("Codec");
    TEST_ASSERT(codec_detect_format("test.xml") == FORMAT_XML, "detect XML format");
    TEST_ASSERT(codec_detect_format("test.json") == FORMAT_JSON, "detect JSON format");
    TEST_ASSERT(codec_detect_format("test.bin") == FORMAT_BINARY, "detect binary format");
    TEST_ASSERT(codec_detect_format("test.edi") == FORMAT_EDIFACT, "detect EDIFACT format");
    TEST_ASSERT(codec_detect_format("unknown") == FORMAT_AUTO, "unknown returns AUTO");
    TEST_ASSERT(codec_detect_format(NULL) == FORMAT_AUTO, "NULL returns AUTO");

    uint32_t crc = codec_crc32("hello", 5);
    TEST_ASSERT(crc != 0, "CRC32 produces non-zero value");

    TEST_ASSERT(strcmp(tdc_error_str(TDC_OK), "OK") == 0, "error string for OK");
    TEST_ASSERT(strcmp(tdc_error_str(TDC_ERR_PARSE), "Parse error") == 0, "error string for PARSE");
}
