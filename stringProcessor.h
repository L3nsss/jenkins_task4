#pragma once
#include <cstdint>
#include <cstddef>
#include <cstring>

// copy msg into str with limit, return 0 on success
inline int32_t get_str(const char* msg, char* str, const int32_t limit)
{
    if (!msg || !str || limit <= 0) return -1;
    std::strncpy(str, msg, static_cast<size_t>(limit - 1));
    str[limit - 1] = '\0';
    return 0;
}

inline size_t strlenn(const char* s)
{
    return s ? std::strlen(s) : 0;
}

inline int32_t strcmpp(const char* a, const char* b)
{
    if (a == nullptr && b == nullptr) return 0;
    if (a == nullptr) return -1;
    if (b == nullptr) return 1;
    return std::strcmp(a, b);
}

// Valid if: not null, not empty, not only spaces,
// and contains only letters and spaces (so strings with digits/symbols become invalid)
inline bool is_string_valid(const char* s)
{
    if (s == nullptr) return false;

    while (*s == ' ' || *s == '\t' || *s == '\n' || *s == '\r') ++s;
    if (*s == '\0') return false;

    for (const char* p = s; *p; ++p) {
        if (*p == ' ') continue;
        if (!((*p >= 'A' && *p <= 'Z') || (*p >= 'a' && *p <= 'z'))) {
            return false;
        }
    }
    return true;
}
