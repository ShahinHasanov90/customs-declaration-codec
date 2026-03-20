#include <stdio.h>
int tests_run = 0, tests_passed = 0, tests_failed = 0;
#define TEST_ASSERT(expr, msg) do { tests_run++; if (expr) { tests_passed++; printf("  PASS: %s\n", msg); } else { tests_failed++; printf("  FAIL: %s\n", msg); } } while(0)
#define TEST_SUITE(name) printf("\n=== %s ===\n", name)
void test_codec(void);
void test_declaration(void);
int main(void) {
    printf("Customs Declaration Codec - Tests\n");
    test_declaration();
    test_codec();
    printf("\nResults: %d/%d passed\n", tests_passed, tests_run);
    return tests_failed > 0 ? 1 : 0;
}
