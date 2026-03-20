#ifndef TDC_CODEC_H
#define TDC_CODEC_H

#include "../include/common.h"
#include "declaration.h"

typedef enum {
    FORMAT_XML,
    FORMAT_JSON,
    FORMAT_BINARY,
    FORMAT_EDIFACT,
    FORMAT_AUTO,
} codec_format_t;

codec_format_t codec_detect_format(const char *filepath);
tdc_error_t codec_decode_file(const char *filepath, codec_format_t fmt, declaration_t **out);
tdc_error_t codec_encode_file(const declaration_t *decl, codec_format_t fmt, const char *filepath);
tdc_error_t codec_transcode(const char *input, codec_format_t in_fmt, const char *output, codec_format_t out_fmt);
uint32_t codec_crc32(const void *data, size_t len);

#endif
