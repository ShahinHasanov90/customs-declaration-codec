# Customs Declaration Codec

[![C11](https://img.shields.io/badge/C-11-blue.svg)](https://en.wikipedia.org/wiki/C11_(C_standard_revision))
[![CMake](https://img.shields.io/badge/CMake-3.14+-064F8C.svg)](https://cmake.org/)
[![License: MIT](https://img.shields.io/badge/License-MIT-green.svg)](LICENSE)

Encoder/decoder library for customs declaration data formats. Handles WCO Data Model XML serialization, structured trade message parsing, JSON interchange, and compact binary format. Designed for customs automation systems requiring high-throughput message processing.

## Supported Formats

| Format | Read | Write | Description |
|--------|------|-------|-------------|
| XML | Yes | Yes | WCO Data Model v3.x compliant |
| JSON | Yes | Yes | Internal interchange format |
| Binary | Yes | Yes | Compact format with CRC32 integrity |
| EDIFACT | Yes | No | Segment-level parsing for CUSDEC messages |

## Build

```bash
mkdir build && cd build
cmake .. -DCMAKE_BUILD_TYPE=Release
make -j$(nproc)
```

## Usage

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

| Operation | Throughput |
|-----------|-----------|
| XML decode | ~50K declarations/sec |
| JSON encode | ~200K declarations/sec |
| Binary encode | ~500K declarations/sec |
| Binary decode | ~800K declarations/sec |

## License

MIT License. See [LICENSE](LICENSE) for details.
