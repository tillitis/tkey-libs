// SPDX-FileCopyrightText: 2026 Tillitis AB <tillitis.se>
// SPDX-License-Identifier: BSD-2-Clause

#ifndef TKEY_NAME_VERSION_H
#define TKEY_NAME_VERSION_H

#include <stdint.h>

// Standardised name/version struct with a seralizer helper.
//
// All device applications should support identifying themselves via the
// GET_NAMVERSION request. Bot request and command should use the reserved
// command code 0xfd.
//
// app_* are defined by the application itself, while platform_version should be
// fetched from TK1_MMIO_TK1_VERSION.
struct name_version {
	uint8_t app_name0[4];
	uint8_t app_name1[4];
	uint32_t app_version;
	uint32_t platform_version;
};

// Number of name/version data bytes in the response, excluding the 1
// byte response code.
#define FRAME_NAME_VERSION_DATALEN 31

int serialize_name_version(uint8_t *buf, const struct name_version *nv);

#endif
