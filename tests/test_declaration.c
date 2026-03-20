#include <stdio.h>
#include <string.h>
#include "../src/declaration.h"
extern int tests_run, tests_passed, tests_failed;
#define TEST_ASSERT(expr, msg) do { tests_run++; if (expr) { tests_passed++; printf("  PASS: %s\n", msg); } else { tests_failed++; printf("  FAIL: %s\n", msg); } } while(0)
#define TEST_SUITE(name) printf("\n=== %s ===\n", name)

void test_declaration(void) {
    TEST_SUITE("Declaration");
    declaration_t *d = declaration_create();
    TEST_ASSERT(d != NULL, "create returns non-NULL");
    TEST_ASSERT(strlen(d->declaration_id) == 0, "new declaration has empty ID");

    strcpy(d->declaration_id, "DCL-001");
    strcpy(d->hs_code, "847130");
    d->declared_value = 1000.0;
    d->weight_kg = 50.0;
    TEST_ASSERT(declaration_validate(d) == true, "valid declaration passes");

    d->declared_value = -100.0;
    TEST_ASSERT(declaration_validate(d) == false, "negative value fails validation");
    d->declared_value = 1000.0;

    strcpy(d->hs_code, "12");
    TEST_ASSERT(declaration_validate(d) == false, "short HS code fails");
    strcpy(d->hs_code, "847130");

    declaration_t *clone = declaration_clone(d);
    TEST_ASSERT(clone != NULL, "clone returns non-NULL");
    TEST_ASSERT(strcmp(clone->declaration_id, d->declaration_id) == 0, "clone has same ID");

    declaration_clear(d);
    TEST_ASSERT(strlen(d->declaration_id) == 0, "clear resets fields");

    declaration_destroy(d);
    declaration_destroy(clone);
    TEST_ASSERT(1, "destroy without crash");
}
