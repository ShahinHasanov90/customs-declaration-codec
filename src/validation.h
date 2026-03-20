/**
 * @file validation.h
 * @brief Field validation for customs declaration data.
 *
 * Validates HS codes, ISO 3166 country codes, ISO 4217 currency codes,
 * date formats/ranges, and other WCO Data Model field constraints.
 *
 * Copyright (c) 2024 Shahin Hasanov. MIT License.
 */

#ifndef CDC_VALIDATION_H
#define CDC_VALIDATION_H

#include "../include/common.h"
#include "declaration.h"

#ifdef __cplusplus
extern "C" {
#endif

/** Validation result detail. */
typedef struct {
    cdc_error_t code;
    char        field[CDC_MAX_STRING];
    char        message[CDC_MAX_STRING];
} cdc_validation_issue_t;

/** Collection of validation issues. */
typedef struct {
    cdc_validation_issue_t issues[128];
    uint32_t               count;
} cdc_validation_result_t;

/** Initialize a validation result. */
void cdc_validation_result_init(cdc_validation_result_t *result);

/**
 * @brief Validate an HS code string.
 *
 * Valid HS codes are 6, 8, or 10 digit strings.
 */
cdc_error_t cdc_validate_hs_code(const char *hs_code);

/**
 * @brief Validate an ISO 3166-1 alpha-2 country code.
 */
cdc_error_t cdc_validate_country_code(const char *code);

/**
 * @brief Validate an ISO 4217 currency code.
 */
cdc_error_t cdc_validate_currency_code(const char *code);

/**
 * @brief Validate a date string in YYYYMMDD or YYYY-MM-DD format.
 *
 * Checks format, range (year 1900-2099, month 01-12, day 01-31).
 */
cdc_error_t cdc_validate_date(const char *date);

/**
 * @brief Validate a declaration type code (e.g. "IM", "EX", "CO", "EU").
 */
cdc_error_t cdc_validate_type_code(const char *type_code);

/**
 * @brief Validate an entire declaration, collecting all issues.
 *
 * @param decl   The declaration to validate.
 * @param result Output: validation issues found.
 * @return CDC_OK if no issues, CDC_ERR_VALIDATION_FAILED otherwise.
 */
cdc_error_t cdc_validate_declaration(const cdc_declaration_t *decl,
                                      cdc_validation_result_t *result);

#ifdef __cplusplus
}
#endif

#endif /* CDC_VALIDATION_H */
