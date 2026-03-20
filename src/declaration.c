#include "declaration.h"
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

declaration_t *declaration_create(void) {
    declaration_t *d = calloc(1, sizeof(declaration_t));
    return d;
}

void declaration_destroy(declaration_t *decl) {
    free(decl);
}

declaration_t *declaration_clone(const declaration_t *src) {
    if (!src) return NULL;
    declaration_t *d = malloc(sizeof(declaration_t));
    if (d) memcpy(d, src, sizeof(declaration_t));
    return d;
}

void declaration_clear(declaration_t *decl) {
    if (decl) memset(decl, 0, sizeof(declaration_t));
}

static bool is_valid_hs(const char *hs) {
    size_t len = strlen(hs);
    if (len < 6 || len > 10) return false;
    for (size_t i = 0; i < len; i++)
        if (!isdigit((unsigned char)hs[i])) return false;
    return true;
}

bool declaration_validate(const declaration_t *decl) {
    if (!decl) return false;
    if (strlen(decl->declaration_id) == 0) return false;
    if (!is_valid_hs(decl->hs_code)) return false;
    if (decl->declared_value < 0) return false;
    if (decl->weight_kg < 0) return false;
    return true;
}
