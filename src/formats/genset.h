#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "stageset.h"
#include "charaset.h"
/// @brief This file contains utilities for charaset & stageset data.


/// @brief Get text from a charaset or stageset buffer.
const char* genset_get_text(const void* header, u32 offset, u32 size);

/// @brief Get the user-friendly name of a character by ID
const char* charaset_get_name(const charaset_header* header, u32 idx);

/// @brief Get the user-friendly name of a stage by ID
const char* stageset_get_name(const stageset_header* header, u32 idx);

#ifdef __cplusplus
}
#endif
