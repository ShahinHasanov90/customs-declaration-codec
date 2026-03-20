#ifndef TDC_COMMON_H
#define TDC_COMMON_H

#include <stddef.h>
#include <stdint.h>
#include <stdbool.h>

#define TDC_VERSION "0.1.0"
#define TDC_MAX_FIELD_LEN 256
#define TDC_MAX_FIELDS 64

typedef enum {
    TDC_OK = 0,
    TDC_ERR_NULL_ARG,
    TDC_ERR_FILE_OPEN,
    TDC_ERR_PARSE,
    TDC_ERR_ENCODE,
    TDC_ERR_MEMORY,
    TDC_ERR_VALIDATION,
    TDC_ERR_FORMAT,
    TDC_ERR_CRC,
} tdc_error_t;

const char *tdc_error_str(tdc_error_t err);

#endif
