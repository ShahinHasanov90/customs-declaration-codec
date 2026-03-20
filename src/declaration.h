#ifndef TDC_DECLARATION_H
#define TDC_DECLARATION_H

#include "../include/common.h"

typedef struct {
    char declaration_id[TDC_MAX_FIELD_LEN];
    char declaration_type[16];
    char declarant_name[TDC_MAX_FIELD_LEN];
    char declarant_id[64];
    char consignee_name[TDC_MAX_FIELD_LEN];
    char consignee_id[64];
    char exporter_name[TDC_MAX_FIELD_LEN];
    char exporter_id[64];
    char hs_code[12];
    char goods_description[TDC_MAX_FIELD_LEN];
    char origin_country[4];
    char dest_country[4];
    char currency[4];
    double declared_value;
    double weight_kg;
    uint32_t quantity;
    char transport_mode[16];
    char vessel_name[TDC_MAX_FIELD_LEN];
    char port_of_entry[64];
    char date_filed[16];
    double duty_amount;
    double tax_amount;
} declaration_t;

declaration_t *declaration_create(void);
void declaration_destroy(declaration_t *decl);
declaration_t *declaration_clone(const declaration_t *src);
void declaration_clear(declaration_t *decl);
bool declaration_validate(const declaration_t *decl);

#endif
