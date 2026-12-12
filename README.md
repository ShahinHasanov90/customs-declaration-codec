# Customs Declaration Codec

[![C11](https://img.shields.io/badge/C-11-blue.svg)](https://en.wikipedia.org/wiki/C11_(C_standard_revision))
[![CMake](https://img.shields.io/badge/CMake-3.14+-064F8C.svg)](https://cmake.org/)
[![License: MIT](https://img.shields.io/badge/License-MIT-green.svg)](LICENSE)

Encoder/decoder library for customs declaration data formats, targeting WCO Data Model XML, structured trade messages (EDIFACT), JSON interchange, and a compact binary format.

> **Status (early stage):** the declaration model (`declaration.h`: create/clone/clear/validate) and format detection by file extension are implemented and tested. The XML, JSON, binary and EDIFACT encoders/decoders are **not implemented yet**: `codec_decode_file()` / `codec_encode_file()` are placeholders that return `TDC_OK` without reading or writing data.

## Supported Formats

Planned formats (none implemented yet, see Status above):

| Format | Read | Write | Description |
|--------|------|-------|-------------|
| XML | Planned | Planned | WCO Data Model v3.x |
| JSON | Planned | Planned | Internal interchange format |
| Binary | Planned | Planned | Compact format with CRC32 integrity |
| EDIFACT | Planned | No | Segment-level parsing for CUSDEC messages |

## Build

```bash
mkdir build && cd build
cmake .. -DCMAKE_BUILD_TYPE=Release
make -j$(nproc)
```

## Usage

Planned API (these functions do not exist yet):

```c
#include "codec.h"

// Decode XML declaration
declaration_t *decl = codec_decode_xml("declaration.xml");

// Encode to JSON
codec_encode_json(decl, "output.json");

// Compact binary with integrity check
codec_encode_binary(decl, "output.bin");

declaration_destroy(decl);
```

## Performance

No benchmark numbers are published: the format codecs are not implemented yet, so there is nothing to measure. Throughput will be published with hardware, compiler flags, input size and a reproducible `make bench` once the codecs exist.

## Testing

```bash
make test
```

## License

MIT License. See [LICENSE](LICENSE) for details.
