// Windissect exact-build RVA call helpers. DO NOT EDIT.
// Configure set_resolver() with a loader that validates the expected build.
#pragma once
#include <cstddef>
#include <cstdint>
#include <cstdlib>

#if defined(_M_IX86) || defined(__i386__)
#error "Windissect typed direct calls currently require the Windows x64 ABI"
#endif

namespace windissect_calls {
using ResolveRva = const void* (*)(std::uint32_t);
#if defined(_WIN32)
extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleW(const wchar_t*);
[[nodiscard]] inline const void* default_resolver(std::uint32_t rva) {
static constexpr wchar_t module_name[11] = {0x0075, 0x0073, 0x0065, 0x0072, 0x0033, 0x0032, 0x002E, 0x0064, 0x006C, 0x006C, 0x0000};
const auto base = static_cast<const std::uint8_t*>(GetModuleHandleW(module_name));
if (base == nullptr) return nullptr;
const auto pe = *reinterpret_cast<const std::uint32_t*>(base + 0x3c);
const auto live_timestamp = *reinterpret_cast<const std::uint32_t*>(base + pe + 8);
const auto image_size = *reinterpret_cast<const std::uint32_t*>(base + pe + 80);
if (live_timestamp != 3925327594U || rva >= image_size) return nullptr;
return base + rva;
}
inline ResolveRva resolver = nullptr; // Explicit identity/lifetime-validating resolver required.
#else
inline ResolveRva resolver = nullptr;
#endif
inline void set_resolver(ResolveRva value) noexcept { resolver = value; }
[[nodiscard]] inline const void* require(std::uint32_t rva) {
if (resolver == nullptr) std::abort();
const void* address = resolver(rva);
if (address == nullptr) std::abort();
return address;
}
namespace windissect_calls { inline constexpr const char* expected_binary_sha256 = "3b7e8c67c30143d5e9bbb1d8b7e3d535650b56d94b6e0994eaac2b1985ff46b5"; }

// RVA 0x1B7A0; ?DdeAbandonTransaction@@YAHKPEAUHCONV__@@K@Z; PE export.
[[nodiscard]] inline std::int32_t global_DdeAbandonTransaction(std::uint32_t p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B7A0U)));
    return target(p0, p1, p2);
}

// RVA 0x1B7A0; ?DdeClientTransaction@@YAPEAUHDDEDATA__@@PEAEKPEAUHCONV__@@PEAUHSZ__@@IIKPEAK@Z; PE export.
[[nodiscard]] inline void* global_DdeClientTransaction(void* p0, std::uint32_t p1, void* p2, void* p3, std::uint32_t p4, std::uint32_t p5, std::uint32_t p6, void* p7) {
    using Fn = void* (*)(void*, std::uint32_t, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B7A0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x1B7B8; ?WCSToMBEx@@YAHGPEBGHPEAPEADHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WCSToMBEx(std::uint16_t p0, const void* p1, std::int32_t p2, void* p3, std::int32_t p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(std::uint16_t, const void*, std::int32_t, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B7B8U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1B89C; ?MBToWCSEx@@YAHGPEBDHPEAPEAGHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MBToWCSEx(std::uint16_t p0, const void* p1, std::int32_t p2, void* p3, std::int32_t p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(std::uint16_t, const void*, std::int32_t, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B89CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1B94C; ?wvsprintfA_worker@@YAHPEADPEBD0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wvsprintfA_worker(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B94CU)));
    return target(p0, p1, p2);
}

// RVA 0x1C030; ?wvsprintfW_worker@@YAHPEAGPEBGPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wvsprintfW_worker(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C030U)));
    return target(p0, p1, p2);
}

} // namespace windissect_calls
