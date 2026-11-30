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
if (live_timestamp != 469461893U || rva >= image_size) return nullptr;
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
namespace windissect_calls { inline constexpr const char* expected_binary_sha256 = "4f66c3c584276f7df0dbfb78332315990ef81276661c8eacd8ba93197931ff91"; }

// RVA 0x1210; ?SkipChunk@@YAHPEAU_FILEINFO@@PEAU_RTAG@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SkipChunk(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1210U)));
    return target(p0, p1);
}

// RVA 0x12BC; ?LoadCursorIconFromFileMap@@YAPEAXPEAU_FILEINFO@@PEAPEAGKKKPEAH@Z; PDB internal.
[[nodiscard]] inline void* global_LoadCursorIconFromFileMap(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, void* p5) {
    using Fn = void* (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12BCU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1594; ?ReadChunk@@YAHPEAU_FILEINFO@@PEAU_RTAG@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReadChunk(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1594U)));
    return target(p0, p1, p2);
}

// RVA 0x15EC; ?CreateAniIcon@@YAPEAUHICON__@@PEBGPEAGHPEAKHPEAPEAU1@K2K@Z; PDB internal.
[[nodiscard]] inline void* global_CreateAniIcon(const void* p0, void* p1, std::int32_t p2, void* p3, std::int32_t p4, void* p5, std::uint32_t p6, void* p7, std::uint32_t p8) {
    using Fn = void* (*)(const void*, void*, std::int32_t, void*, std::int32_t, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15ECU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x17E0; ?RtlLoadObjectFromDIBFile@@YAPEAXPEBGPEAGKKI@Z; PDB internal.
[[nodiscard]] inline void* global_RtlLoadObjectFromDIBFile(const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = void* (*)(const void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17E0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x2194; ?ReadFilePtr@@YAHPEAU_FILEINFO@@PEAPEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReadFilePtr(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2194U)));
    return target(p0, p1, p2);
}

// RVA 0x21CC; ?ReadIconGuts@@YAPEAUtagCURSORRESOURCE@@PEAU_FILEINFO@@PEAKPEAUtagNEWHEADER@@HPEAPEAGHHK@Z; PDB internal.
[[nodiscard]] inline void* global_ReadIconGuts(void* p0, void* p1, void* p2, std::int32_t p3, void* p4, std::int32_t p5, std::int32_t p6, std::uint32_t p7) {
    using Fn = void* (*)(void*, void*, void*, std::int32_t, void*, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21CCU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x2578; ?ReadIconFromFileMap@@YAPEAUHICON__@@PEAU_FILEINFO@@HKKK@Z; PDB internal.
[[nodiscard]] inline void* global_ReadIconFromFileMap(void* p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = void* (*)(void*, std::int32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2578U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x268C; ?LoadAniIcon@@YAPEAUHICON__@@PEAU_FILEINFO@@PEAGKKK@Z; PDB internal.
[[nodiscard]] inline void* global_LoadAniIcon(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = void* (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x268CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x2B40; ?ReadFilePtrCopy@@YAHPEAU_FILEINFO@@PEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReadFilePtrCopy(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B40U)));
    return target(p0, p1, p2);
}

// RVA 0x2B98; ?GetNextFilePtr@@YAPEAEQEAU_FILEINFO@@K@Z; PDB internal.
[[nodiscard]] inline void* global_GetNextFilePtr(const void* p0, std::uint32_t p1) {
    using Fn = void* (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B98U)));
    return target(p0, p1);
}

// RVA 0x3080; ?AdjustQsBits@@YAKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_AdjustQsBits(std::uint32_t p0) {
    using Fn = std::uint32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3080U)));
    return target(p0);
}

// RVA 0x30A8; ?SmoothScrollWindowEx@@YAHPEAUHWND__@@HHPEBUtagRECT@@1PEAUHRGN__@@PEAU2@KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SmoothScrollWindowEx(void* p0, std::int32_t p1, std::int32_t p2, const void* p3, const void* p4, void* p5, void* p6, std::uint32_t p7, std::uint32_t p8) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30A8U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x3890; ?IsInsideMessagePumpHook@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsInsideMessagePumpHook() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3890U)));
    return target();
}

// RVA 0x38C8; ?_SetCursorIconData@@YAHPEAUHICON__@@PEAUtagCURSORDATA@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__SetCursorIconData(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38C8U)));
    return target(p0, p1, p2);
}

// RVA 0x3A5C; ?CreateIcoCur@@YAPEAUHICON__@@PEAUtagCURSORDATA@@@Z; PDB internal.
[[nodiscard]] inline void* global_CreateIcoCur(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A5CU)));
    return target(p0);
}

// RVA 0x3AC4; ?CheckImageSize@@YAHPEFAUtagBITMAPINFOHEADER@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckImageSize(const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3AC4U)));
    return target(p0, p1);
}

// RVA 0x3BD0; ?ChangeDibColors@@YAXPEAUtagBITMAPINFOHEADER@@I@Z; PDB internal.
inline void global_ChangeDibColors(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3BD0U)));
    target(p0, p1);
}

// RVA 0x3D70; ?ConvertPNGToDIBIcon@@YAPEAXPEAEK@Z; PDB internal.
[[nodiscard]] inline void* global_ConvertPNGToDIBIcon(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D70U)));
    return target(p0, p1);
}

// RVA 0x40DC; ?ConvertDIBIcon@@YAPEAUHICON__@@PEAUtagBITMAPINFOHEADER@@KPEAUHINSTANCE__@@PEBGHKKI@Z; PDB internal.
[[nodiscard]] inline void* global_ConvertDIBIcon(void* p0, std::uint32_t p1, void* p2, const void* p3, std::int32_t p4, std::uint32_t p5, std::uint32_t p6, std::uint32_t p7) {
    using Fn = void* (*)(void*, std::uint32_t, void*, const void*, std::int32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40DCU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x47E0; ?RealAdjustWindowRectEx@@YAHPEAUtagRECT@@KHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealAdjustWindowRectEx(void* p0, std::uint32_t p1, std::int32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47E0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x4D7C; ?CopyBmp@@YAPEAUHBITMAP__@@PEAU1@HHIPEAUtagBITMAPINFOHEADER@@@Z; PDB internal.
[[nodiscard]] inline void* global_CopyBmp(void* p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3, void* p4) {
    using Fn = void* (*)(void*, std::int32_t, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D7CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x4E74; ?ConvertDIBBitmap@@YAPEAUHBITMAP__@@PEFAUtagBITMAPINFOHEADER@@KKKIPEAU2@PEAPEAU2@PEAPEADPEAK@Z; PDB internal.
[[nodiscard]] inline void* global_ConvertDIBBitmap(const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, void* p5, void* p6, void* p7, void* p8) {
    using Fn = void* (*)(const void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E74U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x5204; ?CopyDibHdr@@YAPEAUtagBITMAPINFOHEADER@@PEFAU1@KPEAPEADPEAH@Z; PDB internal.
[[nodiscard]] inline void* global_CopyDibHdr(const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = void* (*)(const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5204U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x54A8; ?BitmapFromDIB@@YAPEAUHBITMAP__@@HHGGIHHPEADKPEAUtagBITMAPINFO@@1PEAUHPALETTE__@@@Z; PDB internal.
[[nodiscard]] inline void* global_BitmapFromDIB(std::int32_t p0, std::int32_t p1, std::uint16_t p2, std::uint16_t p3, std::uint32_t p4, std::int32_t p5, std::int32_t p6, void* p7, std::uint32_t p8, void* p9, void* p10, void* p11) {
    using Fn = void* (*)(std::int32_t, std::int32_t, std::uint16_t, std::uint16_t, std::uint32_t, std::int32_t, std::int32_t, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54A8U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x5944; ?AcquireGlobalGdiResources@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_AcquireGlobalGdiResources() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5944U)));
    return target();
}

// RVA 0x599C; ?CreateScreenBitmap@@YAPEAUHBITMAP__@@HHIIPEADPEAH@Z; PDB internal.
[[nodiscard]] inline void* global_CreateScreenBitmap(std::int32_t p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = void* (*)(std::int32_t, std::int32_t, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x599CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x5BD0; ?DIBFromBitmap@@YAPEAXPEAUHBITMAP__@@PEAUHDC__@@PEAK@Z; PDB internal.
[[nodiscard]] inline void* global_DIBFromBitmap(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5BD0U)));
    return target(p0, p1, p2);
}

// RVA 0x5DD8; ?GetThreadDefCursorSize@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_GetThreadDefCursorSize() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DD8U)));
    return target();
}

// RVA 0x5E2C; ?GetIcoCurWidth@@YAKKHIK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetIcoCurWidth(std::uint32_t p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::uint32_t (*)(std::uint32_t, std::int32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E2CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x618C; ?LoadIcoCur@@YAPEAUHICON__@@PEAUHINSTANCE__@@PEBGPEAGKKI@Z; PDB internal.
[[nodiscard]] inline void* global_LoadIcoCur(void* p0, const void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5) {
    using Fn = void* (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x618CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x6EF4; ?GetResizeBorderWidthForDpiWithAppCompat2@@YAHIK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetResizeBorderWidthForDpiWithAppCompat2(std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EF4U)));
    return target(p0, p1);
}

// RVA 0x703C; ?ObjectFromDIBResource@@YAPEAXPEAUHINSTANCE__@@PEBGPEAGKKI@Z; PDB internal.
[[nodiscard]] inline void* global_ObjectFromDIBResource(void* p0, const void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5) {
    using Fn = void* (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x703CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x7198; ?CreateDpiCursors@@YAXPEAUHICON__@@PEAUHINSTANCE__@@PEBGKKK@Z; PDB internal.
inline void global_CreateDpiCursors(void* p0, void* p1, const void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5) {
    using Fn = void (*)(void*, void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7198U)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x737C; ?SmartStretchDIBits@@YAHPEAUHDC__@@HHHHHHHHPEAXKPEAUtagBITMAPINFO@@2IK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SmartStretchDIBits(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, void* p9, std::uint32_t p10, void* p11, void* p12, std::uint32_t p13, std::uint32_t p14) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::uint32_t, void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x737CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
}

// RVA 0x7704; ?GetIcoCurHeight@@YAKKHIK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetIcoCurHeight(std::uint32_t p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::uint32_t (*)(std::uint32_t, std::int32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7704U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7750; ?ValidateDpiAwarenessContextEx@@YAKPEAUDPI_AWARENESS_CONTEXT__@@_N@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ValidateDpiAwarenessContextEx(void* p0, bool p1) {
    using Fn = std::uint32_t (*)(void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7750U)));
    return target(p0, p1);
}

// RVA 0x7D08; ?LoadDIB@@YAPEAXPEAUHINSTANCE__@@PEBGPEAGKKIPEAK@Z; PDB internal.
[[nodiscard]] inline void* global_LoadDIB(void* p0, const void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, void* p6) {
    using Fn = void* (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D08U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x7F68; ?RtlGetIdFromDirectory@@YAHPEAEHHHKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RtlGetIdFromDirectory(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F68U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x80E4; ?GetBestImage@@YAIPEAUtagRESDIR@@IHHIH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetBestImage(void* p0, std::uint32_t p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, std::int32_t p5) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::int32_t, std::int32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80E4U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x84BC; ?GetResourceBpp@@YAIPEAUtagRESDIR@@H@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetResourceBpp(void* p0, std::int32_t p1) {
    using Fn = std::uint32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84BCU)));
    return target(p0, p1);
}

// RVA 0x85F4; ?GetIcoCurBpp@@YAKI@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetIcoCurBpp(std::uint32_t p0) {
    using Fn = std::uint32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85F4U)));
    return target(p0);
}

// RVA 0x866C; ?LookupIconIdFromDirectoryWorker@@YAHPEAEHHHKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LookupIconIdFromDirectoryWorker(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x866CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x8700; ?RealGetSystemMetrics@@YAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealGetSystemMetrics(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8700U)));
    return target(p0);
}

// RVA 0x8E8C; ?GetIconIdEx@@YAIPEAUHINSTANCE__@@PEAXPEBGKKIPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetIconIdEx(void* p0, void* p1, const void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, void* p6) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E8CU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x8EF4; ?LoadCursorIconFromResource@@YAPEAXPEAEKPEBGHHI@Z; PDB internal.
[[nodiscard]] inline void* global_LoadCursorIconFromResource(void* p0, std::uint32_t p1, const void* p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5) {
    using Fn = void* (*)(void*, std::uint32_t, const void*, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EF4U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x90B0; ?_MonitorFromWindowInternal@@YAPEAUtagMONITOR@@PEAUtagWND@@KH@Z; PDB internal.
[[nodiscard]] inline void* global__MonitorFromWindowInternal(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void* (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90B0U)));
    return target(p0, p1, p2);
}

// RVA 0x9FF4; ?GetPrimaryMonitor@@YAPEAUtagMONITOR@@XZ; PDB internal.
[[nodiscard]] inline void* global_GetPrimaryMonitor() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FF4U)));
    return target();
}

// RVA 0xA390; ?GetCurrentThreadCompositedDpiContext@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetCurrentThreadCompositedDpiContext() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA390U)));
    return target();
}

// RVA 0xAF10; ?REBASESHAREDPTR@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_REBASESHAREDPTR(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF10U)));
    return target(p0);
}

// RVA 0xB164; ?CItemInWindow@@YAHPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CItemInWindow(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB164U)));
    return target(p0, p1);
}

// RVA 0xB1E8; ?xxxLBInsertItem@@YAHPEAUtagLBIV@@PEAGHI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBInsertItem(void* p0, void* p1, std::int32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1E8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB848; ?xxxLBShowHideScrollBars@@YAXPEAUtagLBIV@@@Z; PDB internal.
inline void global_xxxLBShowHideScrollBars(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB848U)));
    target(p0);
}

// RVA 0xB928; ?xxxCheckRedraw@@YAXPEAUtagLBIV@@HH@Z; PDB internal.
inline void global_xxxCheckRedraw(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB928U)));
    target(p0, p1, p2);
}

// RVA 0xB978; ?xxxSetLBScrollParms@@YAHPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxSetLBScrollParms(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB978U)));
    return target(p0, p1);
}

// RVA 0xBBD8; ?xxxStaticPaint@@YAXPEAUtagSTAT@@PEAUHDC__@@H@Z; PDB internal.
inline void global_xxxStaticPaint(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBD8U)));
    target(p0, p1, p2);
}

// RVA 0xC680; ?_BeginIfHookedUserApiHook@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global__BeginIfHookedUserApiHook() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC680U)));
    return target();
}

// RVA 0xC6C0; ?IsInsideUserApiHook@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsInsideUserApiHook() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC6C0U)));
    return target();
}

// RVA 0xC6E4; ?xxxNewITopEx@@YAXPEAUtagLBIV@@HK@Z; PDB internal.
inline void global_xxxNewITopEx(void* p0, std::int32_t p1, std::uint32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC6E4U)));
    target(p0, p1, p2);
}

// RVA 0xC9D4; ?xxxLBInvalidateRect@@YAHPEAUtagLBIV@@PEAUtagRECT@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBInvalidateRect(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC9D4U)));
    return target(p0, p1, p2);
}

// RVA 0xCA1C; ?StaticRepaint@@YAXPEAUtagSTAT@@@Z; PDB internal.
inline void global_StaticRepaint(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCA1CU)));
    target(p0);
}

// RVA 0xCAD0; ?xxxBNGetDC@@YAPEAUHDC__@@PEAUtagBUTN@@PEAPEAUHBRUSH__@@@Z; PDB internal.
[[nodiscard]] inline void* global_xxxBNGetDC(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCAD0U)));
    return target(p0, p1);
}

// RVA 0xCB38; ?LBSetCItemFullMax@@YAXPEAUtagLBIV@@@Z; PDB internal.
inline void global_LBSetCItemFullMax(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCB38U)));
    target(p0);
}

// RVA 0xD3A0; ?RepaintButton@@YAXPEAUtagBUTN@@@Z; PDB internal.
inline void global_RepaintButton(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD3A0U)));
    target(p0);
}

// RVA 0xD3E8; ?xxxLBSetFont@@YAXPEAUtagLBIV@@PEAXH@Z; PDB internal.
inline void global_xxxLBSetFont(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD3E8U)));
    target(p0, p1, p2);
}

// RVA 0xD904; ?IsMetaFile@@YAHPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsMetaFile(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD904U)));
    return target(p0);
}

// RVA 0xD938; ?xxxLBSize@@YAXPEAUtagLBIV@@HH@Z; PDB internal.
inline void global_xxxLBSize(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD938U)));
    target(p0, p1, p2);
}

// RVA 0xDBE4; ?xxxBNInitDC@@YAPEAUHBRUSH__@@PEAUtagBUTN@@PEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline void* global_xxxBNInitDC(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDBE4U)));
    return target(p0, p1);
}

// RVA 0xDD0C; ?GetAlignment@@YAGPEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_GetAlignment(void* p0) {
    using Fn = std::uint16_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDD0CU)));
    return target(p0);
}

// RVA 0xDD7C; ?DrawIt@@YAHPEAUHDC__@@PEAUtagRECT@@IG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DrawIt(void* p0, void* p1, std::uint32_t p2, std::uint16_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDD7CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xE1AC; ?IsPushButton@@YAIPEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_IsPushButton(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE1ACU)));
    return target(p0);
}

// RVA 0xE1DC; ?GetCaptionChar@@YAGI@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_GetCaptionChar(std::uint32_t p0) {
    using Fn = std::uint16_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE1DCU)));
    return target(p0);
}

// RVA 0xE214; ?xxxBNDrawText@@YAXPEAUtagBUTN@@PEAUHDC__@@HH@Z; PDB internal.
inline void global_xxxBNDrawText(void* p0, void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE214U)));
    target(p0, p1, p2, p3);
}

// RVA 0xE6F8; ?xxxBNPaint@@YAXPEAUtagBUTN@@PEAUHDC__@@@Z; PDB internal.
inline void global_xxxBNPaint(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE6F8U)));
    target(p0, p1);
}

// RVA 0xF434; ?IncGlobalAtomCount@@YAGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_IncGlobalAtomCount(std::uint16_t p0) {
    using Fn = std::uint16_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF434U)));
    return target(p0);
}

// RVA 0xF4A8; ?InitLookaside@@YAJPEAU_LOOKASIDE@@KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitLookaside(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF4A8U)));
    return target(p0, p1, p2);
}

// RVA 0xF5D0; ?FlipUserTextOutW@@YAHPEAUHDC__@@HHPEBGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FlipUserTextOutW(void* p0, std::int32_t p1, std::int32_t p2, const void* p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF5D0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xF658; ?DrawMenuMark@@YAHPEAUHDC__@@PEAUtagRECT@@II@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DrawMenuMark(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF658U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xF770; ?PaintRect@@YAHPEAUHWND__@@0PEAUHDC__@@PEAUHBRUSH__@@PEAUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PaintRect(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF770U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xF9EC; ?FreeLookasideEntry@@YAXPEAU_LOOKASIDE@@PEAX@Z; PDB internal.
inline void global_FreeLookasideEntry(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF9ECU)));
    target(p0, p1);
}

// RVA 0xFA64; ?CtfLoadThreadLayout@@YAXPEAUtagIMEUI@@@Z; PDB internal.
inline void global_CtfLoadThreadLayout(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFA64U)));
    target(p0);
}

// RVA 0x1066C; ?SendRegisterMessageToClass@@YAXGIGPEAUHWND__@@H@Z; PDB internal.
inline void global_SendRegisterMessageToClass(std::uint16_t p0, std::uint32_t p1, std::uint16_t p2, void* p3, std::int32_t p4) {
    using Fn = void (*)(std::uint16_t, std::uint32_t, std::uint16_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1066CU)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x10BB0; ?GetWindowWorker@@YAPEAUtagWND@@PEAU1@IH@Z; PDB internal.
[[nodiscard]] inline void* global_GetWindowWorker(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void* (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10BB0U)));
    return target(p0, p1, p2);
}

// RVA 0x10F78; ?FocusSetIMCContext@@YAXPEAUHWND__@@H@Z; PDB internal.
inline void global_FocusSetIMCContext(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10F78U)));
    target(p0, p1);
}

// RVA 0x119A0; ?_PeekMessage@@YAHPEAUtagMSG@@PEAUHWND__@@IIIIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PeekMessage(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, std::int32_t p6) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x119A0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x12490; ?ValidateHwndNoRip@@YAPEAUtagWND@@PEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline void* global_ValidateHwndNoRip(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12490U)));
    return target(p0);
}

// RVA 0x12A38; ?GetParentDialog@@YAPEAUtagWND@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_GetParentDialog(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12A38U)));
    return target(p0);
}

// RVA 0x12AD8; ?ImeWndCreateHandler@@YAJPEAUtagIMEUI@@PEAUtagCREATESTRUCTW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ImeWndCreateHandler(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12AD8U)));
    return target(p0, p1);
}

// RVA 0x12B7C; ?DestroyIMEUI@@YAXPEAUtagIMEUI@@@Z; PDB internal.
inline void global_DestroyIMEUI(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12B7CU)));
    target(p0);
}

// RVA 0x12CB4; ?xxxSaveDlgFocus@@YAHPEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxSaveDlgFocus(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12CB4U)));
    return target(p0);
}

// RVA 0x12D54; ?AllocLookasideEntry@@YAPEAXPEAU_LOOKASIDE@@@Z; PDB internal.
[[nodiscard]] inline void* global_AllocLookasideEntry(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12D54U)));
    return target(p0);
}

// RVA 0x12DE4; ?BuildHwndList@@YAKPEAUHDESK__@@PEAUHWND__@@HHKPEAPEAU_tagHWNDCACHE@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_BuildHwndList(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::uint32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12DE4U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x13448; ?ValidateDialogPwnd@@YAHPEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ValidateDialogPwnd(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13448U)));
    return target(p0);
}

// RVA 0x14020; ?_BeginIfHookedDManipHook@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global__BeginIfHookedDManipHook() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14020U)));
    return target();
}

// RVA 0x14370; ?_EndDManipHook@@YAXXZ; PDB internal.
inline void global__EndDManipHook() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14370U)));
    target();
}

// RVA 0x14430; ?SetThreadDpiAwarenessContextFromWindow@@YAKPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_SetThreadDpiAwarenessContextFromWindow(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14430U)));
    return target(p0);
}

// RVA 0x174F0; ?ValidateHwnd@@YAPEAUtagWND@@PEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline void* global_ValidateHwnd(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x174F0U)));
    return target(p0);
}

// RVA 0x19270; ?_GetWindowLong@@YAKPEAUtagWND@@HH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__GetWindowLong(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19270U)));
    return target(p0, p1, p2);
}

// RVA 0x19CE8; ?ImeMarkUsedContext@@YAXPEAUHWND__@@PEAUHIMC__@@@Z; PDB internal.
inline void global_ImeMarkUsedContext(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19CE8U)));
    target(p0, p1);
}

// RVA 0x1A2A8; ?ImeSetImc@@YAXPEAUtagIMEUI@@PEAUHIMC__@@@Z; PDB internal.
inline void global_ImeSetImc(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A2A8U)));
    target(p0, p1);
}

// RVA 0x1A320; ?CreateIMEUI@@YAPEAUHWND__@@PEAUtagIMEUI@@PEAUHKL__@@@Z; PDB internal.
[[nodiscard]] inline void* global_CreateIMEUI(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A320U)));
    return target(p0, p1);
}

// RVA 0x1A5AC; ?ImeIsUsableContext@@YAHPEAUHWND__@@PEAUHIMC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ImeIsUsableContext(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A5ACU)));
    return target(p0, p1);
}

// RVA 0x1A7C0; ?SendOpenStatusNotify@@YAXPEAUtagIMEUI@@PEAUHWND__@@H@Z; PDB internal.
inline void global_SendOpenStatusNotify(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A7C0U)));
    target(p0, p1, p2);
}

// RVA 0x1B274; ?GetTouchInputInfoWorker@@YAHPEAUHTOUCHINPUT__@@IPEAUtagTOUCHINPUT@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetTouchInputInfoWorker(void* p0, std::uint32_t p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B274U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1B3E8; ?GetTouchInputDataSize@@YAII@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetTouchInputDataSize(std::uint32_t p0) {
    using Fn = std::uint32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B3E8U)));
    return target(p0);
}

// RVA 0x1B658; ?FreeUMHandleEntry@@YAXPEAUtagUMHANDLELIST@@PEAUtagUMHANDLEENTRY@@@Z; PDB internal.
inline void global_FreeUMHandleEntry(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B658U)));
    target(p0, p1);
}

// RVA 0x1C134; ?LoadImageInternal@@YAPEAXPEAUHINSTANCE__@@PEBGIHHI@Z; PDB internal.
[[nodiscard]] inline void* global_LoadImageInternal(void* p0, const void* p1, std::uint32_t p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5) {
    using Fn = void* (*)(void*, const void*, std::uint32_t, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C134U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1C208; ?RegisterIMEClass@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_RegisterIMEClass() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C208U)));
    return target();
}

// RVA 0x1CF3C; ?RegisterClassExWOWW@@YAGPEAUtagWNDCLASSEXW@@PEAUtagWOWCLS@@GKH@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_RegisterClassExWOWW(void* p0, void* p1, std::uint16_t p2, std::uint32_t p3, std::int32_t p4) {
    using Fn = std::uint16_t (*)(void*, void*, std::uint16_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CF3CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1D388; ?InitClsMenuNameW@@YAHPEAUtagCLSMENUNAME@@PEBGPEAU_IN_STRING@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitClsMenuNameW(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D388U)));
    return target(p0, p1, p2);
}

// RVA 0x1D680; ?ClassNameToVersion@@YAPEAGPEBGPEAGIPEAPEAGPEAPEAU_ACTIVATION_CONTEXT@@H@Z; PDB internal.
[[nodiscard]] inline void* global_ClassNameToVersion(const void* p0, void* p1, std::uint32_t p2, void* p3, void* p4, std::int32_t p5) {
    using Fn = void* (*)(const void*, void*, std::uint32_t, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D680U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1D938; ?RegisterDefaultClass@@YAHPEBGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RegisterDefaultClass(const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D938U)));
    return target(p0, p1);
}

// RVA 0x1DBF8; ?StringDuplicateW@@YAPEAGPEBG@Z; PDB internal.
[[nodiscard]] inline void* global_StringDuplicateW(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DBF8U)));
    return target(p0);
}

// RVA 0x1DC74; ?LoadBmp@@YAPEAUHBITMAP__@@PEAUHINSTANCE__@@PEBGHHI@Z; PDB internal.
[[nodiscard]] inline void* global_LoadBmp(void* p0, const void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4) {
    using Fn = void* (*)(void*, const void*, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DC74U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1E290; ?RtlCaptureLargeAnsiString@@YAHPEAU_LARGE_IN_STRING@@PEBDH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RtlCaptureLargeAnsiString(void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E290U)));
    return target(p0, p1, p2);
}

// RVA 0x1E39C; ?CreateMDIChild@@YAHPEAUtagSHORTCREATE@@PEAUtagMDICREATESTRUCTW@@KPEAPEAUHMENU__@@PEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateMDIChild(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E39CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1E5C0; ?ExtractIconFromICO@@YAIPEAGHHHPEAPEAUHICON__@@I@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ExtractIconFromICO(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::uint32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E5C0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1E8D0; ?RegisterClassExWOWA@@YAGPEAUtagWNDCLASSEXA@@PEAUtagWOWCLS@@GKH@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_RegisterClassExWOWA(void* p0, void* p1, std::uint16_t p2, std::uint32_t p3, std::int32_t p4) {
    using Fn = std::uint16_t (*)(void*, void*, std::uint16_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E8D0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1ED18; ?InitClsMenuNameA@@YAHPEAUtagCLSMENUNAME@@PEBDPEAU_IN_STRING@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitClsMenuNameA(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1ED18U)));
    return target(p0, p1, p2);
}

// RVA 0x1EF98; ?GetSizeDialogTemplate@@YAKPEAUHINSTANCE__@@PEBUDLGTEMPLATE@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetSizeDialogTemplate(void* p0, const void* p1) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EF98U)));
    return target(p0, p1);
}

// RVA 0x1F0E8; ?SkipIDorString@@YAPEAEPEAE@Z; PDB internal.
[[nodiscard]] inline void* global_SkipIDorString(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F0E8U)));
    return target(p0);
}

// RVA 0x202E0; ?RtlCaptureAnsiString@@YAHPEAU_IN_STRING@@PEBDH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RtlCaptureAnsiString(void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x202E0U)));
    return target(p0, p1, p2);
}

// RVA 0x207FC; ?HasExtension@@YAKPEAG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HasExtension(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x207FCU)));
    return target(p0);
}

// RVA 0x20A34; ?PathFindExtension@@YAPEAGPEAG@Z; PDB internal.
[[nodiscard]] inline void* global_PathFindExtension(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20A34U)));
    return target(p0);
}

// RVA 0x21C6C; ?CreateDlgFont@@YAPEAUHFONT__@@PEAUHDC__@@PEAPEAGPEAUDLGTEMPLATE2@@KPEAHII@Z; PDB internal.
[[nodiscard]] inline void* global_CreateDlgFont(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5, std::uint32_t p6) {
    using Fn = void* (*)(void*, void*, void*, std::uint32_t, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21C6CU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x21FF8; ?SkipSz@@YAPEAEPEAG@Z; PDB internal.
[[nodiscard]] inline void* global_SkipSz(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21FF8U)));
    return target(p0);
}

// RVA 0x22020; ?FixupDlgLogFont@@YAHPEAUHDC__@@PEAUtagLOGFONTW@@PEAUDLGTEMPLATE2@@EPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FixupDlgLogFont(void* p0, void* p1, void* p2, std::uint8_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint8_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22020U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x220C0; ?FixupDlgFaceName@@YAXPEAUtagLOGFONTW@@EEPEBG@Z; PDB internal.
inline void global_FixupDlgFaceName(void* p0, std::uint8_t p1, std::uint8_t p2, const void* p3) {
    using Fn = void (*)(void*, std::uint8_t, std::uint8_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x220C0U)));
    target(p0, p1, p2, p3);
}

// RVA 0x22168; ?GetMessageBoxFontForDpi@@YAPEAUHFONT__@@I@Z; PDB internal.
[[nodiscard]] inline void* global_GetMessageBoxFontForDpi(std::uint32_t p0) {
    using Fn = void* (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22168U)));
    return target(p0);
}

// RVA 0x22248; ?ECSetFont@@YAXPEAUtagED@@PEAUHFONT__@@H@Z; PDB internal.
inline void global_ECSetFont(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22248U)));
    target(p0, p1, p2);
}

// RVA 0x226E8; ?UserGetCharDimensionsEx@@YAHPEAUHDC__@@PEAUHFONT__@@PEAUtagTEXTMETRICW@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UserGetCharDimensionsEx(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x226E8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x227AC; ?MB_CalcDialogSize@@YAXPEAUtagMONITOR@@PEAUHDC__@@PEAU_MSGBOXDATA@@HHHHPEAH333@Z; PDB internal.
inline void global_MB_CalcDialogSize(void* p0, void* p1, void* p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, void* p7, void* p8, void* p9, void* p10) {
    using Fn = void (*)(void*, void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x227ACU)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x22A1C; ?GetDialogMonitor@@YAPEAUtagMONITOR@@PEAUHWND__@@K@Z; PDB internal.
[[nodiscard]] inline void* global_GetDialogMonitor(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22A1CU)));
    return target(p0, p1);
}

// RVA 0x22AD8; ?MB_GetMaxButtonSize@@YAGPEAUHDC__@@I@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_MB_GetMaxButtonSize(void* p0, std::uint32_t p1) {
    using Fn = std::uint16_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22AD8U)));
    return target(p0, p1);
}

// RVA 0x22BA4; ?MB_FindDlgTemplateSize@@YAIPEAU_MSGBOXDATA@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MB_FindDlgTemplateSize(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22BA4U)));
    return target(p0);
}

// RVA 0x22C90; ?MB_AddPushButtons@@YAPEAEPEAUDLGITEMTEMPLATE@@PEAU_MSGBOXDATA@@II@Z; PDB internal.
[[nodiscard]] inline void* global_MB_AddPushButtons(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void* (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22C90U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x22DB8; ?MB_UpdateDlgHdr@@YAPEAEPEAUDLGTEMPLATE@@PEAU_MSGBOXDATA@@JJEHHHHPEAGI@Z; PDB internal.
[[nodiscard]] inline void* global_MB_UpdateDlgHdr(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint8_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, void* p9, std::uint32_t p10) {
    using Fn = void* (*)(void*, void*, std::int32_t, std::int32_t, std::uint8_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22DB8U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x23048; ?AddPathEllipsis@@YAHPEAUHDC__@@PEAGHIHHPEAUDRAWTEXTDATA@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AddPathEllipsis(void* p0, void* p1, std::int32_t p2, std::uint32_t p3, std::int32_t p4, std::int32_t p5, void* p6, std::int32_t p7) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::uint32_t, std::int32_t, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23048U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x23240; ?DT_GetExtentMinusPrefixes@@YAHPEAUHDC__@@PEBGHIHPEAUDRAWTEXTDATA@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DT_GetExtentMinusPrefixes(void* p0, const void* p1, std::int32_t p2, std::uint32_t p3, std::int32_t p4, void* p5, std::int32_t p6) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, std::uint32_t, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23240U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x24DE0; ?DT_InitDrawTextInfo@@YAHPEAUHDC__@@PEAUtagRECT@@IPEAUDRAWTEXTDATA@@PEAUtagDRAWTEXTPARAMS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DT_InitDrawTextInfo(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24DE0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x25070; ?DT_AdjustBreakForSurrogatesAndVariationSelectors@@YAHPEBGHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DT_AdjustBreakForSurrogatesAndVariationSelectors(const void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25070U)));
    return target(p0, p1, p2);
}

// RVA 0x2517C; ?AddEllipsisAndDrawLine@@YAHPEAUHDC__@@HPEAGHKPEAUDRAWTEXTDATA@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AddEllipsisAndDrawLine(void* p0, std::int32_t p1, void* p2, std::int32_t p3, std::uint32_t p4, void* p5, std::int32_t p6) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, std::int32_t, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2517CU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x25A60; ?UserIsFELineBreakEnd@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UserIsFELineBreakEnd(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25A60U)));
    return target(p0);
}

// RVA 0x25BD4; ?DT_DrawJustifiedLine@@YAXPEAUHDC__@@HPEBGHIPEAUDRAWTEXTDATA@@H@Z; PDB internal.
inline void global_DT_DrawJustifiedLine(void* p0, std::int32_t p1, const void* p2, std::int32_t p3, std::uint32_t p4, void* p5, std::int32_t p6) {
    using Fn = void (*)(void*, std::int32_t, const void*, std::int32_t, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25BD4U)));
    target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x25F64; ?DT_BreakAWord@@YAPEBGPEAUHDC__@@PEBGHHIHPEAUDRAWTEXTDATA@@H@Z; PDB internal.
[[nodiscard]] inline const void* global_DT_BreakAWord(void* p0, const void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, std::int32_t p5, void* p6, std::int32_t p7) {
    using Fn = const void* (*)(void*, const void*, std::int32_t, std::int32_t, std::uint32_t, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25F64U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x261C0; ?TabTextOut@@YAJPEAUHDC__@@HHPEBGHHPEBHHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TabTextOut(void* p0, std::int32_t p1, std::int32_t p2, const void* p3, std::int32_t p4, std::int32_t p5, const void* p6, std::int32_t p7, std::int32_t p8, std::int32_t p9) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, const void*, std::int32_t, std::int32_t, const void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x261C0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x26830; ?Scale2424@@YAXPEAKPEAEJ1JHHHH1JHHJJ@Z; PDB internal.
inline void global_Scale2424(void* p0, void* p1, std::int32_t p2, void* p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, void* p9, std::int32_t p10, std::int32_t p11, std::int32_t p12, std::int32_t p13, std::int32_t p14) {
    using Fn = void (*)(void*, void*, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26830U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
}

// RVA 0x26A00; ?Scale3232@@YAXPEAKPEAEJ1JHHHH1JHHJJ@Z; PDB internal.
inline void global_Scale3232(void* p0, void* p1, std::int32_t p2, void* p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, void* p9, std::int32_t p10, std::int32_t p11, std::int32_t p12, std::int32_t p13, std::int32_t p14) {
    using Fn = void (*)(void*, void*, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26A00U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
}

// RVA 0x26CA0; ?MixRGBA@@YAKKKKKHH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MixRGBA(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, std::int32_t p4, std::int32_t p5) {
    using Fn = std::uint32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26CA0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x28060; ?RealSetWindowRgn@@YAHPEAUHWND__@@PEAUHRGN__@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealSetWindowRgn(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28060U)));
    return target(p0, p1, p2);
}

// RVA 0x28274; ?TakeWindowSnapshot@@YAPEAUHBITMAP__@@PEAUHWND__@@PEAUHDC__@@1@Z; PDB internal.
[[nodiscard]] inline void* global_TakeWindowSnapshot(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28274U)));
    return target(p0, p1, p2);
}

// RVA 0x283BC; ?AnimateBlend@@YAHPEAUtagWND@@PEAUHDC__@@1KHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AnimateBlend(void* p0, void* p1, void* p2, std::uint32_t p3, std::int32_t p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x283BCU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x287C4; ?InternalDdeQueryString@@YAKKPEAUHSZ__@@PEAXKH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_InternalDdeQueryString(std::uint32_t p0, void* p1, void* p2, std::uint32_t p3, std::int32_t p4) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x287C4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x28900; ?ValidateConnectParameters@@YAHPEAXPEAPEAUtagCL_INSTANCE_INFO@@PEAPEAUHSZ__@@PEAU2@PEAGPEAPEAUtagCONVCONTEXT@@PEAPEAUHWND__@@PEAUHCONVLIST__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ValidateConnectParameters(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28900U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x28D58; ?ApplyFunctionToObjects@@YAXKKP6AHPEAX@Z@Z; PDB internal.
inline void global_ApplyFunctionToObjects(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = void (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28D58U)));
    target(p0, p1, p2);
}

// RVA 0x28DE0; ?InternalDdeInitialize@@YAIPEAKP6APEAUHDDEDATA__@@IIPEAUHCONV__@@PEAUHSZ__@@2PEAU1@_K4@ZKH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_InternalDdeInitialize(void* p0, void* p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28DE0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x290D8; ?AddInstance@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_AddInstance(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x290D8U)));
    return target(p0);
}

// RVA 0x2947C; ?PciiFromHandle@@YAPEAUtagCL_INSTANCE_INFO@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_PciiFromHandle(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2947CU)));
    return target(p0);
}

// RVA 0x29EA0; ?UpdateLinkIfChanged@@YAHPEAUtagADVISE_LINK@@PEAUtagXACT_INFO@@PEAUtagCONV_INFO@@0PEAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UpdateLinkIfChanged(void* p0, void* p1, void* p2, void* p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29EA0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x2A404; ?InternalDdeCreateStringHandle@@YAPEAUHSZ__@@KPEAXH@Z; PDB internal.
[[nodiscard]] inline void* global_InternalDdeCreateStringHandle(std::uint32_t p0, void* p1, std::int32_t p2) {
    using Fn = void* (*)(std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A404U)));
    return target(p0, p1, p2);
}

// RVA 0x2A5E4; ?ValidateInstance@@YAPEAUtagCL_INSTANCE_INFO@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_ValidateInstance(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A5E4U)));
    return target(p0);
}

// RVA 0x2A6A8; ?ValidateHSZ@@YAKPEAUHSZ__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ValidateHSZ(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A6A8U)));
    return target(p0);
}

// RVA 0x2A6E4; ?SetLastDDEMLError@@YAXPEAUtagCL_INSTANCE_INFO@@K@Z; PDB internal.
inline void global_SetLastDDEMLError(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A6E4U)));
    target(p0, p1);
}

// RVA 0x2A7D8; ?RegisterService@@YAXHGPEAUHWND__@@@Z; PDB internal.
inline void global_RegisterService(std::int32_t p0, std::uint16_t p1, void* p2) {
    using Fn = void (*)(std::int32_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A7D8U)));
    target(p0, p1, p2);
}

// RVA 0x2A840; ?LocalToGlobalAtom@@YAGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_LocalToGlobalAtom(std::uint16_t p0) {
    using Fn = std::uint16_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A840U)));
    return target(p0);
}

// RVA 0x2A8B4; ?IncLocalAtomCount@@YAGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_IncLocalAtomCount(std::uint16_t p0) {
    using Fn = std::uint16_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A8B4U)));
    return target(p0);
}

// RVA 0x2ADC8; ?BestSetLastDDEMLError@@YAXK@Z; PDB internal.
inline void global_BestSetLastDDEMLError(std::uint32_t p0) {
    using Fn = void (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2ADC8U)));
    target(p0);
}

// RVA 0x2AEF4; ?SvStartAdviseUpdate@@YAHPEAUtagXACT_INFO@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SvStartAdviseUpdate(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2AEF4U)));
    return target(p0, p1);
}

// RVA 0x2B958; ?LoadAndSendWatermarkStrings@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadAndSendWatermarkStrings() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B958U)));
    return target();
}

// RVA 0x2C5AC; ?TestShutdownPrivilege@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TestShutdownPrivilege(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C5ACU)));
    return target(p0);
}

// RVA 0x2C6C4; ?GetShutdownType@@YAXPEAGHK@Z; PDB internal.
inline void global_GetShutdownType(void* p0, std::int32_t p1, std::uint32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C6C4U)));
    target(p0, p1, p2);
}

// RVA 0x2C8E4; ?CheckValidLayoutName@@YAXPEAG@Z; PDB internal.
inline void global_CheckValidLayoutName(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C8E4U)));
    target(p0);
}

// RVA 0x2CB38; ?BuildPredefinedReasonArray@@YAHPEAU_REASONDATA@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildPredefinedReasonArray(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CB38U)));
    return target(p0, p1, p2);
}

// RVA 0x2CC88; ?AppendReason@@YAHPEAU_REASONDATA@@PEAU_REASON@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AppendReason(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CC88U)));
    return target(p0, p1);
}

// RVA 0x2CDDC; ?BuildUserDefinedReasonArray@@YAHPEAU_REASONDATA@@PEAUHKEY__@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildUserDefinedReasonArray(void* p0, void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CDDCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2D734; ?MakeMenuItem@@YAXPEAGIPEAUtagWND@@@Z; PDB internal.
inline void global_MakeMenuItem(void* p0, std::uint32_t p1, void* p2) {
    using Fn = void (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D734U)));
    target(p0, p1, p2);
}

// RVA 0x2D9E0; ?GetRemoteKeyboardLayout@@YAHPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetRemoteKeyboardLayout(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D9E0U)));
    return target(p0, p1);
}

// RVA 0x2DC4C; ?InitializeIcs@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_InitializeIcs() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2DC4CU)));
    return target();
}

// RVA 0x2DC84; ?LoadICSLibrary@@YAPEAUHINSTANCE__@@XZ; PDB internal.
[[nodiscard]] inline void* global_LoadICSLibrary() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2DC84U)));
    return target();
}

// RVA 0x2E28C; ?MakeInstSpecificAtom@@YAGGPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_MakeInstSpecificAtom(std::uint16_t p0, void* p1) {
    using Fn = std::uint16_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E28CU)));
    return target(p0, p1);
}

// RVA 0x2E4BC; ?CommonOpenWindowStation@@YAPEAUHWINSTA__@@PEBU_UNICODE_STRING@@HK@Z; PDB internal.
[[nodiscard]] inline void* global_CommonOpenWindowStation(const void* p0, std::int32_t p1, std::uint32_t p2) {
    using Fn = void* (*)(const void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E4BCU)));
    return target(p0, p1, p2);
}

// RVA 0x2E768; ?GlobalToLocalAtom@@YAGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_GlobalToLocalAtom(std::uint16_t p0) {
    using Fn = std::uint16_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E768U)));
    return target(p0);
}

// RVA 0x2EAA8; ?LoadKeyboardLayoutWorker@@YAPEAUHKL__@@PEAU1@PEBGGIH@Z; PDB internal.
[[nodiscard]] inline void* global_LoadKeyboardLayoutWorker(void* p0, const void* p1, std::uint16_t p2, std::uint32_t p3, std::int32_t p4) {
    using Fn = void* (*)(void*, const void*, std::uint16_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EAA8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x2EC8C; ?ProcessDDEMLInitiate@@YAXPEAUtagCL_INSTANCE_INFO@@PEAUHWND__@@GG@Z; PDB internal.
inline void global_ProcessDDEMLInitiate(void* p0, void* p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = void (*)(void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EC8CU)));
    target(p0, p1, p2, p3);
}

// RVA 0x2F354; ?CliImmInitializeHotKeys@@YAXKPEAUHKL__@@@Z; PDB internal.
inline void global_CliImmInitializeHotKeys(std::uint32_t p0, void* p1) {
    using Fn = void (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F354U)));
    target(p0, p1);
}

// RVA 0x2F7C8; ?CliGetImeHotKeysFromRegistry@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CliGetImeHotKeysFromRegistry() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F7C8U)));
    return target();
}

// RVA 0x2F93C; ?CliGetPreloadKeyboardLayouts@@YAXPEAUtagFE_KEYBOARDS@@@Z; PDB internal.
inline void global_CliGetPreloadKeyboardLayouts(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F93CU)));
    target(p0);
}

// RVA 0x2FA48; ?SetFeKeyboardFlags@@YAXGPEAUtagFE_KEYBOARDS@@@Z; PDB internal.
inline void global_SetFeKeyboardFlags(std::uint16_t p0, void* p1) {
    using Fn = void (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA48U)));
    target(p0, p1);
}

// RVA 0x2FA98; ?CliSetDefaultImeHotKeys@@YAXPEBU_tagIMEHOTKEY@@HH@Z; PDB internal.
inline void global_CliSetDefaultImeHotKeys(const void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA98U)));
    target(p0, p1, p2);
}

// RVA 0x2FB2C; ?CliSetSingleHotKey@@YAHPEAU_KEY_BASIC_INFORMATION@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CliSetSingleHotKey(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB2CU)));
    return target(p0, p1);
}

// RVA 0x2FC34; ?CliImmSetHotKeyWorker@@YAHKIIPEAUHKL__@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CliImmSetHotKeyWorker(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FC34U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x2FCF8; ?CliReadRegistryValue@@YAKPEAXPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_CliReadRegistryValue(void* p0, const void* p1) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCF8U)));
    return target(p0, p1);
}

// RVA 0x2FF1C; ?FreeConversationResources@@YAXPEAUtagCONV_INFO@@@Z; PDB internal.
inline void global_FreeConversationResources(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FF1CU)));
    target(p0);
}

// RVA 0x301EC; ?UnlinkConvFromOthers@@YAXPEAUtagCONV_INFO@@H@Z; PDB internal.
inline void global_UnlinkConvFromOthers(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x301ECU)));
    target(p0, p1);
}

// RVA 0x32EA0; ?_InitializeImmEntryTable@@YAXXZ; PDB internal.
inline void global__InitializeImmEntryTable() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32EA0U)));
    target();
}

// RVA 0x33868; ?GetImmFileName@@YAXPEAGI@Z; PDB internal.
inline void global_GetImmFileName(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33868U)));
    target(p0, p1);
}

// RVA 0x34758; ?FixupCallbackPointers@@YAXPEAU_CAPTUREBUF@@@Z; PDB internal.
inline void global_FixupCallbackPointers(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34758U)));
    target(p0);
}

// RVA 0x34784; ?InitUserApiHook@@YAHPEAUHINSTANCE__@@P6AHKPEAX@Z@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitUserApiHook(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34784U)));
    return target(p0, p1);
}

// RVA 0x34A28; ?ResetUserApiHook@@YAXPEAUtagUSERAPIHOOK@@@Z; PDB internal.
inline void global_ResetUserApiHook(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34A28U)));
    target(p0);
}

// RVA 0x34E44; ?xxxRestoreDlgFocus@@YAHPEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxRestoreDlgFocus(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34E44U)));
    return target(p0);
}

// RVA 0x34EEC; ?xxxCheckDefPushButton@@YAXPEAUtagWND@@PEAUHWND__@@1@Z; PDB internal.
inline void global_xxxCheckDefPushButton(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34EECU)));
    target(p0, p1, p2);
}

// RVA 0x350F0; ?xxxGNM_FindNextMnem@@YAPEAUtagWND@@PEAU1@0G@Z; PDB internal.
[[nodiscard]] inline void* global_xxxGNM_FindNextMnem(void* p0, void* p1, std::uint16_t p2) {
    using Fn = void* (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x350F0U)));
    return target(p0, p1, p2);
}

// RVA 0x35270; ?_GetNextDlgGroupItem@@YAPEAUtagWND@@PEAU1@0H@Z; PDB internal.
[[nodiscard]] inline void* global__GetNextDlgGroupItem(void* p0, void* p1, std::int32_t p2) {
    using Fn = void* (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35270U)));
    return target(p0, p1, p2);
}

// RVA 0x353B8; ?_GetNextDlgTabItem@@YAPEAUtagWND@@PEAU1@0H@Z; PDB internal.
[[nodiscard]] inline void* global__GetNextDlgTabItem(void* p0, void* p1, std::int32_t p2) {
    using Fn = void* (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x353B8U)));
    return target(p0, p1, p2);
}

// RVA 0x35480; ?_GetChildControl@@YAPEAUtagWND@@PEAU1@0@Z; PDB internal.
[[nodiscard]] inline void* global__GetChildControl(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35480U)));
    return target(p0, p1);
}

// RVA 0x354D8; ?_FindDlgItem@@YAPEAUtagWND@@PEAU1@H@Z; PDB internal.
[[nodiscard]] inline void* global__FindDlgItem(void* p0, std::int32_t p1) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x354D8U)));
    return target(p0, p1);
}

// RVA 0x35560; ?_PrevControl@@YAPEAUtagWND@@PEAU1@0I@Z; PDB internal.
[[nodiscard]] inline void* global__PrevControl(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35560U)));
    return target(p0, p1, p2);
}

// RVA 0x355F0; ?xxxRemoveDefaultButton@@YAXPEAUtagWND@@0@Z; PDB internal.
inline void global_xxxRemoveDefaultButton(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x355F0U)));
    target(p0, p1);
}

// RVA 0x3569C; ?_NextControl@@YAPEAUtagWND@@PEAU1@0I@Z; PDB internal.
[[nodiscard]] inline void* global__NextControl(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3569CU)));
    return target(p0, p1, p2);
}

// RVA 0x357C0; ?_NextSibblingOrAncestor@@YAPEAUtagWND@@PEAU1@0@Z; PDB internal.
[[nodiscard]] inline void* global__NextSibblingOrAncestor(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x357C0U)));
    return target(p0, p1);
}

// RVA 0x35850; ?_GetDlgItem@@YAPEAUtagWND@@PEAU1@H@Z; PDB internal.
[[nodiscard]] inline void* global__GetDlgItem(void* p0, std::int32_t p1) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35850U)));
    return target(p0, p1);
}

// RVA 0x35988; ?FindMnemChar@@YAHPEAGGHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindMnemChar(void* p0, std::uint16_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35988U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x35D08; ?xxxButtonDrawCheck@@YAXPEAUtagBUTN@@PEAUHDC__@@PEAUHBRUSH__@@@Z; PDB internal.
inline void global_xxxButtonDrawCheck(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35D08U)));
    target(p0, p1, p2);
}

// RVA 0x36034; ?BNCalcRect@@YAXPEAUtagWND@@PEAUHDC__@@PEAUtagRECT@@HI@Z; PDB internal.
inline void global_BNCalcRect(void* p0, void* p1, void* p2, std::int32_t p3, std::uint32_t p4) {
    using Fn = void (*)(void*, void*, void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36034U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x36828; ?_ValidatePointerTargetingInput@@YAHPEBUtagTOUCH_HIT_TESTING_INPUT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__ValidatePointerTargetingInput(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36828U)));
    return target(p0);
}

// RVA 0x37B30; ?SLReplaceSel@@YAXPEAUtagED@@PEAD@Z; PDB internal.
inline void global_SLReplaceSel(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37B30U)));
    target(p0, p1);
}

// RVA 0x37CC4; ?SLSetSelection@@YAXPEAUtagED@@KK@Z; PDB internal.
inline void global_SLSetSelection(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37CC4U)));
    target(p0, p1, p2);
}

// RVA 0x37D6C; ?LastFullVisible@@YAHPEAUtagLBIV@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LastFullVisible(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37D6CU)));
    return target(p0);
}

// RVA 0x37DCC; ?ECInvalidateClient@@YAXPEAUtagED@@H@Z; PDB internal.
inline void global_ECInvalidateClient(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37DCCU)));
    target(p0, p1);
}

// RVA 0x37E58; ?ECCalcChangeSelection@@YAHPEAUtagED@@KKPEAUtagBLOCK@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECCalcChangeSelection(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37E58U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x37F40; ?ECWord@@YAXPEAUtagED@@KHPEAK1@Z; PDB internal.
inline void global_ECWord(void* p0, std::uint32_t p1, std::int32_t p2, void* p3, void* p4) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37F40U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x38458; ?xxxLBSetCurSel@@YAHPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBSetCurSel(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38458U)));
    return target(p0, p1);
}

// RVA 0x38598; ?xxxInsureVisible@@YAXPEAUtagLBIV@@HH@Z; PDB internal.
inline void global_xxxInsureVisible(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38598U)));
    target(p0, p1, p2);
}

// RVA 0x38FA8; ?SLPaint@@YAXPEAUtagED@@PEAUHDC__@@@Z; PDB internal.
inline void global_SLPaint(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38FA8U)));
    target(p0, p1);
}

// RVA 0x390DC; ?ECGetBrush@@YAPEAUHBRUSH__@@PEAUtagED@@PEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline void* global_ECGetBrush(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x390DCU)));
    return target(p0, p1);
}

// RVA 0x39168; ?ECGetControlBrush@@YAPEAUHBRUSH__@@PEAUtagED@@PEAUHDC__@@J@Z; PDB internal.
[[nodiscard]] inline void* global_ECGetControlBrush(void* p0, void* p1, std::int32_t p2) {
    using Fn = void* (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39168U)));
    return target(p0, p1, p2);
}

// RVA 0x39224; ?ECResetTextInfo@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_ECResetTextInfo(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39224U)));
    target(p0);
}

// RVA 0x393A4; ?ECEmptyUndo@@YAXPEAUtagUNDO@@@Z; PDB internal.
inline void global_ECEmptyUndo(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x393A4U)));
    target(p0);
}

// RVA 0x39428; ?SLDrawText@@YAXPEAUtagED@@PEAUHDC__@@K@Z; PDB internal.
inline void global_SLDrawText(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39428U)));
    target(p0, p1, p2);
}

// RVA 0x39854; ?SLMouseMotion@@YAXPEAUtagED@@IIPEAUtagPOINT@@@Z; PDB internal.
inline void global_SLMouseMotion(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39854U)));
    target(p0, p1, p2, p3);
}

// RVA 0x39B5C; ?SLChangeSelection@@YAXPEAUtagED@@PEAUHDC__@@KK@Z; PDB internal.
inline void global_SLChangeSelection(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39B5CU)));
    target(p0, p1, p2, p3);
}

// RVA 0x39DB0; ?SLScrollText@@YAHPEAUtagED@@PEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SLScrollText(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39DB0U)));
    return target(p0, p1);
}

// RVA 0x3A02C; ?NextWordLpkCallBack@@YAXPEAUtagED@@KHPEAK1@Z; PDB internal.
inline void global_NextWordLpkCallBack(void* p0, std::uint32_t p1, std::int32_t p2, void* p3, void* p4) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A02CU)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x3A7D0; ?MLPaint@@YAXPEAUtagED@@PEAUHDC__@@PEAUtagRECT@@@Z; PDB internal.
inline void global_MLPaint(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A7D0U)));
    target(p0, p1, p2);
}

// RVA 0x3A8D4; ?ECGetEditDC@@YAPEAUHDC__@@PEAUtagED@@H@Z; PDB internal.
[[nodiscard]] inline void* global_ECGetEditDC(void* p0, std::int32_t p1) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A8D4U)));
    return target(p0, p1);
}

// RVA 0x3A958; ?ECSetEditClip@@YAXPEAUtagED@@PEAUHDC__@@H@Z; PDB internal.
inline void global_ECSetEditClip(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A958U)));
    target(p0, p1, p2);
}

// RVA 0x3AA84; ?MLDrawText@@YAXPEAUtagED@@PEAUHDC__@@KKH@Z; PDB internal.
inline void global_MLDrawText(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::int32_t p4) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3AA84U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x3B138; ?SLMouseToIch@@YAKPEAUtagED@@PEAUHDC__@@PEAUtagPOINT@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_SLMouseToIch(void* p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B138U)));
    return target(p0, p1, p2);
}

// RVA 0x3B3D4; ?MLMouseToIch@@YAKPEAUtagED@@PEAUHDC__@@PEAUtagPOINT@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MLMouseToIch(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B3D4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x3B768; ?SLSetCaretPosition@@YAXPEAUtagED@@PEAUHDC__@@@Z; PDB internal.
inline void global_SLSetCaretPosition(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B768U)));
    target(p0, p1);
}

// RVA 0x3B854; ?ECImmSetCompositionWindow@@YAXPEAUtagED@@JJ@Z; PDB internal.
inline void global_ECImmSetCompositionWindow(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B854U)));
    target(p0, p1, p2);
}

// RVA 0x3BA04; ?ECSetText@@YAHPEAUtagED@@PEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECSetText(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3BA04U)));
    return target(p0, p1);
}

// RVA 0x3BB50; ?ECInsertText@@YAHPEAUtagED@@PEADPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECInsertText(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3BB50U)));
    return target(p0, p1, p2);
}

// RVA 0x3BFD0; ?ECAdjustIch@@YAKPEAUtagED@@PEADK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECAdjustIch(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3BFD0U)));
    return target(p0, p1, p2);
}

// RVA 0x3C018; ?SLIchToLeftXPos@@YAHPEAUtagED@@PEAUHDC__@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SLIchToLeftXPos(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C018U)));
    return target(p0, p1, p2);
}

// RVA 0x3C614; ?ECGetText@@YAKPEAUtagED@@KPEADH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECGetText(void* p0, std::uint32_t p1, void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C614U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x3C69C; ?MLBuildchLines@@YAXPEAUtagED@@KHHPEAJ1@Z; PDB internal.
inline void global_MLBuildchLines(void* p0, std::uint32_t p1, std::int32_t p2, std::int32_t p3, void* p4, void* p5) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C69CU)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x3CBCC; ?MLInsertchLine@@YAHPEAUtagED@@KKH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLInsertchLine(void* p0, std::uint32_t p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3CBCCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x3CC90; ?ECLock@@YAPEADPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline void* global_ECLock(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3CC90U)));
    return target(p0);
}

// RVA 0x3CD28; ?ECUnlock@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_ECUnlock(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3CD28U)));
    target(p0);
}

// RVA 0x3CF44; ?MLScroll@@YAJPEAUtagED@@HHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLScroll(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3CF44U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x3D600; ?MLMoveSelection@@YAKPEAUtagED@@KH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MLMoveSelection(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D600U)));
    return target(p0, p1, p2);
}

// RVA 0x3D740; ?MLUpdateiCaretLine@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_MLUpdateiCaretLine(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D740U)));
    target(p0);
}

// RVA 0x3D7F0; ?MLDeleteText@@YAKPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MLDeleteText(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D7F0U)));
    return target(p0);
}

// RVA 0x3DAA0; ?MLIchToLine@@YAHPEAUtagED@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLIchToLine(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3DAA0U)));
    return target(p0, p1);
}

// RVA 0x3DB10; ?ECTabTheTextOut@@YAIPEAUHDC__@@HHHHPEADHKPEAUtagED@@HHPEAUSTRIPINFO@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECTabTheTextOut(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, void* p5, std::int32_t p6, std::uint32_t p7, void* p8, std::int32_t p9, std::int32_t p10, void* p11) {
    using Fn = std::uint32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::int32_t, std::uint32_t, void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3DB10U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x3E668; ?MLCalcXOffset@@YAHPEAUtagED@@PEAUHDC__@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLCalcXOffset(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E668U)));
    return target(p0, p1, p2);
}

// RVA 0x3E774; ?ECSize@@YAXPEAUtagED@@PEAUtagRECT@@H@Z; PDB internal.
inline void global_ECSize(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E774U)));
    target(p0, p1, p2);
}

// RVA 0x3E9CC; ?MLSize@@YAXPEAUtagED@@H@Z; PDB internal.
inline void global_MLSize(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E9CCU)));
    target(p0, p1);
}

// RVA 0x3F230; ?RealGetSystemMetricsForDpi@@YAHHI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealGetSystemMetricsForDpi(std::int32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F230U)));
    return target(p0, p1);
}

// RVA 0x3F908; ?IsAppCloaked@@YA_NPEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline bool global_IsAppCloaked(void* p0) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F908U)));
    return target(p0);
}

// RVA 0x3FD10; ?RealGetQueueStatus@@YAKI@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_RealGetQueueStatus(std::uint32_t p0) {
    using Fn = std::uint32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FD10U)));
    return target(p0);
}

// RVA 0x40A44; ?MDICheckCascadeRect@@YAXPEAUtagWND@@PEAUtagRECT@@@Z; PDB internal.
inline void global_MDICheckCascadeRect(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40A44U)));
    target(p0, p1);
}

// RVA 0x40AEC; ?xxxSetStaticImage@@YAPEAXPEAUtagSTAT@@PEAXH@Z; PDB internal.
[[nodiscard]] inline void* global_xxxSetStaticImage(void* p0, void* p1, std::int32_t p2) {
    using Fn = void* (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40AECU)));
    return target(p0, p1, p2);
}

// RVA 0x40E64; ?GetCascadeWindowPos@@YAXPEBUtagRECT@@HPEAU1@@Z; PDB internal.
inline void global_GetCascadeWindowPos(const void* p0, std::int32_t p1, void* p2) {
    using Fn = void (*)(const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40E64U)));
    target(p0, p1, p2);
}

// RVA 0x40F60; ?RealSystemParametersInfoW@@YAHIIPEAXI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealSystemParametersInfoW(std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40F60U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x413D0; ?RealMsgWaitForMultipleObjectsEx@@YAKKPEBQEAXKKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_RealMsgWaitForMultipleObjectsEx(std::uint32_t p0, const void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = std::uint32_t (*)(std::uint32_t, const void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x413D0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x42478; ?InternalFindWindowExA@@YAPEAUHWND__@@PEAU1@0PEBD1@Z; PDB internal.
[[nodiscard]] inline void* global_InternalFindWindowExA(void* p0, void* p1, const void* p2, const void* p3) {
    using Fn = void* (*)(void*, void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42478U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x42BA0; ?InternalFindWindowExW@@YAPEAUHWND__@@PEAU1@0PEBG1@Z; PE export.
[[nodiscard]] inline void* global_InternalFindWindowExW(void* p0, void* p1, const void* p2, const void* p3) {
    using Fn = void* (*)(void*, void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42BA0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x42E34; ?FindWinHelpWindow@@YAPEAUHWND__@@PEBGKH@Z; PDB internal.
[[nodiscard]] inline void* global_FindWinHelpWindow(const void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void* (*)(const void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42E34U)));
    return target(p0, p1, p2);
}

// RVA 0x42F0C; ?DestroyTooltipWindow@@YAXXZ; PDB internal.
inline void global_DestroyTooltipWindow() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42F0CU)));
    target();
}

// RVA 0x4392C; ?GetMenuItemInfoInternalW@@YAHPEAUHMENU__@@IHPEAUtagMENUITEMINFOW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetMenuItemInfoInternalW(void* p0, std::uint32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4392CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x43B08; ?ValidateMENUITEMINFO@@YAHPEAUtagMENUITEMINFOW@@0KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ValidateMENUITEMINFO(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43B08U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x43CE8; ?ThunkedMenuItemInfo@@YAHPEAUHMENU__@@IHHPEAUtagMENUITEMINFOW@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThunkedMenuItemInfo(void* p0, std::uint32_t p1, std::int32_t p2, std::int32_t p3, void* p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43CE8U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x43D8C; ?GetMenuItemInfoInternalA@@YAHPEAUHMENU__@@IHPEAUtagMENUITEMINFOW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetMenuItemInfoInternalA(void* p0, std::uint32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43D8CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x44178; ?DT_GetLongChar@@YAKPEBGHH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_DT_GetLongChar(const void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44178U)));
    return target(p0, p1, p2);
}

// RVA 0x445C0; ?DrawScrollBarWorker@Scrollbar@@YAXPEAUtagWND@@QEAUtagSBCALC@@PEAUHDC__@@HIH@Z; PDB internal.
inline void Scrollbar_DrawScrollBarWorker(void* self, void* p0, const void* p1, void* p2, std::int32_t p3, std::uint32_t p4, std::int32_t p5) {
    using Fn = void (*)(void*, void*, const void*, void*, std::int32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x445C0U)));
    target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x449A8; ?DrawThumb@NonClient@Scrollbar@@YAXPEAUtagWND@@HH@Z; PDB internal.
inline void NonClient_DrawThumb(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x449A8U)));
    target(self, p0, p1, p2);
}

// RVA 0x44AC0; ?DrawThumbWorker@Scrollbar@@YAXPEAUtagWND@@QEAUtagSBCALC@@PEAUHDC__@@PEAUHBRUSH__@@HI@Z; PDB internal.
inline void Scrollbar_DrawThumbWorker(void* self, void* p0, const void* p1, void* p2, void* p3, std::int32_t p4, std::uint32_t p5) {
    using Fn = void (*)(void*, void*, const void*, void*, void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44AC0U)));
    target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x44D90; ?InitPSBCalc@Scrollbar@@YAXPEAUtagWND@@PEAUtagSBCALC@@H@Z; PDB internal.
inline void Scrollbar_InitPSBCalc(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44D90U)));
    target(self, p0, p1, p2);
}

// RVA 0x44FB8; ?xxxButtonDrawNewState@@YAXPEAUtagBUTN@@PEAUHDC__@@PEAUHBRUSH__@@I@Z; PDB internal.
inline void global_xxxButtonDrawNewState(void* p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = void (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44FB8U)));
    target(p0, p1, p2, p3);
}

// RVA 0x45030; ?xxxDrawButton@@YAXPEAUtagBUTN@@PEAUHDC__@@I@Z; PDB internal.
inline void global_xxxDrawButton(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45030U)));
    target(p0, p1, p2);
}

// RVA 0x455C0; ?DrawDiagonal@@YAHPEAUHDC__@@PEAUtagRECT@@PEAUHBRUSH__@@2I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DrawDiagonal(void* p0, void* p1, void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x455C0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x4568C; ?DrawDiagonalLine@@YAKPEAUHDC__@@PEAUtagRECT@@HHI@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_DrawDiagonalLine(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4) {
    using Fn = std::uint32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4568CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x458C4; ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsRectEmptyInl(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x458C4U)));
    return target(p0);
}

// RVA 0x45A2C; ?DrawGroove@Scrollbar@@YAXPEAUHDC__@@PEAUHBRUSH__@@QEAUtagRECT@@H@Z; PDB internal.
inline void Scrollbar_DrawGroove(void* self, void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45A2CU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x45C08; ?_GetClassLong@@YAKPEAUtagWND@@HH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__GetClassLong(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45C08U)));
    return target(p0, p1, p2);
}

// RVA 0x46730; ?RealSystemParametersInfoA@@YAHIIPEAXI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealSystemParametersInfoA(std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46730U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x46D88; ?CopyLogFontWtoA@@YAXPEAUtagLOGFONTA@@PEAUtagLOGFONTW@@@Z; PDB internal.
inline void global_CopyLogFontWtoA(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46D88U)));
    target(p0, p1);
}

// RVA 0x474BC; ?_SetWindowLong@@YAJPEAUHWND__@@HJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__SetWindowLong(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x474BCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x47634; ?InternalCopyImage@@YAPEAXPEAXIHHI@Z; PDB internal.
[[nodiscard]] inline void* global_InternalCopyImage(void* p0, std::uint32_t p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4) {
    using Fn = void* (*)(void*, std::uint32_t, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47634U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x4771C; ?CopyIcoCur@@YAPEAUHICON__@@PEAU1@HHHIH@Z; PDB internal.
[[nodiscard]] inline void* global_CopyIcoCur(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, std::int32_t p5) {
    using Fn = void* (*)(void*, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4771CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x47BEC; ?CopyImageFromRes@@YAPEAUHICON__@@PEAG0PEAUtagCURSORFIND@@I@Z; PDB internal.
[[nodiscard]] inline void* global_CopyImageFromRes(void* p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = void* (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47BECU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x47CA0; ?FindExistingCursorIcon@@YAPEAUHICON__@@PEAGPEBGPEAUtagCURSORFIND@@@Z; PDB internal.
[[nodiscard]] inline void* global_FindExistingCursorIcon(void* p0, const void* p1, void* p2) {
    using Fn = void* (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47CA0U)));
    return target(p0, p1, p2);
}

// RVA 0x47D5C; ?WowGetModuleHandle@@YAPEAUHINSTANCE__@@PEBG@Z; PDB internal.
[[nodiscard]] inline void* global_WowGetModuleHandle(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47D5CU)));
    return target(p0);
}

// RVA 0x47DC4; ??$DisplayDelete@UDISPLAYCONFIG_PATH_INFO_INTERNAL@@@@YAXPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@@Z; PDB internal.
inline void global_DisplayDelete_struct_DISPLAYCONFIG_PATH_INFO_INTERNAL(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47DC4U)));
    target(p0);
}

// RVA 0x48634; ?HowManyColors@@YAHPEFAUtagBITMAPINFOHEADER@@HPEAPEAEPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HowManyColors(const void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48634U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x48770; ?InitiateEnumerationProc@@YAHPEAUHWND__@@PEAUtagINIT_ENUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitiateEnumerationProc(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48770U)));
    return target(p0, p1);
}

// RVA 0x488F0; ?PowerSuspendResumeCallback@@YAKPEAXK0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PowerSuspendResumeCallback(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x488F0U)));
    return target(p0, p1, p2);
}

// RVA 0x48C18; ?EnableMMCSSForRIT@@YAXH@Z; PDB internal.
inline void global_EnableMMCSSForRIT(std::int32_t p0) {
    using Fn = void (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48C18U)));
    target(p0);
}

// RVA 0x48D54; ?EnableOrDisableMMCSSForDelegateOrIHT@@YAXXZ; PDB internal.
inline void global_EnableOrDisableMMCSSForDelegateOrIHT() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48D54U)));
    target();
}

// RVA 0x48E2C; ?LoadAvrt@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadAvrt() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48E2CU)));
    return target();
}

// RVA 0x490D0; ?ChangeDispSettingsNotificationA@@YAXPEAU_UNICODE_STRING@@PEAU_devicemodeW@@KJ@Z; PDB internal.
inline void global_ChangeDispSettingsNotificationA(void* p0, void* p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x490D0U)));
    target(p0, p1, p2, p3);
}

// RVA 0x49468; ?ChangeDispSettingsNotificationW@@YAXPEAU_UNICODE_STRING@@PEAU_devicemodeW@@KJ@Z; PDB internal.
inline void global_ChangeDispSettingsNotificationW(void* p0, void* p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49468U)));
    target(p0, p1, p2, p3);
}

// RVA 0x49DFC; ?InitProcessSystemDpiBehavior@@YAXXZ; PDB internal.
inline void global_InitProcessSystemDpiBehavior() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49DFCU)));
    target();
}

// RVA 0x49EFC; ?InitProcessGdiScaling@@YAXXZ; PDB internal.
inline void global_InitProcessGdiScaling() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49EFCU)));
    target();
}

// RVA 0x49FF4; ?ParseGdiScalingElement@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ParseGdiScalingElement() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49FF4U)));
    return target();
}

// RVA 0x4A080; ?IsDisplaySettingsGroupPolicyFlagSet@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsDisplaySettingsGroupPolicyFlagSet(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A080U)));
    return target(p0);
}

// RVA 0x4A300; ?ScaleDIB@@YAHPEAUtagBITMAPINFOHEADER@@PEAX001J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScaleDIB(void* p0, void* p1, void* p2, void* p3, void* p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A300U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x4A624; ?BitmapSize@@YAHJJJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BitmapSize(std::int32_t p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A624U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x4A670; ?BitmapWidth@@YAHJJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BitmapWidth(std::int32_t p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A670U)));
    return target(p0, p1, p2);
}

// RVA 0x4A7D8; ?InitProcessDpiAwareness@@YAXXZ; PDB internal.
inline void global_InitProcessDpiAwareness() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A7D8U)));
    target();
}

// RVA 0x4B20C; ?Convert1BppToMonoBitmap@@YAPEAUHBITMAP__@@PEAUHDC__@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_Convert1BppToMonoBitmap(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B20CU)));
    return target(p0, p1);
}

// RVA 0x4C988; ?ClearUserApiHook@@YAHPEAUHINSTANCE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ClearUserApiHook(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C988U)));
    return target(p0);
}

// RVA 0x4CBB8; ?GetRegistryKeyWtoIValue@@YAKPEAG0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetRegistryKeyWtoIValue(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CBB8U)));
    return target(p0, p1);
}

// RVA 0x4CC20; ?GetRegistryKeyDWORDValue@@YAKPEAG0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetRegistryKeyDWORDValue(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CC20U)));
    return target(p0, p1);
}

// RVA 0x4CC78; ?GetRegistryKeyValue@@YAKPEAG0PEAU_KEY_VALUE_PARTIAL_INFORMATION@@K@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetRegistryKeyValue(void* p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CC78U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x4CE40; ?PowerNotificationCallback@@YAKPEAXK0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PowerNotificationCallback(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CE40U)));
    return target(p0, p1, p2);
}

// RVA 0x4DB34; ?InitInstrument@@YAHPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitInstrument(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4DB34U)));
    return target(p0);
}

// RVA 0x4E7A0; ?InitClientDrawing@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_InitClientDrawing() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E7A0U)));
    return target();
}

// RVA 0x4E7F4; ?LoadCursorsAndIcons@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadCursorsAndIcons() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E7F4U)));
    return target();
}

// RVA 0x4E82C; ?LoadCursors@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadCursors() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E82CU)));
    return target();
}

// RVA 0x4E874; ?LoadIcons@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadIcons() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E874U)));
    return target();
}

// RVA 0x4EC74; ?ConvertMemHandle@@YAPEAXPEAXI@Z; PDB internal.
[[nodiscard]] inline void* global_ConvertMemHandle(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4EC74U)));
    return target(p0, p1);
}

// RVA 0x4EDEC; ?ClientEmptyClipboard@@YAXXZ; PDB internal.
inline void global_ClientEmptyClipboard() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4EDECU)));
    target();
}

// RVA 0x4EE74; ?DeleteClientClipboardHandle@@YAHPEAU_HANDLENODE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DeleteClientClipboardHandle(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4EE74U)));
    return target(p0);
}

// RVA 0x4F11C; ?GetSignFromMappingMode@@YAHPEAUHDC__@@PEAUtagPOINT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetSignFromMappingMode(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F11CU)));
    return target(p0, p1);
}

// RVA 0x4F1A4; ?UninitializeUMHandleList@@YAXPEAUtagUMHANDLELIST@@@Z; PDB internal.
inline void global_UninitializeUMHandleList(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F1A4U)));
    target(p0);
}

// RVA 0x4F860; ?SetScrollBarParameters@Scrollbar@@YAHPEAUtagSBDATA@@PEAUtagSCROLLINFO@@PEAHPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t Scrollbar_SetScrollBarParameters(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F860U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x4FB7C; ?LoadAcc@@YAPEAXPEAUHINSTANCE__@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_LoadAcc(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4FB7CU)));
    return target(p0, p1);
}

// RVA 0x4FCE0; ?FindAccResource@@YAPEAPEAUtagACCELCACHE@@PEAUHACCEL__@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_FindAccResource(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4FCE0U)));
    return target(p0, p1);
}

// RVA 0x4FD18; ?AddAccResource@@YAXPEAUHACCEL__@@PEAX@Z; PDB internal.
inline void global_AddAccResource(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4FD18U)));
    target(p0, p1);
}

// RVA 0x507C8; ?xxxDestroyLBox@@YAXPEAUtagLBIV@@PEAUtagWND@@@Z; PDB internal.
inline void global_xxxDestroyLBox(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x507C8U)));
    target(p0, p1);
}

// RVA 0x50910; ?xxxLBoxDoDeleteItems@@YAXPEAUtagLBIV@@@Z; PDB internal.
inline void global_xxxLBoxDoDeleteItems(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50910U)));
    target(p0);
}

// RVA 0x50958; ?xxxLBoxDeleteItem@@YAXPEAUtagLBIV@@H@Z; PDB internal.
inline void global_xxxLBoxDeleteItem(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50958U)));
    target(p0, p1);
}

// RVA 0x50A44; ?xxxLBCreate@@YAJPEAUtagLBIV@@PEAUtagWND@@PEAUtagCREATESTRUCTW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBCreate(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50A44U)));
    return target(p0, p1, p2);
}

// RVA 0x50E0C; ?InitHStrings@@YAXPEAUtagLBIV@@@Z; PDB internal.
inline void global_InitHStrings(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50E0CU)));
    target(p0);
}

// RVA 0x50F4C; ?CommonOpenDesktop@@YAPEAUHDESK__@@PEAU_UNICODE_STRING@@KHK@Z; PDB internal.
[[nodiscard]] inline void* global_CommonOpenDesktop(void* p0, std::uint32_t p1, std::int32_t p2, std::uint32_t p3) {
    using Fn = void* (*)(void*, std::uint32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50F4CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x5111C; ?InitializeUMHandleList@@YAJPEAUtagUMHANDLELIST@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitializeUMHandleList(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5111CU)));
    return target(p0);
}

// RVA 0x51644; ?CallWindowServiceCallback@@YAXPEAUHWND__@@@Z; PDB internal.
inline void global_CallWindowServiceCallback(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51644U)));
    target(p0);
}

// RVA 0x516C4; ?AddModuleReference@WindowServicesCommon@@YA_NP6AXPEAUHWND__@@@Z@Z; PDB internal.
[[nodiscard]] inline bool WindowServicesCommon_AddModuleReference(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x516C4U)));
    return target(self, p0);
}

// RVA 0x516F8; ?ReleaseModuleReference@WindowServicesCommon@@YAXP6AXPEAUHWND__@@@Z@Z; PDB internal.
inline void WindowServicesCommon_ReleaseModuleReference(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x516F8U)));
    target(self, p0);
}

// RVA 0x519FC; ?CommonLoadMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_CommonLoadMenu(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x519FCU)));
    return target(p0, p1);
}

// RVA 0x51A98; ?MenuLoadWinTemplates@@YAPEAEPEAEPEAPEAUHMENU__@@@Z; PDB internal.
[[nodiscard]] inline void* global_MenuLoadWinTemplates(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51A98U)));
    return target(p0, p1);
}

// RVA 0x51C78; ?MenuLoadChicagoTemplates@@YAPEAUMENUITEMTEMPLATE2@@PEAU1@PEAPEAUHMENU__@@GI@Z; PDB internal.
[[nodiscard]] inline void* global_MenuLoadChicagoTemplates(void* p0, void* p1, std::uint16_t p2, std::uint32_t p3) {
    using Fn = void* (*)(void*, void*, std::uint16_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51C78U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x51F0C; ?OpenKeyboardLayoutFile@@YAPEAXPEAGGPEAI111PEAUtagKBDTABLE_MULT_INTERNAL@@@Z; PDB internal.
[[nodiscard]] inline void* global_OpenKeyboardLayoutFile(void* p0, std::uint16_t p1, void* p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = void* (*)(void*, std::uint16_t, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51F0CU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x51FD0; ?OpenKeyboardLayoutFileWorker@@YAPEAXPEAG0PEBIPEAI2PEAUtagKBDTABLE_MULT_INTERNAL@@@Z; PDB internal.
[[nodiscard]] inline void* global_OpenKeyboardLayoutFileWorker(void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5) {
    using Fn = void* (*)(void*, void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51FD0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x526A8; ?GetKeyboardDllName@@YAPEAGPEAG0GPEAI1@Z; PDB internal.
[[nodiscard]] inline void* global_GetKeyboardDllName(void* p0, void* p1, std::uint16_t p2, void* p3, void* p4) {
    using Fn = void* (*)(void*, void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x526A8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x52E94; ?OnPastingData@@YAXQEAXH@Z; PDB internal.
inline void global_OnPastingData(const void* p0, std::int32_t p1) {
    using Fn = void (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x52E94U)));
    target(p0, p1);
}

// RVA 0x52F84; ?LazyInitClientDrawing@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LazyInitClientDrawing() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x52F84U)));
    return target();
}

// RVA 0x53108; ?InitPSBCalcWorker@Scrollbar@@YAXPEAUtagSBCALC@@QEAUtagRECT@@QEAUtagSBDATA@@H@Z; PDB internal.
inline void Scrollbar_InitPSBCalcWorker(void* self, void* p0, const void* p1, const void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, const void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53108U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x5341C; ?RegisterDeviceNotificationWorker@@YAPEAXPEAX0K@Z; PDB internal.
[[nodiscard]] inline void* global_RegisterDeviceNotificationWorker(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5341CU)));
    return target(p0, p1, p2);
}

// RVA 0x53894; ?PromoteToGesture@Pointer@InputTraceLogging@@SAXPEAUHWND__@@PEBUtagGESTUREINFO@@@Z; PDB internal.
inline void Pointer_PromoteToGesture(void* p0, const void* p1) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53894U)));
    target(p0, p1);
}

// RVA 0x5394C; ?PromoteToTouch@Pointer@InputTraceLogging@@SAXPEAUHWND__@@IPEBUtagTOUCHINPUT@@@Z; PDB internal.
inline void Pointer_PromoteToTouch(void* p0, std::uint32_t p1, const void* p2) {
    using Fn = void (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5394CU)));
    target(p0, p1, p2);
}

// RVA 0x53D50; ?xxxChildResize@@YAXPEAUtagWND@@I@Z; PDB internal.
inline void global_xxxChildResize(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53D50U)));
    target(p0, p1);
}

// RVA 0x53ED8; ?xxxSetFrameTitle@@YAXPEAUtagWND@@0PEAG@Z; PDB internal.
inline void global_xxxSetFrameTitle(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53ED8U)));
    target(p0, p1, p2);
}

// RVA 0x541A4; ?RecalculateScrollRanges@@YAXPEAUtagWND@@H@Z; PDB internal.
inline void global_RecalculateScrollRanges(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x541A4U)));
    target(p0, p1);
}

// RVA 0x541F0; ?MDIAddSysMenu@@YAHPEAUHMENU__@@PEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MDIAddSysMenu(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x541F0U)));
    return target(p0, p1);
}

// RVA 0x54B1C; ?ValidateMENUINFO@@YAHPEBUtagMENUINFO@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ValidateMENUINFO(const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54B1CU)));
    return target(p0, p1);
}

// RVA 0x54BF0; ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ; PDB internal.
[[nodiscard]] inline void* global_wil_details_GetNtDllModuleHandle() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54BF0U)));
    return target();
}

// RVA 0x54D08; ?VersionRegisterClass@@YAHPEAG0PEAU_ACTIVATION_CONTEXT@@PEAPEAUHINSTANCE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_VersionRegisterClass(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54D08U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x56784; ?CreateLocalMemHandle@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_CreateLocalMemHandle(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56784U)));
    return target(p0);
}

// RVA 0x56814; ?_DefSetText@@YAHPEAUHWND__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__DefSetText(void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56814U)));
    return target(p0, p1, p2);
}

// RVA 0x57924; ?RepositionRect@@YAXPEAUtagMONITOR@@PEAUtagRECT@@KK@Z; PDB internal.
inline void global_RepositionRect(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57924U)));
    target(p0, p1, p2, p3);
}

// RVA 0x57A90; ?CompareReasons@@YAHPEBX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CompareReasons(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57A90U)));
    return target(p0, p1);
}

// RVA 0x57C78; ?IsInGuestContainer@@YA_NXZ; PDB internal.
[[nodiscard]] inline bool global_IsInGuestContainer() {
    using Fn = bool (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57C78U)));
    return target();
}

// RVA 0x57E58; ?UMHandleActiveEntryFromHandle@@YAPEAUtagUMHANDLEENTRY@@QEAUtagUMHANDLELIST@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_UMHandleActiveEntryFromHandle(const void* p0, void* p1) {
    using Fn = void* (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57E58U)));
    return target(p0, p1);
}

// RVA 0x5801C; ?PwndToPsbwnd@Control@Scrollbar@@YAPEAUtagSBWND@@PEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline void* Control_PwndToPsbwnd(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5801CU)));
    return target(self, p0);
}

// RVA 0x581B4; ?LBEvent@@YAXPEAUtagLBIV@@IH@Z; PDB internal.
inline void global_LBEvent(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x581B4U)));
    target(p0, p1, p2);
}

// RVA 0x583D8; ?UnInitDManipHook@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_UnInitDManipHook() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x583D8U)));
    return target();
}

// RVA 0x58498; ?ChildMinMaxInfo@@YAXPEAUtagWND@@PEAUtagMINMAXINFO@@@Z; PDB internal.
inline void global_ChildMinMaxInfo(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58498U)));
    target(p0, p1);
}

// RVA 0x58670; ?DefaultPreDispatchProc@@YAHPEAUtagMSG@@PEA_JPEAPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t global_DefaultPreDispatchProc(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58670U)));
    return target(p0, p1, p2);
}

// RVA 0x58670; ?QuerySendMessage@@YAHPEAX00PEAUtagMSG@@@Z; PE export.
[[nodiscard]] inline std::int32_t global_QuerySendMessage(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58670U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x586C4; ?DrawBox@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DrawBox(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x586C4U)));
    return target(p0, p1, p2);
}

// RVA 0x58C90; ?CreateIcoCurIndirect@@YAPEAUHICON__@@PEAUtagCURSORDATA@@IIPEBE1@Z; PDB internal.
[[nodiscard]] inline void* global_CreateIcoCurIndirect(void* p0, std::uint32_t p1, std::uint32_t p2, const void* p3, const void* p4) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58C90U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x59048; ?CommonCreateDesktop@@YAPEAUHDESK__@@PEAU_UNICODE_STRING@@0PEAU_devicemodeW@@KKPEAU_SECURITY_ATTRIBUTES@@K@Z; PDB internal.
[[nodiscard]] inline void* global_CommonCreateDesktop(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, void* p5, std::uint32_t p6) {
    using Fn = void* (*)(void*, void*, void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59048U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x591FC; ?ClearWindowState@@YAXPEAUtagWND@@I@Z; PDB internal.
inline void global_ClearWindowState(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x591FCU)));
    target(p0, p1);
}

// RVA 0x5922C; ?ECCalcMarginForDBCSFont@@YAXPEAUtagED@@H@Z; PDB internal.
inline void global_ECCalcMarginForDBCSFont(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5922CU)));
    target(p0, p1);
}

// RVA 0x59444; ?ECSetMargin@@YAXPEAUtagED@@IJH@Z; PDB internal.
inline void global_ECSetMargin(void* p0, std::uint32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59444U)));
    target(p0, p1, p2, p3);
}

// RVA 0x59710; ?RenderTooltip@@YAXPEAUHWND__@@PEAUHDC__@@PEAUTooltipInfo@@@Z; PDB internal.
inline void global_RenderTooltip(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59710U)));
    target(p0, p1, p2);
}

// RVA 0x59A84; ?CloseKeyboardLayoutFile@@YAXPEAXPEAUtagKBDTABLE_MULT_INTERNAL@@@Z; PDB internal.
inline void global_CloseKeyboardLayoutFile(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59A84U)));
    target(p0, p1);
}

// RVA 0x59B54; ?EnableScrollBar@Scrollbar@@YAHPEAUtagWND@@IIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t Scrollbar_EnableScrollBar(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59B54U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x59C20; ?EnableArrows@NonClient@Scrollbar@@YAHPEAUtagWND@@IIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t NonClient_EnableArrows(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59C20U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x59F60; ?LBGetText@@YAHPEAUtagLBIV@@HHHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBGetText(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59F60U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x5A060; ?xxxLBPaint@@YAXPEAUtagLBIV@@PEAUHDC__@@PEAUtagRECT@@@Z; PDB internal.
inline void global_xxxLBPaint(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A060U)));
    target(p0, p1, p2);
}

// RVA 0x5A34C; ?xxxLBDrawLBItem@@YAXPEAUtagLBIV@@HPEAUtagRECT@@HPEAUHBRUSH__@@@Z; PDB internal.
inline void global_xxxLBDrawLBItem(void* p0, std::int32_t p1, void* p2, std::int32_t p3, void* p4) {
    using Fn = void (*)(void*, std::int32_t, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A34CU)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x5A594; ?GetLpszItem@@YAPEAGPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline void* global_GetLpszItem(void* p0, std::int32_t p1) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A594U)));
    return target(p0, p1);
}

// RVA 0x5A5D4; ?IsSelected@@YAHPEAUtagLBIV@@HI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsSelected(void* p0, std::int32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A5D4U)));
    return target(p0, p1, p2);
}

// RVA 0x5A630; ?xxxLBGetBrush@@YAPEAUHBRUSH__@@PEAUtagLBIV@@PEAPEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_xxxLBGetBrush(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A630U)));
    return target(p0, p1);
}

// RVA 0x5A838; ?CopyGestureInfoHandle@@YAHPEAUHGESTUREINFO__@@PEAPEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CopyGestureInfoHandle(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A838U)));
    return target(p0, p1);
}

// RVA 0x5AB30; ?SetWindowState@@YAXPEAUtagWND@@I@Z; PDB internal.
inline void global_SetWindowState(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AB30U)));
    target(p0, p1);
}

// RVA 0x5AC58; ?_GetWindowWord@@YAGPEAUtagWND@@H@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global__GetWindowWord(void* p0, std::int32_t p1) {
    using Fn = std::uint16_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AC58U)));
    return target(p0, p1);
}

// RVA 0x5AE38; ?LoadOLEOnce@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadOLEOnce() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AE38U)));
    return target();
}

// RVA 0x5B1B4; ?ExitWindowsWorker@@YAHIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ExitWindowsWorker(std::uint32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B1B4U)));
    return target(p0, p1);
}

// RVA 0x5B2E4; ?BltColor@@YAXPEAUHDC__@@PEAUHBRUSH__@@0HHHHHHI@Z; PDB internal.
inline void global_BltColor(void* p0, void* p1, void* p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, std::uint32_t p9) {
    using Fn = void (*)(void*, void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B2E4U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x5B444; ?_LoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAXIIPEAUtagKBDTABLE_MULT_INTERNAL@@PEAU1@PEBGII@Z; PDB internal.
[[nodiscard]] inline void* global__LoadKeyboardLayoutEx(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4, const void* p5, std::uint32_t p6, std::uint32_t p7) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t, void*, void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B444U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x5B4F4; ?InitOemXlateTables@@YAXXZ; PDB internal.
inline void global_InitOemXlateTables() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B4F4U)));
    target();
}

// RVA 0x5B7A8; ?DrawGrip@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DrawGrip(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B7A8U)));
    return target(p0, p1, p2);
}

// RVA 0x5BDB0; ?xxxLBoxCtlHScroll@@YAXPEAUtagLBIV@@HH@Z; PDB internal.
inline void global_xxxLBoxCtlHScroll(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5BDB0U)));
    target(p0, p1, p2);
}

// RVA 0x5C63C; ?CommonCreateWindowStation@@YAPEAUHWINSTA__@@PEAU_UNICODE_STRING@@KKPEAU_SECURITY_ATTRIBUTES@@@Z; PDB internal.
[[nodiscard]] inline void* global_CommonCreateWindowStation(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C63CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x5CA64; ?DlgSetFocus@@YAXPEAUHWND__@@@Z; PDB internal.
inline void global_DlgSetFocus(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CA64U)));
    target(p0);
}

// RVA 0x5CFA4; ?MessageBoxWorker@@YAHPEAU_MSGBOXDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MessageBoxWorker(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CFA4U)));
    return target(p0);
}

// RVA 0x5D89C; ?ECGetDBCSVector@@YAHPEAUtagED@@PEAUHDC__@@E@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECGetDBCSVector(void* p0, void* p1, std::uint8_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D89CU)));
    return target(p0, p1, p2);
}

// RVA 0x5DC04; ?AllocGestureDataCopy@@YAPEAEPEAUHGESTUREINFO__@@PEAK@Z; PDB internal.
[[nodiscard]] inline void* global_AllocGestureDataCopy(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DC04U)));
    return target(p0, p1);
}

// RVA 0x5DD30; ?RealSystemParametersInfoForDpi@@YAHIIPEAXII@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealSystemParametersInfoForDpi(std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DD30U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x5DF08; ?GetRemoteInputLanguage@@YAHPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetRemoteInputLanguage(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DF08U)));
    return target(p0, p1);
}

// RVA 0x5E128; ?xxxResetWorld@@YAXPEAUtagLBIV@@HHH@Z; PDB internal.
inline void global_xxxResetWorld(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E128U)));
    target(p0, p1, p2, p3);
}

// RVA 0x5EA50; ?xxxBNOwnerDraw@@YAXPEAUtagBUTN@@PEAUHDC__@@I@Z; PDB internal.
inline void global_xxxBNOwnerDraw(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5EA50U)));
    target(p0, p1, p2);
}

// RVA 0x5EB5C; ?ServiceMessageBox@@YAHPEBG0IK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ServiceMessageBox(const void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5EB5CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x5EDAC; ?xxxMDIActivate@@YAXPEAUtagWND@@0@Z; PDB internal.
inline void global_xxxMDIActivate(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5EDACU)));
    target(p0, p1);
}

// RVA 0x5F22C; ?GetClientKeyboardType@@YAHPEAU_CLIENTKEYBOARDTYPE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetClientKeyboardType(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F22CU)));
    return target(p0);
}

// RVA 0x5F414; ?GrowMem@@YAHPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GrowMem(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F414U)));
    return target(p0, p1);
}

// RVA 0x5F4EC; ?CalcClientScrolling@@YAXPEAUHWND__@@IH@Z; PDB internal.
inline void global_CalcClientScrolling(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F4ECU)));
    target(p0, p1, p2);
}

// RVA 0x5F99C; ?xxxLBSetRedraw@@YAXPEAUtagLBIV@@H@Z; PDB internal.
inline void global_xxxLBSetRedraw(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F99CU)));
    target(p0, p1);
}

// RVA 0x5FA8C; ?GetRemoteKeyboardLayoutFromConfigData@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetRemoteKeyboardLayoutFromConfigData() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FA8CU)));
    return target();
}

// RVA 0x602A8; ?xxxLBSetCaret@@YAXPEAUtagLBIV@@H@Z; PDB internal.
inline void global_xxxLBSetCaret(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x602A8U)));
    target(p0, p1);
}

// RVA 0x60318; ?DrawCommandRectangle@@YAXPEAUHWND__@@@Z; PDB internal.
inline void global_DrawCommandRectangle(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60318U)));
    target(p0);
}

// RVA 0x607B0; ?ComboBoxMsgOKInInit@@YAHIPEA_J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ComboBoxMsgOKInInit(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x607B0U)));
    return target(p0, p1);
}

// RVA 0x60A68; ?ECReleaseEditDC@@YAXPEAUtagED@@PEAUHDC__@@H@Z; PDB internal.
inline void global_ECReleaseEditDC(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60A68U)));
    target(p0, p1, p2);
}

// RVA 0x60AB0; ?_ClientEventCallback@@YAKPEAUtagCL_INSTANCE_INFO@@PEAUtagEVENT_PACKET@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__ClientEventCallback(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60AB0U)));
    return target(p0, p1);
}

// RVA 0x61364; ?xxxBNReleaseCapture@@YAXPEAUtagBUTN@@H@Z; PDB internal.
inline void global_xxxBNReleaseCapture(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61364U)));
    target(p0, p1);
}

// RVA 0x614B4; ?xxxButtonNotifyParent@@YAXPEAUtagWND@@I@Z; PDB internal.
inline void global_xxxButtonNotifyParent(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x614B4U)));
    target(p0, p1);
}

// RVA 0x61554; ?GetACPCharSet@@YAIXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetACPCharSet() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61554U)));
    return target();
}

// RVA 0x61624; ?MLCreate@@YAJPEAUtagED@@PEAUtagCREATESTRUCTW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLCreate(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61624U)));
    return target(p0, p1);
}

// RVA 0x6175C; ?ECCreate@@YAHPEAUtagED@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECCreate(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6175CU)));
    return target(p0, p1);
}

// RVA 0x6185C; ?ECInitInsert@@YAXPEAUtagED@@PEAUHKL__@@@Z; PDB internal.
inline void global_ECInitInsert(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6185CU)));
    target(p0, p1);
}

// RVA 0x61B84; ?LBGetSetItemHeightHandler@@YAHPEAUtagLBIV@@IHI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBGetSetItemHeightHandler(void* p0, std::uint32_t p1, std::int32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61B84U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x626D0; ?GetServerIMEKeyboardLayout@@YAKPEAG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetServerIMEKeyboardLayout(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x626D0U)));
    return target(p0);
}

// RVA 0x62AE0; ?ShiftMenuIDs@@YAXPEAUtagWND@@0@Z; PDB internal.
inline void global_ShiftMenuIDs(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62AE0U)));
    target(p0, p1);
}

// RVA 0x62BA8; ?GetTooltipSizeAndPoint@@YA_NPEAUHFONT__@@PEBGPEAUtagSIZE@@PEAUtagPOINT@@PEA_N@Z; PDB internal.
[[nodiscard]] inline bool global_GetTooltipSizeAndPoint(void* p0, const void* p1, void* p2, void* p3, void* p4) {
    using Fn = bool (*)(void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62BA8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x62D5C; ?GetCursorHeight@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_GetCursorHeight() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62D5CU)));
    return target();
}

// RVA 0x62EE4; ?ShutdownConversation@@YAXPEAUtagCONV_INFO@@H@Z; PDB internal.
inline void global_ShutdownConversation(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62EE4U)));
    target(p0, p1);
}

// RVA 0x637EC; ?CreateAndSetSharedWindowProp@UserWindowPropMangerClassA@@AEAAPEAU_SHAREDPROP@@PEAUtagCLIENTWNDINFO@@GPEAX@Z; PDB internal.
[[nodiscard]] inline void* UserWindowPropMangerClassA_CreateAndSetSharedWindowProp(void* self, void* p0, std::uint16_t p1, void* p2) {
    using Fn = void* (*)(void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x637ECU)));
    return target(self, p0, p1, p2);
}

// RVA 0x637EC; ?CreateAndSetSharedWindowProp@UserWindowPropMangerClassW@@AEAAPEAU_SHAREDPROP@@PEAUtagCLIENTWNDINFO@@GPEAX@Z; PDB internal.
[[nodiscard]] inline void* UserWindowPropMangerClassW_CreateAndSetSharedWindowProp(void* self, void* p0, std::uint16_t p1, void* p2) {
    using Fn = void* (*)(void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x637ECU)));
    return target(self, p0, p1, p2);
}

// RVA 0x63BAC; ?IsUserSettingEnabled@@YAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsUserSettingEnabled(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63BACU)));
    return target(p0);
}

// RVA 0x63BE8; ?SLKillFocus@@YAXPEAUtagED@@PEAUHWND__@@@Z; PDB internal.
inline void global_SLKillFocus(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63BE8U)));
    target(p0, p1);
}

// RVA 0x63CA0; ?AnimInc@@YAHHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AnimInc(std::int32_t p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63CA0U)));
    return target(p0, p1, p2);
}

// RVA 0x63F08; ?ShowWindowNoRepaint@@YAXPEAUtagWND@@@Z; PDB internal.
inline void global_ShowWindowNoRepaint(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63F08U)));
    target(p0);
}

// RVA 0x6445C; ?InitializeCsrUserPfn@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_InitializeCsrUserPfn() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6445CU)));
    return target();
}

// RVA 0x64560; ?ECNcCreate@@YAHPEAUtagED@@PEAUtagWND@@PEAUtagCREATESTRUCTW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECNcCreate(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64560U)));
    return target(p0, p1, p2);
}

// RVA 0x647D8; ?CvtDec@@YAXHPEAPEAG@Z; PDB internal.
inline void global_CvtDec(std::int32_t p0, void* p1) {
    using Fn = void (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x647D8U)));
    target(p0, p1);
}

// RVA 0x64A80; ?xxxCBSetDroppedSize@@YAXPEAUtagCBox@@PEAUtagRECT@@@Z; PDB internal.
inline void global_xxxCBSetDroppedSize(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64A80U)));
    target(p0, p1);
}

// RVA 0x64AE0; ?xxxCBHideListBoxWindow@@YAHPEAUtagCBox@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxCBHideListBoxWindow(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64AE0U)));
    return target(p0, p1, p2);
}

// RVA 0x64CF4; ?GetConvContext@@YAXPEAUHWND__@@PEAJ@Z; PDB internal.
inline void global_GetConvContext(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64CF4U)));
    target(p0, p1);
}

// RVA 0x64D3C; ?EndScroll@Scrollbar@@YAXPEAUtagWND@@HH@Z; PDB internal.
inline void Scrollbar_EndScroll(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64D3CU)));
    target(self, p0, p1, p2);
}

// RVA 0x65174; ?xxxCBCalcControlRects@@YAXPEAUtagCBox@@PEAUtagRECT@@@Z; PDB internal.
inline void global_xxxCBCalcControlRects(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65174U)));
    target(p0, p1);
}

// RVA 0x65664; ?xxxBNSetCapture@@YAHPEAUtagBUTN@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxBNSetCapture(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65664U)));
    return target(p0, p1);
}

// RVA 0x656C0; ?BNReleaseDC@@YAXPEAUtagBUTN@@PEAUHDC__@@@Z; PDB internal.
inline void global_BNReleaseDC(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x656C0U)));
    target(p0, p1);
}

// RVA 0x6574C; ?RemoveOverlaps@@YAXPEAUtagRECT@@I@Z; PDB internal.
inline void global_RemoveOverlaps(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6574CU)));
    target(p0, p1);
}

// RVA 0x65854; ?_ClientCopyDDEOut1@@YAPEAXPEAUtagINTDDEINFO@@@Z; PDB internal.
[[nodiscard]] inline void* global__ClientCopyDDEOut1(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65854U)));
    return target(p0);
}

// RVA 0x65A74; ?MDIRemoveSysMenu@@YAHPEAUHMENU__@@PEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MDIRemoveSysMenu(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65A74U)));
    return target(p0, p1);
}

// RVA 0x65BBC; ?OnDpiChanged@@YAXPEAUtagWND@@IPEAUtagRECT@@@Z; PDB internal.
inline void global_OnDpiChanged(void* p0, std::uint32_t p1, void* p2) {
    using Fn = void (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65BBCU)));
    target(p0, p1, p2);
}

// RVA 0x66478; ?xxxGotoNextMnem@@YAPEAUtagWND@@PEAU1@0G@Z; PDB internal.
[[nodiscard]] inline void* global_xxxGotoNextMnem(void* p0, void* p1, std::uint16_t p2) {
    using Fn = void* (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66478U)));
    return target(p0, p1, p2);
}

// RVA 0x667C4; ?MaybeTranslateExecuteData@@YAPEAXPEAXHHH@Z; PDB internal.
[[nodiscard]] inline void* global_MaybeTranslateExecuteData(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void* (*)(void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x667C4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x66990; ?MLSetCaretPosition@@YAXPEAUtagED@@PEAUHDC__@@@Z; PDB internal.
inline void global_MLSetCaretPosition(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66990U)));
    target(p0, p1);
}

// RVA 0x66B90; ?Compare@@YAHPEBG0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Compare(const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66B90U)));
    return target(p0, p1, p2);
}

// RVA 0x6708C; ?xxxLBoxCtlScroll@@YAXPEAUtagLBIV@@HH@Z; PDB internal.
inline void global_xxxLBoxCtlScroll(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6708CU)));
    target(p0, p1, p2);
}

// RVA 0x67224; ?FindPwndChild@@YAPEAUtagWND@@PEAU1@I@Z; PDB internal.
[[nodiscard]] inline void* global_FindPwndChild(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67224U)));
    return target(p0, p1);
}

// RVA 0x673A4; ?xxxFindString@@YAHPEAUtagLBIV@@PEAGHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxFindString(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x673A4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x67574; ?ImeRunHelp@@YAXPEAG@Z; PDB internal.
inline void global_ImeRunHelp(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67574U)));
    target(p0);
}

// RVA 0x677D8; ?ECPrevIch@@YAKPEAUtagED@@PEADK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECPrevIch(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x677D8U)));
    return target(p0, p1, p2);
}

// RVA 0x67914; ?LinkTransaction@@YAXPEAUtagXACT_INFO@@@Z; PDB internal.
inline void global_LinkTransaction(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67914U)));
    target(p0);
}

// RVA 0x67940; ?NeedsDisplayWarning@@YAHIII@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NeedsDisplayWarning(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67940U)));
    return target(p0, p1, p2);
}

// RVA 0x6796C; ?GetCurrentProcessName@@YAHPEAGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetCurrentProcessName(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6796CU)));
    return target(p0, p1);
}

// RVA 0x67A08; ?UnpackAndFreeDDEMLDataHandle@@YAPEAXPEAUHDDEDATA__@@H@Z; PDB internal.
[[nodiscard]] inline void* global_UnpackAndFreeDDEMLDataHandle(void* p0, std::int32_t p1) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67A08U)));
    return target(p0, p1);
}

// RVA 0x67AA0; ?IsValidGlobalHandle@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsValidGlobalHandle(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67AA0U)));
    return target(p0);
}

// RVA 0x67AF4; ?InternalCreateDataHandle@@YAPEAUHDDEDATA__@@PEAUtagCL_INSTANCE_INFO@@PEAEKKKGG@Z; PDB internal.
[[nodiscard]] inline void* global_InternalCreateDataHandle(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, std::uint16_t p5, std::uint16_t p6) {
    using Fn = void* (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67AF4U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x67D88; ?StringDuplicateA@@YAPEADPEBD@Z; PDB internal.
[[nodiscard]] inline void* global_StringDuplicateA(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67D88U)));
    return target(p0);
}

// RVA 0x67E14; ?MB_UpdateDlgItem@@YAPEAEPEAUDLGITEMTEMPLATE@@PEAU_MSGBOXDATA@@HJJHHHHPEAGIH@Z; PDB internal.
[[nodiscard]] inline void* global_MB_UpdateDlgItem(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, void* p9, std::uint32_t p10, std::int32_t p11) {
    using Fn = void* (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67E14U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x68118; ?_ClientCopyDDEIn1@@YAKPEAXPEAUtagINTDDEINFO@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__ClientCopyDDEIn1(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68118U)));
    return target(p0, p1);
}

// RVA 0x68428; ?xxxMDINext@@YAXPEAUtagWND@@0H@Z; PDB internal.
inline void global_xxxMDINext(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68428U)));
    target(p0, p1, p2);
}

// RVA 0x689B0; ?GetDialogDpiScaledSize@@YAHPEAUtagWND@@IPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDialogDpiScaledSize(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x689B0U)));
    return target(p0, p1, p2);
}

// RVA 0x68C3C; ?SLChar@@YAXPEAUtagED@@K@Z; PDB internal.
inline void global_SLChar(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68C3CU)));
    target(p0, p1);
}

// RVA 0x69084; ?MLInsertText@@YAKPEAUtagED@@PEADKH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MLInsertText(void* p0, void* p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69084U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x69694; ?InitializeNtdllUserPfn@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_InitializeNtdllUserPfn() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69694U)));
    return target();
}

// RVA 0x6A2B4; ?AppendToWindowsMenu@@YAHPEAUtagWND@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AppendToWindowsMenu(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A2B4U)));
    return target(p0, p1);
}

// RVA 0x6A468; ?MDISetMenu@@YAPEAUHMENU__@@PEAUtagWND@@HPEAU1@1@Z; PDB internal.
[[nodiscard]] inline void* global_MDISetMenu(void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = void* (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A468U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6A718; ?ModifyMenuItem@@YAXPEAUtagWND@@@Z; PDB internal.
inline void global_ModifyMenuItem(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A718U)));
    target(p0);
}

// RVA 0x6A878; ?SwitchWindowsMenus@@YAHPEAUHMENU__@@00@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SwitchWindowsMenus(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A878U)));
    return target(p0, p1, p2);
}

// RVA 0x6B2C8; ?MDICompleteChildCreation@@YAHPEAUHWND__@@PEAUHMENU__@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MDICompleteChildCreation(void* p0, void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B2C8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6B4CC; ?xxxMDIDestroy@@YAXPEAUtagWND@@PEAUHWND__@@@Z; PDB internal.
inline void global_xxxMDIDestroy(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B4CCU)));
    target(p0, p1);
}

// RVA 0x6C5E0; ?RealGetScrollInfo@@YAHPEAUHWND__@@HPEAUtagSCROLLINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealGetScrollInfo(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C5E0U)));
    return target(p0, p1, p2);
}

// RVA 0x6C960; ?RealSetScrollInfo@@YAHPEAUHWND__@@HPEBUtagSCROLLINFO@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealSetScrollInfo(void* p0, std::int32_t p1, const void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C960U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6CB5C; ?VerifyScrollBarCode@@YA_NHQEBD@Z; PDB internal.
[[nodiscard]] inline bool global_VerifyScrollBarCode(std::int32_t p0, const void* p1) {
    using Fn = bool (*)(std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CB5CU)));
    return target(p0, p1);
}

// RVA 0x6CDBC; ?DrawScrollBar@Scrollbar@@YAXPEAUtagWND@@PEAUHDC__@@HH@Z; PDB internal.
inline void Scrollbar_DrawScrollBar(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CDBCU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x6CEE4; ?GetScrollBarInfo@Scrollbar@@YAHPEAUtagWND@@JPEAUtagSCROLLBARINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Scrollbar_GetScrollBarInfo(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CEE4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6D350; ?GetScrollBarParameters@Scrollbar@@YAHPEAUtagWND@@HPEAUtagSBDATA@@PEAUtagSCROLLINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Scrollbar_GetScrollBarParameters(void* self, void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D350U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x6E8A8; ?SLPaste@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_SLPaste(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E8A8U)));
    target(p0);
}

// RVA 0x6E990; ?SLPasteText@@YAKPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_SLPasteText(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E990U)));
    return target(p0);
}

// RVA 0x6EAB4; ?ECDeleteText@@YAKPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECDeleteText(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EAB4U)));
    return target(p0);
}

// RVA 0x6EDA0; ?AnimDec@@YAHHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AnimDec(std::int32_t p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EDA0U)));
    return target(p0, p1, p2);
}

// RVA 0x6EE5C; ?GetLocalCollection@CLocalHookManager@@CAPEAUtagLOCALHOOKCOLLECTION@@XZ; PDB internal.
[[nodiscard]] inline void* CLocalHookManager_GetLocalCollection() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EE5CU)));
    return target();
}

// RVA 0x6EFDC; ?IMEIndicatorGetMenuIDData@@YAHPEAIPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IMEIndicatorGetMenuIDData(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EFDCU)));
    return target(p0, p1);
}

// RVA 0x6F3B8; ?CItemInWindowVarOwnerDraw@@YAHPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CItemInWindowVarOwnerDraw(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F3B8U)));
    return target(p0, p1);
}

// RVA 0x6F460; ?GestureIdToString@InputTraceLogging@@CAPEBDK@Z; PDB internal.
[[nodiscard]] inline const void* InputTraceLogging_GestureIdToString(std::uint32_t p0) {
    using Fn = const void* (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F460U)));
    return target(p0);
}

// RVA 0x6F5C4; ?IsSharedProp@UserWindowPropMangerClassW@@AEAAGPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t UserWindowPropMangerClassW_IsSharedProp(void* self, const void* p0) {
    using Fn = std::uint16_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F5C4U)));
    return target(self, p0);
}

// RVA 0x6F670; ?SLUndo@@YAHPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SLUndo(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F670U)));
    return target(p0);
}

// RVA 0x6F828; ?LBInitDC@@YAXPEAUtagLBIV@@@Z; PDB internal.
inline void global_LBInitDC(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F828U)));
    target(p0);
}

// RVA 0x6F8C0; ?CenterRectangles@@YAXPEAUtagRECT@@I@Z; PDB internal.
inline void global_CenterRectangles(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F8C0U)));
    target(p0, p1);
}

// RVA 0x6FABC; ?MLUndo@@YAHPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLUndo(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FABCU)));
    return target(p0);
}

// RVA 0x6FBD0; ?SetCommonStateFlags@@YAXPEAUHWND__@@0PEAG@Z; PDB internal.
inline void global_SetCommonStateFlags(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FBD0U)));
    target(p0, p1, p2);
}

// RVA 0x6FC74; ?GetClipboardCodePage@@YAIKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetClipboardCodePage(std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FC74U)));
    return target(p0, p1);
}

// RVA 0x6FCF4; ?ECMergeUndoInsertInfo@@YAXPEAUtagUNDO@@KK@Z; PDB internal.
inline void global_ECMergeUndoInsertInfo(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FCF4U)));
    target(p0, p1, p2);
}

// RVA 0x6FD9C; ?IsSeShutdownNameEnabled@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsSeShutdownNameEnabled() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FD9CU)));
    return target();
}

// RVA 0x6FF04; ?GrowUMHandleList@@YAHPEAUtagUMHANDLELIST@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GrowUMHandleList(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FF04U)));
    return target(p0);
}

// RVA 0x70020; ?ECUpdateFormat@@YAXPEAUtagED@@KK@Z; PDB internal.
inline void global_ECUpdateFormat(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70020U)));
    target(p0, p1, p2);
}

// RVA 0x700D4; ?xxxCBGetTextLengthHelper@@YAJPEAUtagCBox@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxCBGetTextLengthHelper(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x700D4U)));
    return target(p0, p1);
}

// RVA 0x70130; ?xxxInvertLBItem@@YAXPEAUtagLBIV@@HH@Z; PDB internal.
inline void global_xxxInvertLBItem(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70130U)));
    target(p0, p1, p2);
}

// RVA 0x70274; ?IsLocalHookInstalled@CLocalHookManager@@SA_NH@Z; PDB internal.
[[nodiscard]] inline bool CLocalHookManager_IsLocalHookInstalled(std::int32_t p0) {
    using Fn = bool (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70274U)));
    return target(p0);
}

// RVA 0x702D4; ?xxxPressButton@@YAXPEAUtagCBox@@H@Z; PDB internal.
inline void global_xxxPressButton(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x702D4U)));
    target(p0, p1);
}

// RVA 0x70394; ?FreeDDEData@@YAXPEAXHH@Z; PDB internal.
inline void global_FreeDDEData(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70394U)));
    target(p0, p1, p2);
}

// RVA 0x70538; ?MLIchToYPos@@YAHPEAUtagED@@KH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLIchToYPos(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70538U)));
    return target(p0, p1, p2);
}

// RVA 0x70580; ?SLKeyDown@@YAXPEAUtagED@@KH@Z; PDB internal.
inline void global_SLKeyDown(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70580U)));
    target(p0, p1, p2);
}

// RVA 0x70A4C; ?ECGetModKeys@@YAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECGetModKeys(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70A4CU)));
    return target(p0);
}

// RVA 0x70A88; ?xxxCBNotifyParent@@YAXPEAUtagCBox@@F@Z; PDB internal.
inline void global_xxxCBNotifyParent(void* p0, std::int16_t p1) {
    using Fn = void (*)(void*, std::int16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70A88U)));
    target(p0, p1);
}

// RVA 0x70AD0; ?ECNextIch@@YAKPEAUtagED@@PEADK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECNextIch(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70AD0U)));
    return target(p0, p1, p2);
}

// RVA 0x70B34; ?MLLineLength@@YAKPEAUtagED@@K@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MLLineLength(void* p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70B34U)));
    return target(p0, p1);
}

// RVA 0x70BD0; ?MLLine@@YAKPEAUtagED@@K@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MLLine(void* p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70BD0U)));
    return target(p0, p1);
}

// RVA 0x70DD8; ?UT_PrevGroupItem@@YAPEAUtagWND@@PEAU1@0@Z; PDB internal.
[[nodiscard]] inline void* global_UT_PrevGroupItem(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70DD8U)));
    return target(p0, p1);
}

// RVA 0x70EF0; ?xxxLBoxCtlHScrollMultiColumn@@YAXPEAUtagLBIV@@HH@Z; PDB internal.
inline void global_xxxLBoxCtlHScrollMultiColumn(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70EF0U)));
    target(p0, p1, p2);
}

// RVA 0x70FF0; ?GetColorObjects@Scrollbar@@YAPEAUHBRUSH__@@PEAUtagWND@@PEAUHDC__@@H@Z; PDB internal.
[[nodiscard]] inline void* Scrollbar_GetColorObjects(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = void* (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70FF0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x71040; ?xxxNotifyOwner@@YAXPEAUtagLBIV@@H@Z; PDB internal.
inline void global_xxxNotifyOwner(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71040U)));
    target(p0, p1);
}

// RVA 0x71078; ?xxxCBNcDestroyHandler@@YAXPEAUtagWND@@PEAUtagCBox@@@Z; PDB internal.
inline void global_xxxCBNcDestroyHandler(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71078U)));
    target(p0, p1);
}

// RVA 0x71104; ?ReaderSetCursor@@YAXPEAUtagREADERINFO@@I@Z; PDB internal.
inline void global_ReaderSetCursor(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71104U)));
    target(p0, p1);
}

// RVA 0x7115C; ?GetParentArrangeRect@@YAXPEAUtagARRANGEWINDOWSDATA@@PEAUtagMONITOR@@PEAUtagRECT@@@Z; PDB internal.
inline void global_GetParentArrangeRect(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7115CU)));
    target(p0, p1, p2);
}

// RVA 0x711AC; ?RemoveHook@CLocalHookManager@@SA_NPEAUHHOOK__@@@Z; PDB internal.
[[nodiscard]] inline bool CLocalHookManager_RemoveHook(void* p0) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x711ACU)));
    return target(p0);
}

// RVA 0x712CC; ?ULongSub@@YAJKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ULongSub(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x712CCU)));
    return target(p0, p1, p2);
}

// RVA 0x712F0; ?AddLink@@YAHPEAUtagCONV_INFO@@GGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AddLink(void* p0, std::uint16_t p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x712F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x714CC; ?ECCutText@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_ECCutText(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x714CCU)));
    target(p0);
}

// RVA 0x71514; ?LBTermDC@@YAXPEAUtagLBIV@@@Z; PDB internal.
inline void global_LBTermDC(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71514U)));
    target(p0);
}

// RVA 0x7155C; ?GetPSBInfo@NonClient@Scrollbar@@YAPEAUtagSBINFO@@PEBUtagWND@@@Z; PDB internal.
[[nodiscard]] inline void* NonClient_GetPSBInfo(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7155CU)));
    return target(self, p0);
}

// RVA 0x715A4; ?ECSaveUndo@@YAXPEAUtagUNDO@@0H@Z; PDB internal.
inline void global_ECSaveUndo(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x715A4U)));
    target(p0, p1, p2);
}

// RVA 0x715CC; ?GetCharABCWidthsAorW@@YAXPEAUtagED@@PEAUHDC__@@IIPEAU_ABC@@@Z; PDB internal.
inline void global_GetCharABCWidthsAorW(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x715CCU)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x71624; ?IsHelpParent@@YAHPEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsHelpParent(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71624U)));
    return target(p0);
}

// RVA 0x716C8; ?UpdatePerUserImmEnabling@@YAXXZ; PDB internal.
inline void global_UpdatePerUserImmEnabling() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x716C8U)));
    target();
}

// RVA 0x717C4; ?UnlinkTransaction@@YAXPEAUtagXACT_INFO@@@Z; PDB internal.
inline void global_UnlinkTransaction(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x717C4U)));
    target(p0);
}

// RVA 0x71820; ?Remove@?$CBaseLocalHook@$02@@UEAA_NPEAPEAVILocalHook@@@Z; PDB internal.
[[nodiscard]] inline bool CBaseLocalHook_3__Remove(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71820U)));
    return target(self, p0);
}

// RVA 0x71820; ?Remove@?$CBaseLocalHook@$03@@UEAA_NPEAPEAVILocalHook@@@Z; PDB internal.
[[nodiscard]] inline bool CBaseLocalHook_4__Remove(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71820U)));
    return target(self, p0);
}

// RVA 0x71820; ?Remove@?$CBaseLocalHook@$06@@UEAA_NPEAPEAVILocalHook@@@Z; PDB internal.
[[nodiscard]] inline bool CBaseLocalHook_7__Remove(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71820U)));
    return target(self, p0);
}

// RVA 0x718AC; ?MLShiftchLines@@YAXPEAUtagED@@KH@Z; PDB internal.
inline void global_MLShiftchLines(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x718ACU)));
    target(p0, p1, p2);
}

// RVA 0x738B0; ?CliGetKeyboardHotKeysFromRegistry@@YAXPEAX@Z; PDB internal.
inline void global_CliGetKeyboardHotKeysFromRegistry(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x738B0U)));
    target(p0);
}

// RVA 0x73A60; ?CliSaveImeHotKey@@YAHKIIPEAUHKL__@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CliSaveImeHotKey(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, void* p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73A60U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x73D38; ?NumToHexAscii@@YAXKPEAG@Z; PDB internal.
inline void global_NumToHexAscii(std::uint32_t p0, void* p1) {
    using Fn = void (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73D38U)));
    target(p0, p1);
}

// RVA 0x74630; ?EnableEnumProc@@YAHPEAUHWND__@@PEAUtagENABLE_ENUM_STRUCT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EnableEnumProc(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74630U)));
    return target(p0, p1);
}

// RVA 0x746C8; ?SetEnableState@@YAHPEAUtagCONV_INFO@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SetEnableState(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x746C8U)));
    return target(p0, p1);
}

// RVA 0x748D0; ?InitDst8@@YAXPEAUtagBITMAPINFOHEADER@@@Z; PDB internal.
inline void global_InitDst8(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x748D0U)));
    target(p0);
}

// RVA 0x7493C; ?MixRGBI@@YAKPEAKEEEEHH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MixRGBI(void* p0, std::uint8_t p1, std::uint8_t p2, std::uint8_t p3, std::uint8_t p4, std::int32_t p5, std::int32_t p6) {
    using Fn = std::uint32_t (*)(void*, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7493CU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x749D0; ?Pel4Checked@@YAEPEAEI0PEAH@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_Pel4Checked(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::uint8_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x749D0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x74A00; ?Scale424@@YAXPEAKPEAEJ1JHHHH1JHHJJ@Z; PDB internal.
inline void global_Scale424(void* p0, void* p1, std::int32_t p2, void* p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, void* p9, std::int32_t p10, std::int32_t p11, std::int32_t p12, std::int32_t p13, std::int32_t p14) {
    using Fn = void (*)(void*, void*, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74A00U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
}

// RVA 0x74BF0; ?Scale48@@YAXPEAKPEAEJ1JHHHH1JHHJJ@Z; PDB internal.
inline void global_Scale48(void* p0, void* p1, std::int32_t p2, void* p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, void* p9, std::int32_t p10, std::int32_t p11, std::int32_t p12, std::int32_t p13, std::int32_t p14) {
    using Fn = void (*)(void*, void*, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74BF0U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
}

// RVA 0x74E00; ?Scale824@@YAXPEAKPEAEJ1JHHHH1JHHJJ@Z; PDB internal.
inline void global_Scale824(void* p0, void* p1, std::int32_t p2, void* p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, void* p9, std::int32_t p10, std::int32_t p11, std::int32_t p12, std::int32_t p13, std::int32_t p14) {
    using Fn = void (*)(void*, void*, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74E00U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
}

// RVA 0x74FC0; ?Scale88@@YAXPEAKPEAEJ1JHHHH1JHHJJ@Z; PDB internal.
inline void global_Scale88(void* p0, void* p1, std::int32_t p2, void* p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, void* p9, std::int32_t p10, std::int32_t p11, std::int32_t p12, std::int32_t p13, std::int32_t p14) {
    using Fn = void (*)(void*, void*, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74FC0U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
}

// RVA 0x75310; ?AddHook@CLocalHookManager@@SAPEAUHHOOK__@@IP6A_JH_K_J@Z_N@Z; PDB internal.
[[nodiscard]] inline void* CLocalHookManager_AddHook(std::uint32_t p0, void* p1, bool p2) {
    using Fn = void* (*)(std::uint32_t, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75310U)));
    return target(p0, p1, p2);
}

// RVA 0x75428; ?CreateHook@CHookFactory@@SAPEAVILocalHook@@I@Z; PDB internal.
[[nodiscard]] inline void* CHookFactory_CreateHook(std::uint32_t p0) {
    using Fn = void* (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75428U)));
    return target(p0);
}

// RVA 0x7557C; ?GetHookChainHeadOfType@CLocalHookManager@@CAPEAPEAVILocalHook@@PEAUtagLOCALHOOKCOLLECTION@@I@Z; PDB internal.
[[nodiscard]] inline void* CLocalHookManager_GetHookChainHeadOfType(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7557CU)));
    return target(p0, p1);
}

// RVA 0x755B0; ?GetHookType@?$CBaseLocalHook@$02@@UEBAIXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBaseLocalHook_3__GetHookType(const void* self) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x755B0U)));
    return target(self);
}

// RVA 0x755B0; ?GetHookType@?$CBaseLocalHook@$03@@UEBAIXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBaseLocalHook_4__GetHookType(const void* self) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x755B0U)));
    return target(self);
}

// RVA 0x755B0; ?GetHookType@?$CBaseLocalHook@$06@@UEBAIXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBaseLocalHook_7__GetHookType(const void* self) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x755B0U)));
    return target(self);
}

// RVA 0x755C0; ?GetNextHook@?$CBaseLocalHook@$02@@UEBAPEAVILocalHook@@XZ; PDB internal.
[[nodiscard]] inline void* CBaseLocalHook_3__GetNextHook(const void* self) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x755C0U)));
    return target(self);
}

// RVA 0x755C0; ?GetNextHook@?$CBaseLocalHook@$03@@UEBAPEAVILocalHook@@XZ; PDB internal.
[[nodiscard]] inline void* CBaseLocalHook_4__GetNextHook(const void* self) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x755C0U)));
    return target(self);
}

// RVA 0x755C0; ?GetNextHook@?$CBaseLocalHook@$06@@UEBAPEAVILocalHook@@XZ; PDB internal.
[[nodiscard]] inline void* CBaseLocalHook_7__GetNextHook(const void* self) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x755C0U)));
    return target(self);
}

// RVA 0x755D0; ?InsertIntoChain@?$CBaseLocalHook@$02@@UEAAXPEAXPEAPEAVILocalHook@@_N@Z; PDB internal.
inline void CBaseLocalHook_3__InsertIntoChain(void* self, void* p0, void* p1, bool p2) {
    using Fn = void (*)(void*, void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x755D0U)));
    target(self, p0, p1, p2);
}

// RVA 0x755D0; ?InsertIntoChain@?$CBaseLocalHook@$03@@UEAAXPEAXPEAPEAVILocalHook@@_N@Z; PDB internal.
inline void CBaseLocalHook_4__InsertIntoChain(void* self, void* p0, void* p1, bool p2) {
    using Fn = void (*)(void*, void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x755D0U)));
    target(self, p0, p1, p2);
}

// RVA 0x755D0; ?InsertIntoChain@?$CBaseLocalHook@$06@@UEAAXPEAXPEAPEAVILocalHook@@_N@Z; PDB internal.
inline void CBaseLocalHook_7__InsertIntoChain(void* self, void* p0, void* p1, bool p2) {
    using Fn = void (*)(void*, void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x755D0U)));
    target(self, p0, p1, p2);
}

// RVA 0x756F0; ?GetMenuInfoOld@@YAHPEAUHMENU__@@PEAUtagMENUINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetMenuInfoOld(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x756F0U)));
    return target(p0, p1);
}

// RVA 0x75788; ?ValidateHandleImpl@Menus@@YAPEAUtagUMENU@@PEAUHMENU__@@K@Z; PDB internal.
[[nodiscard]] inline void* Menus_ValidateHandleImpl(void* self, void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75788U)));
    return target(self, p0, p1);
}

// RVA 0x75950; ?ForceResetUserApiHook@@YAHPEAUHINSTANCE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ForceResetUserApiHook(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75950U)));
    return target(p0);
}

// RVA 0x75998; ?GetMouseKeyState@@YAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t global_GetMouseKeyState() {
    using Fn = std::uint16_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75998U)));
    return target();
}

// RVA 0x75A74; ?MDIRedrawFrame@@YAXPEAUHWND__@@H@Z; PDB internal.
inline void global_MDIRedrawFrame(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75A74U)));
    target(p0, p1);
}

// RVA 0x75B20; ?RealMDIRedrawFrame@@YAXPEAUHWND__@@H@Z; PDB internal.
inline void global_RealMDIRedrawFrame(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75B20U)));
    target(p0, p1);
}

// RVA 0x75E70; ?GetPointerFrameArrivalTimes@@YAHIIPEA_K@Z; PE export.
[[nodiscard]] inline std::int32_t global_GetPointerFrameArrivalTimes(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75E70U)));
    return target(p0, p1, p2);
}

// RVA 0x75EA0; ?GetPrecisionTouchPadConfiguration@@YAHPEAUtagTOUCHPAD_PARAMETERS_V2@@@Z; PE export.
[[nodiscard]] inline std::int32_t global_GetPrecisionTouchPadConfiguration(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75EA0U)));
    return target(p0);
}

// RVA 0x75EC0; ?SetPrecisionTouchPadConfiguration@@YAHPEAUtagTOUCHPAD_PARAMETERS_V2@@@Z; PE export.
[[nodiscard]] inline std::int32_t global_SetPrecisionTouchPadConfiguration(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75EC0U)));
    return target(p0);
}

// RVA 0x76198; ?DisableDpiCursorScaling@Cursor@InputTraceLogging@@SAXXZ; PDB internal.
inline void Cursor_DisableDpiCursorScaling() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76198U)));
    target();
}

// RVA 0x76220; ?SetThreadCursorCreationScaling@@YAKK@Z; PE export.
[[nodiscard]] inline std::uint32_t global_SetThreadCursorCreationScaling(std::uint32_t p0) {
    using Fn = std::uint32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76220U)));
    return target(p0);
}

// RVA 0x76760; ?xxxCBCommandHandler@@YAJPEAUtagCBox@@KPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxCBCommandHandler(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76760U)));
    return target(p0, p1, p2);
}

// RVA 0x76884; ?xxxCBCompleteEditWindow@@YAXPEAUtagCBox@@@Z; PDB internal.
inline void global_xxxCBCompleteEditWindow(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76884U)));
    target(p0);
}

// RVA 0x76A44; ?xxxCBGetFocusHelper@@YAXPEAUtagCBox@@@Z; PDB internal.
inline void global_xxxCBGetFocusHelper(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76A44U)));
    target(p0);
}

// RVA 0x76ADC; ?xxxCBGetTextHelper@@YAJPEAUtagCBox@@HPEAGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxCBGetTextHelper(void* p0, std::int32_t p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76ADCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x76C38; ?xxxCBInternalUpdateEditWindow@@YAXPEAUtagCBox@@PEAUHDC__@@@Z; PDB internal.
inline void global_xxxCBInternalUpdateEditWindow(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76C38U)));
    target(p0, p1);
}

// RVA 0x77200; ?xxxCBInvertStaticWindow@@YAXPEAUtagCBox@@HPEAUHDC__@@@Z; PDB internal.
inline void global_xxxCBInvertStaticWindow(void* p0, std::int32_t p1, void* p2) {
    using Fn = void (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77200U)));
    target(p0, p1, p2);
}

// RVA 0x77244; ?xxxCBKillFocusHelper@@YAXPEAUtagCBox@@@Z; PDB internal.
inline void global_xxxCBKillFocusHelper(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77244U)));
    target(p0);
}

// RVA 0x77324; ?xxxCBPaint@@YAXPEAUtagCBox@@PEAUHDC__@@@Z; PDB internal.
inline void global_xxxCBPaint(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77324U)));
    target(p0, p1);
}

// RVA 0x77450; ?xxxCBShowListBoxWindow@@YAXPEAUtagCBox@@H@Z; PDB internal.
inline void global_xxxCBShowListBoxWindow(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77450U)));
    target(p0, p1);
}

// RVA 0x77720; ?xxxCBUpdateListBoxWindow@@YAXPEAUtagCBox@@H@Z; PDB internal.
inline void global_xxxCBUpdateListBoxWindow(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77720U)));
    target(p0, p1);
}

// RVA 0x77AE8; ?CBNcCreateHandler@@YAJPEAUtagCBox@@PEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CBNcCreateHandler(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77AE8U)));
    return target(p0, p1);
}

// RVA 0x77F04; ?xxxCBPosition@@YAXPEAUtagCBox@@@Z; PDB internal.
inline void global_xxxCBPosition(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77F04U)));
    target(p0);
}

// RVA 0x77F7C; ?xxxCBSetEditItemHeight@@YAJPEAUtagCBox@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxCBSetEditItemHeight(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77F7CU)));
    return target(p0, p1);
}

// RVA 0x780D4; ?xxxCBSetFontHandler@@YAXPEAUtagCBox@@PEAXH@Z; PDB internal.
inline void global_xxxCBSetFontHandler(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x780D4U)));
    target(p0, p1, p2);
}

// RVA 0x7816C; ?ConnectConv@@YAPEAUtagCL_CONV_INFO@@PEAUtagCL_INSTANCE_INFO@@GGPEAUHWND__@@1PEAUtagCONVCONTEXT@@PEAUHCONVLIST__@@K@Z; PDB internal.
[[nodiscard]] inline void* global_ConnectConv(void* p0, std::uint16_t p1, std::uint16_t p2, void* p3, void* p4, void* p5, void* p6, std::uint32_t p7) {
    using Fn = void* (*)(void*, std::uint16_t, std::uint16_t, void*, void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7816CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x784DC; ?DisconnectConv@@YAXPEAUtagCONV_INFO@@@Z; PDB internal.
inline void global_DisconnectConv(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x784DCU)));
    target(p0);
}

// RVA 0x78510; ?WaitForZombieTerminate@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WaitForZombieTerminate(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78510U)));
    return target(p0);
}

// RVA 0x78D80; ?ExitWindowsThread@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ExitWindowsThread(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78D80U)));
    return target(p0);
}

// RVA 0x7961C; ?CheckForQueuedMessages@@YAHPEAUtagCONV_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckForQueuedMessages(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7961CU)));
    return target(p0);
}

// RVA 0x79920; ?ProcessTerminateMsg@@YAXPEAUtagCONV_INFO@@PEAUHWND__@@@Z; PDB internal.
inline void global_ProcessTerminateMsg(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79920U)));
    target(p0, p1);
}

// RVA 0x7994C; ?FixupDdeExecuteIfNecessary@@YAHPEAPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FixupDdeExecuteIfNecessary(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7994CU)));
    return target(p0, p1);
}

// RVA 0x79BB0; ?_ClientCopyDDEOut2@@YAHPEAUtagINTDDEINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__ClientCopyDDEOut2(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79BB0U)));
    return target(p0);
}

// RVA 0x79C84; ?_ClientFreeDDEHandle@@YAHPEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__ClientFreeDDEHandle(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79C84U)));
    return target(p0, p1);
}

// RVA 0x79E70; ?ExpandRectByNonClientSize@@YAXPEBUtagWND@@IPEAUtagRECT@@@Z; PDB internal.
inline void global_ExpandRectByNonClientSize(const void* p0, std::uint32_t p1, void* p2) {
    using Fn = void (*)(const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79E70U)));
    target(p0, p1, p2);
}

// RVA 0x7A174; ?SendMessageFontToDescendants@@YAXPEAUtagWND@@PEAUHFONT__@@@Z; PDB internal.
inline void global_SendMessageFontToDescendants(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A174U)));
    target(p0, p1);
}

// RVA 0x7AC0C; ?ECEnableDisableIME@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_ECEnableDisableIME(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AC0CU)));
    target(p0);
}

// RVA 0x7B0EC; ?ECImmSetCompositionFont@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_ECImmSetCompositionFont(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B0ECU)));
    target(p0);
}

// RVA 0x7B1BC; ?ECIsCharNumeric@@YAHPEAUtagED@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECIsCharNumeric(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B1BCU)));
    return target(p0, p1);
}

// RVA 0x7B248; ?ECNcDestroyHandler@@YAXPEAUtagWND@@PEAUtagED@@@Z; PDB internal.
inline void global_ECNcDestroyHandler(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B248U)));
    target(p0, p1);
}

// RVA 0x7B388; ?ECResultStrHandler@@YAHPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECResultStrHandler(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B388U)));
    return target(p0);
}

// RVA 0x7B4BC; ?ECSetCaretHandler@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_ECSetCaretHandler(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B4BCU)));
    target(p0);
}

// RVA 0x7B608; ?ECSetPasswordChar@@YAXPEAUtagED@@I@Z; PDB internal.
inline void global_ECSetPasswordChar(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B608U)));
    target(p0, p1);
}

// RVA 0x7B6E0; ?EcImeGetDocFeedMax@@YAKPEAUtagED@@PEAD@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_EcImeGetDocFeedMax(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B6E0U)));
    return target(p0, p1);
}

// RVA 0x7B728; ?EcImeGetDocFeedMin@@YAKPEAUtagED@@PEAD@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_EcImeGetDocFeedMin(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B728U)));
    return target(p0, p1);
}

// RVA 0x7BA00; ?GetNegABCwidthInfo@@YAHPEAUtagED@@PEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetNegABCwidthInfo(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BA00U)));
    return target(p0, p1);
}

// RVA 0x7BAD0; ?HanjaKeyHandler@@YAHPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HanjaKeyHandler(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BAD0U)));
    return target(p0);
}

// RVA 0x7BBF8; ?DbcsCombine@@YAGPEAUHWND__@@G@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_DbcsCombine(void* p0, std::uint16_t p1) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BBF8U)));
    return target(p0, p1);
}

// RVA 0x7BCA0; ?ECAdjustIchNext@@YAKPEAUtagED@@PEADK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECAdjustIchNext(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BCA0U)));
    return target(p0, p1, p2);
}

// RVA 0x7BD00; ?ECAnsiPrev@@YAPEADPEAUtagED@@PEAD1@Z; PDB internal.
[[nodiscard]] inline void* global_ECAnsiPrev(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BD00U)));
    return target(p0, p1, p2);
}

// RVA 0x7BD78; ?ECCchInWidth@@YAKPEAUtagED@@PEAUHDC__@@PEADKHH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECCchInWidth(void* p0, void* p1, void* p2, std::uint32_t p3, std::int32_t p4, std::int32_t p5) {
    using Fn = std::uint32_t (*)(void*, void*, void*, std::uint32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BD78U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x7BF24; ?ECClearText@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_ECClearText(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BF24U)));
    target(p0);
}

// RVA 0x7BF70; ?ECCopy@@YAKPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECCopy(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BF70U)));
    return target(p0);
}

// RVA 0x7C098; ?ECDoIMEMenuCommand@@YAHPEAUtagED@@HPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECDoIMEMenuCommand(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C098U)));
    return target(p0, p1, p2);
}

// RVA 0x7C360; ?ECFindXORblks@@YAXPEAUtagBLOCK@@000@Z; PDB internal.
inline void global_ECFindXORblks(void* p0, void* p1, void* p2, void* p3) {
    using Fn = void (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C360U)));
    target(p0, p1, p2, p3);
}

// RVA 0x7C3CC; ?ECInOutReconversionMode@@YAXPEAUtagED@@H@Z; PDB internal.
inline void global_ECInOutReconversionMode(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C3CCU)));
    target(p0, p1);
}

// RVA 0x7C420; ?ECIsAncestorActive@@YAHPEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECIsAncestorActive(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C420U)));
    return target(p0);
}

// RVA 0x7C460; ?ECIsDBCSLeadByte@@YAHPEAUtagED@@E@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECIsDBCSLeadByte(void* p0, std::uint8_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C460U)));
    return target(p0, p1);
}

// RVA 0x7C4A0; ?ECMenu@@YAXPEAUHWND__@@PEAUtagED@@PEAUtagPOINT@@@Z; PDB internal.
inline void global_ECMenu(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C4A0U)));
    target(p0, p1, p2);
}

// RVA 0x7CB2C; ?GetActualNegA@@YAIPEAUHDC__@@PEAUtagED@@HPEADKHPEAUSTRIPINFO@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetActualNegA(void* p0, void* p1, std::int32_t p2, void* p3, std::uint32_t p4, std::int32_t p5, void* p6) {
    using Fn = std::uint32_t (*)(void*, void*, std::int32_t, void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CB2CU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x7CDB8; ?NextWordCallBack@@YAXPEAUtagED@@KHPEAK1@Z; PDB internal.
inline void global_NextWordCallBack(void* p0, std::uint32_t p1, std::int32_t p2, void* p3, void* p4) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CDB8U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x7CF48; ?MLChangeSelection@@YAXPEAUtagED@@PEAUHDC__@@KK@Z; PDB internal.
inline void global_MLChangeSelection(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CF48U)));
    target(p0, p1, p2, p3);
}

// RVA 0x7D06C; ?MLChar@@YAXPEAUtagED@@KH@Z; PDB internal.
inline void global_MLChar(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D06CU)));
    target(p0, p1, p2);
}

// RVA 0x7D2BC; ?MLEnsureCaretVisible@@YAHPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLEnsureCaretVisible(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D2BCU)));
    return target(p0);
}

// RVA 0x7D418; ?MLIchToXYPos@@YAXPEAUtagED@@PEAUHDC__@@KHPEAUtagPOINT@@@Z; PDB internal.
inline void global_MLIchToXYPos(void* p0, void* p1, std::uint32_t p2, std::int32_t p3, void* p4) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D418U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x7D684; ?MLKeyDown@@YAXPEAUtagED@@IH@Z; PDB internal.
inline void global_MLKeyDown(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D684U)));
    target(p0, p1, p2);
}

// RVA 0x7DDE8; ?MLKillFocus@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_MLKillFocus(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DDE8U)));
    target(p0);
}

// RVA 0x7DEA0; ?MLMouseMotion@@YAXPEAUtagED@@IIPEAUtagPOINT@@@Z; PDB internal.
inline void global_MLMouseMotion(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DEA0U)));
    target(p0, p1, p2, p3);
}

// RVA 0x7E22C; ?MLMoveSelectionRestricted@@YAKPEAUtagED@@KH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MLMoveSelectionRestricted(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E22CU)));
    return target(p0, p1, p2);
}

// RVA 0x7E22C; ?SLMoveSelectionRestricted@@YAKPEAUtagED@@KH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_SLMoveSelectionRestricted(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E22CU)));
    return target(p0, p1, p2);
}

// RVA 0x7E2C8; ?MLPasteText@@YAKPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MLPasteText(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C8U)));
    return target(p0);
}

// RVA 0x7E3F0; ?MLReplaceSel@@YAXPEAUtagED@@PEAD@Z; PDB internal.
inline void global_MLReplaceSel(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E3F0U)));
    target(p0, p1);
}

// RVA 0x7E4C8; ?MLSetFocus@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_MLSetFocus(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E4C8U)));
    target(p0);
}

// RVA 0x7E5EC; ?SLCalcStringWidth@@YAHPEAUtagED@@PEAUHDC__@@KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SLCalcStringWidth(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E5ECU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7E6A8; ?SLCalcXOffsetLeft@@YAHPEAUtagED@@PEAUHDC__@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SLCalcXOffsetLeft(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E6A8U)));
    return target(p0, p1, p2);
}

// RVA 0x7E6C8; ?SLCalcXOffsetSpecial@@YAHPEAUtagED@@PEAUHDC__@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SLCalcXOffsetSpecial(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E6C8U)));
    return target(p0, p1, p2);
}

// RVA 0x7E7BC; ?SLDrawLine@@YAXPEAUtagED@@PEAUHDC__@@HHKHH@Z; PDB internal.
inline void global_SLDrawLine(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, std::int32_t p5, std::int32_t p6) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E7BCU)));
    target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x7EBCC; ?SLGetClipRect@@YAXPEAUtagED@@PEAUHDC__@@KHPEAUtagRECT@@@Z; PDB internal.
inline void global_SLGetClipRect(void* p0, void* p1, std::uint32_t p2, std::int32_t p3, void* p4) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EBCCU)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x7ED00; ?SLInsertText@@YAKPEAUtagED@@PEADK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_SLInsertText(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7ED00U)));
    return target(p0, p1, p2);
}

// RVA 0x7EECC; ?SLSetFocus@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_SLSetFocus(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EECCU)));
    target(p0);
}

// RVA 0x7EFB8; ?MLGetLine@@YAJPEAUtagED@@KKPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLGetLine(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EFB8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7F060; ?MLInsertCrCrLf@@YAHPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLInsertCrCrLf(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F060U)));
    return target(p0);
}

// RVA 0x7F284; ?MLSetHandle@@YAXPEAUtagED@@PEAX@Z; PDB internal.
inline void global_MLSetHandle(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F284U)));
    target(p0, p1);
}

// RVA 0x7F348; ?MLSetSelection@@YAXPEAUtagED@@HKK@Z; PDB internal.
inline void global_MLSetSelection(void* p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void (*)(void*, std::int32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F348U)));
    target(p0, p1, p2, p3);
}

// RVA 0x7F450; ?MLSetTabStops@@YAHPEAUtagED@@IPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLSetTabStops(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F450U)));
    return target(p0, p1, p2);
}

// RVA 0x7F5A8; ?MLStripCrCrLf@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_MLStripCrCrLf(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F5A8U)));
    target(p0);
}

// RVA 0x7F68C; ?SLCreate@@YAJPEAUtagED@@PEAUtagCREATESTRUCTW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SLCreate(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F68CU)));
    return target(p0, p1);
}

// RVA 0x7F76C; ?ExtractIconFromBMP@@YAIPEAGHHHPEAPEAUHICON__@@I@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ExtractIconFromBMP(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::uint32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F76CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x7FB20; ?ApplyFreeDataHandle@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ApplyFreeDataHandle(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB20U)));
    return target(p0);
}

// RVA 0x7FB6C; ?CopyBitmap@@YAPEAUHBITMAP__@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_CopyBitmap(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB6CU)));
    return target(p0);
}

// RVA 0x7FCFC; ?CopyDDEData@@YAPEAXPEAXH@Z; PDB internal.
[[nodiscard]] inline void* global_CopyDDEData(void* p0, std::int32_t p1) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FCFCU)));
    return target(p0, p1);
}

// RVA 0x7FEEC; ?CopyPalette@@YAPEAUHPALETTE__@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_CopyPalette(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FEECU)));
    return target(p0);
}

// RVA 0x7FFF8; ?InternalFreeDataHandle@@YAHPEAUHDDEDATA__@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InternalFreeDataHandle(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FFF8U)));
    return target(p0, p1);
}

// RVA 0x805F8; ?HelpMenu@@YAIPEAUHWND__@@PEAUtagPOINT@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HelpMenu(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x805F8U)));
    return target(p0, p1);
}

// RVA 0x8068C; ?LaunchHelp@@YAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LaunchHelp(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8068CU)));
    return target(p0);
}

// RVA 0x80D40; ?ParseInstSpecificAtom@@YAPEAUHWND__@@GPEAG@Z; PDB internal.
[[nodiscard]] inline void* global_ParseInstSpecificAtom(std::uint16_t p0, void* p1) {
    using Fn = void* (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80D40U)));
    return target(p0, p1);
}

// RVA 0x80F30; ?<lambda_invoker_cdecl>@<lambda_0374aa0a5d1201b2358c6bce99369c58>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void lambda_0374aa0a5d1201b2358c6bce99369c58___lambda_invoker_cdecl(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80F30U)));
    target(p0, p1, p2);
}

// RVA 0x80F40; ?<lambda_invoker_cdecl>@<lambda_152aa9d2a3a0648fa2fa7fcef514b376>@@CA@PEAX@Z; PDB internal.
inline void lambda_152aa9d2a3a0648fa2fa7fcef514b376___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80F40U)));
    target(p0);
}

// RVA 0x80F70; ?<lambda_invoker_cdecl>@<lambda_1ad7ecfab602a777ecf020873216a663>@@CA@PEAX@Z; PDB internal.
inline void lambda_1ad7ecfab602a777ecf020873216a663___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80F70U)));
    target(p0);
}

// RVA 0x80FA0; ?<lambda_invoker_cdecl>@<lambda_5035b992506f4af81a770c5842624510>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void lambda_5035b992506f4af81a770c5842624510___lambda_invoker_cdecl(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80FA0U)));
    target(p0, p1, p2);
}

// RVA 0x81010; ?<lambda_invoker_cdecl>@<lambda_aa194dc0bf891154933407eb98fb868a>@@CA@PEAX@Z; PDB internal.
inline void lambda_aa194dc0bf891154933407eb98fb868a___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81010U)));
    target(p0);
}

// RVA 0x81030; ?<lambda_invoker_cdecl>@<lambda_d51448ba32f8ef42e59400edd4566183>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void lambda_d51448ba32f8ef42e59400edd4566183___lambda_invoker_cdecl(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81030U)));
    target(p0, p1, p2);
}

// RVA 0x81090; ?<lambda_invoker_cdecl>@<lambda_fee8cea507d2413a58be13acfb66740a>@@CA@PEAX@Z; PDB internal.
inline void lambda_fee8cea507d2413a58be13acfb66740a___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81090U)));
    target(p0);
}

// RVA 0x866F0; ?LBCalcAllocNeeded@@YAHPEAUtagLBIV@@HPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBCalcAllocNeeded(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x866F0U)));
    return target(p0, p1, p2);
}

// RVA 0x86760; ?LBlstrcmpi@@YAHPEAG0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBlstrcmpi(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86760U)));
    return target(p0, p1, p2);
}

// RVA 0x867FC; ?xxxLBBinarySearchString@@YAHPEAUtagLBIV@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBBinarySearchString(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x867FCU)));
    return target(p0, p1);
}

// RVA 0x86940; ?xxxLBInitStorage@@YAJPEAUtagLBIV@@HHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBInitStorage(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86940U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x869F4; ?xxxLBResetContent@@YAHPEAUtagLBIV@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBResetContent(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x869F4U)));
    return target(p0);
}

// RVA 0x86AA0; ?xxxLBSetCount@@YAHPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBSetCount(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86AA0U)));
    return target(p0, p1);
}

// RVA 0x86C3C; ?xxxLBoxCtlDelete@@YAHPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBoxCtlDelete(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86C3CU)));
    return target(p0, p1);
}

// RVA 0x86F4C; ?LBGetDC@@YAHPEAUtagLBIV@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBGetDC(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86F4CU)));
    return target(p0);
}

// RVA 0x86F98; ?LBGetItemRect@@YAHPEAUtagLBIV@@HPEAUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBGetItemRect(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86F98U)));
    return target(p0, p1, p2);
}

// RVA 0x87148; ?LBGetScrollFlags@@YAKPEAUtagLBIV@@K@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_LBGetScrollFlags(void* p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87148U)));
    return target(p0, p1);
}

// RVA 0x871BC; ?LBReleaseDC@@YAXPEAUtagLBIV@@@Z; PDB internal.
inline void global_LBReleaseDC(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x871BCU)));
    target(p0);
}

// RVA 0x87294; ?LBoxGetSelItems@@YAHPEAUtagLBIV@@HHPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBoxGetSelItems(void* p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87294U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x87328; ?SetSelected@@YAXPEAUtagLBIV@@HHI@Z; PDB internal.
inline void global_SetSelected(void* p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87328U)));
    target(p0, p1, p2, p3);
}

// RVA 0x873BC; ?xxxAlterHilite@@YAXPEAUtagLBIV@@HHHHH@Z; PDB internal.
inline void global_xxxAlterHilite(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x873BCU)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x8756C; ?xxxCaretDestroy@@YAXPEAUtagLBIV@@@Z; PDB internal.
inline void global_xxxCaretDestroy(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8756CU)));
    target(p0);
}

// RVA 0x875D8; ?xxxLBBlockHilite@@YAXPEAUtagLBIV@@HH@Z; PDB internal.
inline void global_xxxLBBlockHilite(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x875D8U)));
    target(p0, p1, p2);
}

// RVA 0x876A4; ?xxxLBButtonUp@@YAXPEAUtagLBIV@@I@Z; PDB internal.
inline void global_xxxLBButtonUp(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x876A4U)));
    target(p0, p1);
}

// RVA 0x87820; ?xxxLBSelRange@@YAXPEAUtagLBIV@@HHH@Z; PDB internal.
inline void global_xxxLBSelRange(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87820U)));
    target(p0, p1, p2, p3);
}

// RVA 0x878E8; ?xxxLBSetSel@@YAJPEAUtagLBIV@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBSetSel(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x878E8U)));
    return target(p0, p1, p2);
}

// RVA 0x87B40; ?xxxLBoxCtlCharInput@@YAXPEAUtagLBIV@@IH@Z; PDB internal.
inline void global_xxxLBoxCtlCharInput(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87B40U)));
    target(p0, p1, p2);
}

// RVA 0x87E58; ?xxxLBoxCtlKeyInput@@YAXPEAUtagLBIV@@II@Z; PDB internal.
inline void global_xxxLBoxCtlKeyInput(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87E58U)));
    target(p0, p1, p2);
}

// RVA 0x885B0; ?xxxLBoxDrawItem@@YAXPEAUtagLBIV@@HIIPEAUtagRECT@@@Z; PDB internal.
inline void global_xxxLBoxDrawItem(void* p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = void (*)(void*, std::int32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x885B0U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x886A8; ?xxxSetISelBase@@YAXPEAUtagLBIV@@H@Z; PDB internal.
inline void global_xxxSetISelBase(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x886A8U)));
    target(p0, p1);
}

// RVA 0x88FC0; ?ChopText@@YAPEAGPEAUtagWND@@HPEAG@Z; PDB internal.
[[nodiscard]] inline void* global_ChopText(void* p0, std::int32_t p1, void* p2) {
    using Fn = void* (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88FC0U)));
    return target(p0, p1, p2);
}

// RVA 0x891A4; ?DlgDirSelectHelper@@YAHPEAGHPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DlgDirSelectHelper(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x891A4U)));
    return target(p0, p1, p2);
}

// RVA 0x89370; ?LB_CreateLBLine@@YAXPEAU_WIN32_FIND_DATAW@@PEAG@Z; PDB internal.
inline void global_LB_CreateLBLine(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89370U)));
    target(p0, p1);
}

// RVA 0x89474; ?xxxDlgDirListHelper@@YAHPEAUtagWND@@PEAGPEAEHHIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxDlgDirListHelper(void* p0, void* p1, void* p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5, std::int32_t p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, std::int32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89474U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x899C0; ?xxxLbDir@@YAHPEAUtagLBIV@@IPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLbDir(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x899C0U)));
    return target(p0, p1, p2);
}

// RVA 0x89C68; ?xxxLbInsertFile@@YAHPEAUtagLBIV@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLbInsertFile(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89C68U)));
    return target(p0, p1);
}

// RVA 0x89FA8; ?LBCalcItemRowsAndColumns@@YAXPEAUtagLBIV@@@Z; PDB internal.
inline void global_LBCalcItemRowsAndColumns(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89FA8U)));
    target(p0);
}

// RVA 0x8A02C; ?LBSetTabStops@@YAHPEAUtagLBIV@@IPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBSetTabStops(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A02CU)));
    return target(p0, p1, p2);
}

// RVA 0x8A13C; ?LBCalcVarITopScrollAmt@@YAHPEAUtagLBIV@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBCalcVarITopScrollAmt(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A13CU)));
    return target(p0, p1, p2);
}

// RVA 0x8A1CC; ?LBGetVariableHeightItemHeight@@YAHPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBGetVariableHeightItemHeight(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A1CCU)));
    return target(p0, p1);
}

// RVA 0x8A224; ?LBPage@@YAHPEAUtagLBIV@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBPage(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A224U)));
    return target(p0, p1, p2);
}

// RVA 0x8C188; ?MDIActivateDlgSize@@YAXPEAUHWND__@@HH@Z; PDB internal.
inline void global_MDIActivateDlgSize(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C188U)));
    target(p0, p1, p2);
}

// RVA 0x8C368; ?xxxInitActivateDlg@@YAXPEAUHWND__@@PEAUtagWND@@@Z; PDB internal.
inline void global_xxxInitActivateDlg(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C368U)));
    target(p0, p1);
}

// RVA 0x8C51C; ?ArrangeWindows@@YAGPEAUHWND__@@IPEBUtagRECT@@IPEBQEAU1@P6AHPEAUHMONITOR__@@PEAUHDC__@@PEAU2@_J@Z@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_ArrangeWindows(void* p0, std::uint32_t p1, const void* p2, std::uint32_t p3, const void* p4, void* p5) {
    using Fn = std::uint16_t (*)(void*, std::uint32_t, const void*, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C51CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x8C754; ?ByteOutsetRect@@YAXPEAUtagRECT@@@Z; PDB internal.
inline void global_ByteOutsetRect(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C754U)));
    target(p0);
}

// RVA 0x8D2C4; ?ScrollMDIChildren@@YAXPEAUHWND__@@HIH@Z; PDB internal.
inline void global_ScrollMDIChildren(void* p0, std::int32_t p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, std::int32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D2C4U)));
    target(p0, p1, p2, p3);
}

// RVA 0x8D638; ?UnmaximizeChildWindows@@YAHPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UnmaximizeChildWindows(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D638U)));
    return target(p0);
}

// RVA 0x8D7D4; ?ValidatePositionableWindow@@YAPEAUtagWND@@PEAUHWND__@@PEAU1@1KPEAUtagMONITOR@@PEAK@Z; PDB internal.
[[nodiscard]] inline void* global_ValidatePositionableWindow(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = void* (*)(void*, void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D7D4U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x8D94C; ?ChangeMenuAOld@@YAHPEAUHMENU__@@IPEBDII@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ChangeMenuAOld(void* p0, std::uint32_t p1, const void* p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D94CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x8D9F8; ?ChangeMenuWOld@@YAHPEAUHMENU__@@IPEBGII@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ChangeMenuWOld(void* p0, std::uint32_t p1, const void* p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D9F8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x8DAA4; ?CheckMenuItemOld@@YAKPEAUHMENU__@@II@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_CheckMenuItemOld(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DAA4U)));
    return target(p0, p1, p2);
}

// RVA 0x8DB24; ?CheckMenuRadioItemOld@@YAHPEAUHMENU__@@IIII@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckMenuRadioItemOld(void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DB24U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x8DCE0; ?DrawMenuBarTempOld@@YAHPEAUHWND__@@PEAUHDC__@@PEBUtagRECT@@PEAUHMENU__@@PEAUHFONT__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DrawMenuBarTempOld(void* p0, void* p1, const void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DCE0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x8DD68; ?SetMenuItemBitmapsOld@@YAHPEAUHMENU__@@IIPEAUHBITMAP__@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SetMenuItemBitmapsOld(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DD68U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x8DE60; ?AddRef@tagMNIDROPTARGET@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t tagMNIDROPTARGET_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DE60U)));
    return target(self);
}

// RVA 0x8DEB0; ?DragLeave@tagMNIDROPTARGET@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t tagMNIDROPTARGET_DragLeave(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DEB0U)));
    return target(self);
}

// RVA 0x8E100; ?QueryInterface@tagMNIDROPTARGET@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t tagMNIDROPTARGET_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E100U)));
    return target(self, p0, p1);
}

// RVA 0x8E180; ?Release@tagMNIDROPTARGET@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t tagMNIDROPTARGET_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E180U)));
    return target(self);
}

// RVA 0x8E2A0; ?GetThreadMenuState@Menus@@YAPEAUtagUMENUSTATE@@XZ; PDB internal.
[[nodiscard]] inline void* Menus_GetThreadMenuState(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E2A0U)));
    return target(self);
}

// RVA 0x8E2C4; ?HiliteMenuItem@Menus@@YA_NPEAUHWND__@@PEAUHMENU__@@II@Z; PDB internal.
[[nodiscard]] inline bool Menus_HiliteMenuItem(void* self, void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = bool (*)(void*, void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E2C4U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8E418; ?ValidateHandleOrNull@Menus@@YAPEAUtagUMENU@@PEAUHMENU__@@K@Z; PDB internal.
[[nodiscard]] inline void* Menus_ValidateHandleOrNull(void* self, void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E418U)));
    return target(self, p0, p1);
}

// RVA 0x8E4BC; ?EndMenu@Menus@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t Menus_EndMenu(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E4BCU)));
    return target(self);
}

// RVA 0x8E564; ?EndMenu@Menus@@YAXPEAUtagUMENUSTATE@@@Z; PDB internal.
inline void Menus_EndMenu_2(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E564U)));
    target(self, p0);
}

// RVA 0x8E7C4; ?GetItemAt@Menus@@YAPEAUtagUITEM@@PEAUtagUMENU@@I@Z; PDB internal.
[[nodiscard]] inline void* Menus_GetItemAt(void* self, void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E7C4U)));
    return target(self, p0, p1);
}

// RVA 0x8E7F8; ?GetItemInfo@Menus@@YA_NPEAUHMENU__@@I_NPEAUtagMENUITEMINFOW@@1@Z; PDB internal.
[[nodiscard]] inline bool Menus_GetItemInfo(void* self, void* p0, std::uint32_t p1, bool p2, void* p3, bool p4) {
    using Fn = bool (*)(void*, void*, std::uint32_t, bool, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E7F8U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8EA40; ?GetMenu@Menus@@YAPEAUHMENU__@@PEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline void* Menus_GetMenu(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EA40U)));
    return target(self, p0);
}

// RVA 0x8EA9C; ?GetMenuInfo@Menus@@YA_NPEAUHMENU__@@PEAUtagMENUINFO@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_GetMenuInfo(void* self, void* p0, void* p1) {
    using Fn = bool (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EA9CU)));
    return target(self, p0, p1);
}

// RVA 0x8EB4C; ?GetMenuItemCount@Menus@@YAHPEAUHMENU__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Menus_GetMenuItemCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EB4CU)));
    return target(self, p0);
}

// RVA 0x8EB94; ?GetMenuItemID@Menus@@YAIPEAUHMENU__@@H@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Menus_GetMenuItemID(void* self, void* p0, std::int32_t p1) {
    using Fn = std::uint32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EB94U)));
    return target(self, p0, p1);
}

// RVA 0x8EC0C; ?GetMenuState@Menus@@YAIPEAUHMENU__@@II@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Menus_GetMenuState(void* self, void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EC0CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x8ECCC; ?GetSubMenu@Menus@@YAPEAUHMENU__@@PEAU2@H@Z; PDB internal.
[[nodiscard]] inline void* Menus_GetSubMenu(void* self, void* p0, std::int32_t p1) {
    using Fn = void* (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8ECCCU)));
    return target(self, p0, p1);
}

// RVA 0x8ED34; ?IsValidHandle@Menus@@YA_NPEAUHMENU__@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_IsValidHandle(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8ED34U)));
    return target(self, p0);
}

// RVA 0x8ED6C; ?SetMenu@Menus@@YA_NPEAUHWND__@@PEAUHMENU__@@_N@Z; PDB internal.
[[nodiscard]] inline bool Menus_SetMenu(void* self, void* p0, void* p1, bool p2) {
    using Fn = bool (*)(void*, void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8ED6CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x8F008; ?AdjustShownMenuForDelete@Menus@@YAXPEAUHMENU__@@I@Z; PDB internal.
inline void Menus_AdjustShownMenuForDelete(void* self, void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F008U)));
    target(self, p0, p1);
}

// RVA 0x8F08C; ?AdjustShownMenuForInsert@Menus@@YAXPEAUHMENU__@@I@Z; PDB internal.
inline void Menus_AdjustShownMenuForInsert(void* self, void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F08CU)));
    target(self, p0, p1);
}

// RVA 0x8F2F0; ?DeleteMenu@Menus@@YA_NPEAUHMENU__@@II@Z; PDB internal.
[[nodiscard]] inline bool Menus_DeleteMenu(void* self, void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = bool (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F2F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8F4E4; ?GetItemIndex@Menus@@YAIPEAUtagUMENU@@PEAUtagUITEM@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Menus_GetItemIndex(void* self, void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F4E4U)));
    return target(self, p0, p1);
}

// RVA 0x8F538; ?InsertMenuItemW@Menus@@YA_NPEAUHMENU__@@I_NPEBUtagMENUITEMINFOW@@K@Z; PDB internal.
[[nodiscard]] inline bool Menus_InsertMenuItemW(void* self, void* p0, std::uint32_t p1, bool p2, const void* p3, std::uint32_t p4) {
    using Fn = bool (*)(void*, void*, std::uint32_t, bool, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F538U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8F6F4; ?LookUpItem@Menus@@YAPEAUtagUITEM@@PEAUtagUMENU@@I_NPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline void* Menus_LookUpItem(void* self, void* p0, std::uint32_t p1, bool p2, void* p3) {
    using Fn = void* (*)(void*, void*, std::uint32_t, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F6F4U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8FA04; ?RemoveMenu@Menus@@YA_NPEAUHMENU__@@II@Z; PDB internal.
[[nodiscard]] inline bool Menus_RemoveMenu(void* self, void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = bool (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FA04U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8FB7C; ?SetMenuContextHelpId@Menus@@YA_NPEAUHMENU__@@K@Z; PDB internal.
[[nodiscard]] inline bool Menus_SetMenuContextHelpId(void* self, void* p0, std::uint32_t p1) {
    using Fn = bool (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FB7CU)));
    return target(self, p0, p1);
}

// RVA 0x8FBE8; ?SetMenuInfo@Menus@@YA_NPEAUHMENU__@@PEBUtagMENUINFO@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_SetMenuInfo(void* self, void* p0, const void* p1) {
    using Fn = bool (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FBE8U)));
    return target(self, p0, p1);
}

// RVA 0x8FC9C; ?SetMenuItemBitmaps@Menus@@YA_NPEAUHMENU__@@IIPEAUHBITMAP__@@1@Z; PDB internal.
[[nodiscard]] inline bool Menus_SetMenuItemBitmaps(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = bool (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FC9CU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8FD30; ?SetMenuItemInfoW@Menus@@YA_NPEAUHMENU__@@I_NPEBUtagMENUITEMINFOW@@K@Z; PDB internal.
[[nodiscard]] inline bool Menus_SetMenuItemInfoW(void* self, void* p0, std::uint32_t p1, bool p2, const void* p3, std::uint32_t p4) {
    using Fn = bool (*)(void*, void*, std::uint32_t, bool, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FD30U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8FF0C; ?ThunkedMenuItemInfo@Menus@@YAHPEAUHMENU__@@IHHPEAUtagMENUITEMINFOW@@PEBU_UNICODE_STRING@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Menus_ThunkedMenuItemInfo(void* self, void* p0, std::uint32_t p1, std::int32_t p2, std::int32_t p3, void* p4, const void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::int32_t, std::int32_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FF0CU)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x8FFC4; ?UpdateShownMenu@Menus@@YAXPEAUHMENU__@@@Z; PDB internal.
inline void Menus_UpdateShownMenu(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FFC4U)));
    target(self, p0);
}

// RVA 0x902B8; ?ApplyMenuItemInfoRightOrder@Menus@@YAXPEAUHMENU__@@KPEAUtagMENUITEMINFOW@@@Z; PDB internal.
inline void Menus_ApplyMenuItemInfoRightOrder(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = void (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x902B8U)));
    target(self, p0, p1, p2);
}

// RVA 0x90314; ?CheckMenuRadioItem@Menus@@YA_NPEAUHMENU__@@IIII@Z; PDB internal.
[[nodiscard]] inline bool Menus_CheckMenuRadioItem(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = bool (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90314U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x9047C; ?CalcMenuBar@Menus@@YAIPEAUHWND__@@HHHPEBUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Menus_CalcMenuBar(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, const void* p4) {
    using Fn = std::uint32_t (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9047CU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x90754; ?Compute@Menus@@YAHPEAUtagUMENU@@PEAUHWND__@@HHH1@Z; PDB internal.
[[nodiscard]] inline std::int32_t Menus_Compute(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90754U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x916B8; ?ComputeBar@Menus@@YAHPEAUtagUMENU@@PEAUHWND__@@HHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t Menus_ComputeBar(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x916B8U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x91868; ?GetMenuBarInfo@Menus@@YA_NPEAUHWND__@@JJPEAUtagMENUBARINFO@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_GetMenuBarInfo(void* self, void* p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = bool (*)(void*, void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91868U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x91F50; ?GetMenuItemRect@Menus@@YA_NPEAUHWND__@@PEAUHMENU__@@IPEAUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_GetMenuItemRect(void* self, void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = bool (*)(void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91F50U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x921E0; ?ItemSize@Menus@@YA_NPEAUtagUMENU@@PEAUHWND__@@PEAUHDC__@@PEAUtagUITEM@@_NIKPEAK5555PEAH64@Z; PDB internal.
[[nodiscard]] inline bool Menus_ItemSize(void* self, void* p0, void* p1, void* p2, void* p3, bool p4, std::uint32_t p5, std::uint32_t p6, void* p7, void* p8, void* p9, void* p10, void* p11, void* p12, void* p13, bool p14) {
    using Fn = bool (*)(void*, void*, void*, void*, void*, bool, std::uint32_t, std::uint32_t, void*, void*, void*, void*, void*, void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x921E0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
}

// RVA 0x92C24; ?RecomputeBarIfNeeded@Menus@@YAXPEAUtagUMENU@@PEAUHWND__@@@Z; PDB internal.
inline void Menus_RecomputeBarIfNeeded(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92C24U)));
    target(self, p0, p1);
}

// RVA 0x92FB0; ?CreateMenu@Menus@@YAPEAUHMENU__@@_N@Z; PDB internal.
[[nodiscard]] inline void* Menus_CreateMenu(void* self, bool p0) {
    using Fn = void* (*)(void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92FB0U)));
    return target(self, p0);
}

// RVA 0x93AD4; ?DrawItem@Menus@@YAXPEAUHDC__@@PEAUtagUMENU@@PEAUtagUITEM@@IHH_NPEAUHWND__@@43@Z; PDB internal.
inline void Menus_DrawItem(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, std::int32_t p4, std::int32_t p5, bool p6, void* p7, void* p8, bool p9) {
    using Fn = void (*)(void*, void*, void*, void*, std::uint32_t, std::int32_t, std::int32_t, bool, void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93AD4U)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x94CAC; ?DrawMenu@Menus@@YAXPEAUHDC__@@PEAUtagUMENU@@HH_NPEAUHWND__@@2I3@Z; PDB internal.
inline void Menus_DrawMenu(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3, bool p4, void* p5, bool p6, std::uint32_t p7, void* p8) {
    using Fn = void (*)(void*, void*, void*, std::int32_t, std::int32_t, bool, void*, bool, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94CACU)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x95164; ?DrawMenuBar@Menus@@YA_NPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_DrawMenuBar(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95164U)));
    return target(self, p0);
}

// RVA 0x959EC; ?InvalidateUAHCachedItem@Menus@@YAXPEAUHMENU__@@IKK@Z; PDB internal.
inline void Menus_InvalidateUAHCachedItem(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x959ECU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x95AA0; ?InvertItem@Menus@@YAXPEAUtagUMENUSTATE@@PEAUtagUMENU@@HPEAUHWND__@@2_N3@Z; PDB internal.
inline void Menus_InvertItem(void* self, void* p0, void* p1, std::int32_t p2, void* p3, void* p4, bool p5, bool p6) {
    using Fn = void (*)(void*, void*, void*, std::int32_t, void*, void*, bool, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95AA0U)));
    target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x95D00; ?IsFlatMenu@Menus@@YA_NXZ; PDB internal.
[[nodiscard]] inline bool Menus_IsFlatMenu(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95D00U)));
    return target(self);
}

// RVA 0x95D70; ?PaintMenuBar@Menus@@YAIPEAUHWND__@@PEAUHDC__@@HHHK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Menus_PaintMenuBar(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5) {
    using Fn = std::uint32_t (*)(void*, void*, void*, std::int32_t, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95D70U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x962E4; ?RestampUAHCacheGeneration@Menus@@YAXPEAUtagUMENU@@KK@Z; PDB internal.
inline void Menus_RestampUAHCacheGeneration(void* self, void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x962E4U)));
    target(self, p0, p1, p2);
}

// RVA 0x96454; ?SetMenuBarUnderlines@Menus@@YA_NPEAUHWND__@@_N@Z; PDB internal.
[[nodiscard]] inline bool Menus_SetMenuBarUnderlines(void* self, void* p0, bool p1) {
    using Fn = bool (*)(void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96454U)));
    return target(self, p0, p1);
}

// RVA 0x9667C; ?ShiftUAHCacheForInsert@Menus@@YAXPEAUHMENU__@@IKK@Z; PDB internal.
inline void Menus_ShiftUAHCacheForInsert(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9667CU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x96DB0; ?UAHEnsureThemedMenu@Menus@@YA_NPEAUtagUMENU@@PEAUHWND__@@PEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_UAHEnsureThemedMenu(void* self, void* p0, void* p1, void* p2) {
    using Fn = bool (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96DB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x96F24; ?UAHInvalidateMenu@Menus@@YAXPEAUHMENU__@@@Z; PDB internal.
inline void Menus_UAHInvalidateMenu(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96F24U)));
    target(self, p0);
}

// RVA 0x96FB4; ?UAHMeasureMenuItem@Menus@@YA_NPEAUtagUMENU@@PEAUHWND__@@PEAUHDC__@@PEAUtagUITEM@@IPEAUtagMEASUREITEMSTRUCT@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_UAHMeasureMenuItem(void* self, void* p0, void* p1, void* p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = bool (*)(void*, void*, void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96FB4U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x973CC; ?UAHPaintPopupNC@Menus@@YA_NPEAUtagUMENU@@PEAUHWND__@@1PEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_UAHPaintPopupNC(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x973CCU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x977EC; ?UAHRemoveMenuTree@Menus@@YAXPEAUtagUMENU@@@Z; PDB internal.
inline void Menus_UAHRemoveMenuTree(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x977ECU)));
    target(self, p0);
}

// RVA 0x97C04; ?DestroyMenu@Menus@@YA_NPEAUHMENU__@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_DestroyMenu(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97C04U)));
    return target(self, p0);
}

// RVA 0x97DAC; ?CharFilter@Menus@@YAXPEAUtagUPOPUPMENU@@PEAUtagUMENUSTATE@@I@Z; PDB internal.
inline void Menus_CharFilter(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = void (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97DACU)));
    target(self, p0, p1, p2);
}

// RVA 0x97FCC; ?FindChar@Menus@@YAIPEAUtagUMENU@@IHPEAH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Menus_FindChar(void* self, void* p0, std::uint32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97FCCU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x98184; ?FindItemInColumn@Menus@@YAIPEAUtagUMENU@@IH_N@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Menus_FindItemInColumn(void* self, void* p0, std::uint32_t p1, std::int32_t p2, bool p3) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, std::int32_t, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98184U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x98284; ?FindNextValidItem@Menus@@YAIPEAUtagUMENU@@HHI@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Menus_FindNextValidItem(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98284U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x98504; ?KeyFilter@Menus@@YAXPEAUtagUPOPUPMENU@@PEAUtagUMENUSTATE@@I@Z; PDB internal.
inline void Menus_KeyFilter(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = void (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98504U)));
    target(self, p0, p1, p2);
}

// RVA 0x98BB8; ?SwitchToAlternateMenu@Menus@@YA_NPEAUtagUPOPUPMENU@@PEAUtagUMENUSTATE@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_SwitchToAlternateMenu(void* self, void* p0, void* p1) {
    using Fn = bool (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98BB8U)));
    return target(self, p0, p1);
}

// RVA 0x98F8C; ?ArmAutoDismissTimer@Menus@@YAXPEAUtagUPOPUPMENU@@PEAUtagUMENUSTATE@@@Z; PDB internal.
inline void Menus_ArmAutoDismissTimer(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98F8CU)));
    target(self, p0, p1);
}

// RVA 0x991D4; ?CloseHierarchy@Menus@@YAXPEAUtagUPOPUPMENU@@PEAUtagUMENUSTATE@@@Z; PDB internal.
inline void Menus_CloseHierarchy(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x991D4U)));
    target(self, p0, p1);
}

// RVA 0x99540; ?DoCommand@Menus@@YAXPEAUtagUPOPUPMENU@@PEAUtagUMENUSTATE@@IPEAUHMENU__@@@Z; PDB internal.
inline void Menus_DoCommand(void* self, void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = void (*)(void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99540U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x99E64; ?HandleMessages@Menus@@YA_NPEAUtagMSG@@PEAUtagUMENUSTATE@@PEAUtagUPOPUPMENU@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_HandleMessages(void* self, void* p0, void* p1, void* p2) {
    using Fn = bool (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99E64U)));
    return target(self, p0, p1, p2);
}

// RVA 0x9ABA8; ?IsPopupWindowAssociated@Menus@@YA_NPEAUHWND__@@PEAUtagUPOPUPMENU@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_IsPopupWindowAssociated(void* self, void* p0, void* p1) {
    using Fn = bool (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9ABA8U)));
    return target(self, p0, p1);
}

// RVA 0x9AD78; ?MNDragLeave@Menus@@YA_NXZ; PDB internal.
[[nodiscard]] inline bool Menus_MNDragLeave(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AD78U)));
    return target(self);
}

// RVA 0x9ADD4; ?MNDragOver@Menus@@YA_NPEAUtagPOINT@@PEAUtagMNDRAGOVERINFO@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_MNDragOver(void* self, void* p0, void* p1) {
    using Fn = bool (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9ADD4U)));
    return target(self, p0, p1);
}

// RVA 0x9AF10; ?NotifyPopupEnd@Menus@@YAXPEAUtagUPOPUPMENU@@@Z; PDB internal.
inline void Menus_NotifyPopupEnd(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AF10U)));
    target(self, p0);
}

// RVA 0x9AF98; ?OpenHierarchy@Menus@@YAXPEAUtagUPOPUPMENU@@PEAUtagUMENUSTATE@@@Z; PDB internal.
inline void Menus_OpenHierarchy(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AF98U)));
    target(self, p0, p1);
}

// RVA 0x9BC94; ?ReleaseMenuCapture@Menus@@YAXPEAUtagUMENUSTATE@@@Z; PDB internal.
inline void Menus_ReleaseMenuCapture(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BC94U)));
    target(self, p0);
}

// RVA 0x9BEF0; ?RunMenuLoop@Menus@@YAHPEAUtagUMENUSTATE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Menus_RunMenuLoop(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BEF0U)));
    return target(self, p0);
}

// RVA 0x9C31C; ?ScrollMenu@Menus@@YA_NPEAUtagUPOPUPMENU@@H@Z; PDB internal.
[[nodiscard]] inline bool Menus_ScrollMenu(void* self, void* p0, std::int32_t p1) {
    using Fn = bool (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C31CU)));
    return target(self, p0, p1);
}

// RVA 0x9C388; ?SelectMenuItem@Menus@@YAXPEAUtagUPOPUPMENU@@PEAUtagUMENUSTATE@@I@Z; PDB internal.
inline void Menus_SelectMenuItem(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = void (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C388U)));
    target(self, p0, p1, p2);
}

// RVA 0x9C824; ?SendMenuModeSetCursor@Menus@@YAXPEAUHWND__@@@Z; PDB internal.
inline void Menus_SendMenuModeSetCursor(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C824U)));
    target(self, p0);
}

// RVA 0x9CA70; ?SetMenuCapture@Menus@@YA_NPEAUtagUPOPUPMENU@@PEAUtagUMENUSTATE@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_SetMenuCapture(void* self, void* p0, void* p1) {
    using Fn = bool (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CA70U)));
    return target(self, p0, p1);
}

// RVA 0x9D6B4; ?CompletePopupFade@Menus@@YAXPEAUHWND__@@@Z; PDB internal.
inline void Menus_CompletePopupFade(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D6B4U)));
    target(self, p0);
}

// RVA 0x9DA00; ?MenuWindowSizeFromClient@Menus@@YAXKKIHHPEAH0@Z; PDB internal.
inline void Menus_MenuWindowSizeFromClient(void* self, std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, std::int32_t p3, std::int32_t p4, void* p5, void* p6) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DA00U)));
    target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x9DAD0; ?StepPopupFade@Menus@@YA_NPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_StepPopupFade(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DAD0U)));
    return target(self, p0);
}

// RVA 0x9DB50; ?TrackPopupMenuEx@Menus@@YAHPEAUHMENU__@@IHHPEAUHWND__@@PEBUtagTPMPARAMS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Menus_TrackPopupMenuEx(void* self, void* p0, std::uint32_t p1, std::int32_t p2, std::int32_t p3, void* p4, const void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::int32_t, std::int32_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DB50U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x9DB84; ?TrackPopupMenuExWorker@Menus@@YAHPEAUHMENU__@@IHHPEAUHWND__@@PEBUtagTPMPARAMS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Menus_TrackPopupMenuExWorker(void* self, void* p0, std::uint32_t p1, std::int32_t p2, std::int32_t p3, void* p4, const void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::int32_t, std::int32_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DB84U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x9EED0; ?SendMenuSelect@Menus@@YAXPEAUHWND__@@0PEAUtagUMENU@@HPEAUtagUMENUSTATE@@@Z; PDB internal.
inline void Menus_SendMenuSelect(void* self, void* p0, void* p1, void* p2, std::int32_t p3, void* p4) {
    using Fn = void (*)(void*, void*, void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EED0U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0x9EFF4; ?SendMenuSelect@Menus@@YAXPEAUHWND__@@PEAUHMENU__@@IPEAUtagUMENUSTATE@@@Z; PDB internal.
inline void Menus_SendMenuSelect_2(void* self, void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = void (*)(void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EFF4U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x9F048; ?AllocMenuState@Menus@@YAPEAUtagUMENUSTATE@@PEAUtagUPOPUPMENU@@@Z; PDB internal.
[[nodiscard]] inline void* Menus_AllocMenuState(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F048U)));
    return target(self, p0);
}

// RVA 0x9F118; ?AllocPopup@Menus@@YAPEAUtagUPOPUPMENU@@XZ; PDB internal.
[[nodiscard]] inline void* Menus_AllocPopup(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F118U)));
    return target(self);
}

// RVA 0x9F264; ?EndMenuState@Menus@@YAX_NPEAUtagUMENUSTATE@@@Z; PDB internal.
inline void Menus_EndMenuState(void* self, bool p0, void* p1) {
    using Fn = void (*)(void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F264U)));
    target(self, p0, p1);
}

// RVA 0x9F3B0; ?FlushDestroyedPopups@Menus@@YAXPEAUtagUPOPUPMENU@@@Z; PDB internal.
inline void Menus_FlushDestroyedPopups(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F3B0U)));
    target(self, p0);
}

// RVA 0x9F434; ?FreeMenuState@Menus@@YAXPEAUtagUMENUSTATE@@@Z; PDB internal.
inline void Menus_FreeMenuState(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F434U)));
    target(self, p0);
}

// RVA 0x9F5DC; ?FreePopup@Menus@@YAXPEAUtagUPOPUPMENU@@@Z; PDB internal.
inline void Menus_FreePopup(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F5DCU)));
    target(self, p0);
}

// RVA 0x9F6A0; ?PositionSysMenu@Menus@@YAXPEAUHWND__@@PEAUtagUMENU@@@Z; PDB internal.
inline void Menus_PositionSysMenu(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F6A0U)));
    target(self, p0, p1);
}

// RVA 0xA0498; ?CheckMenuItem@Menus@@YAKPEAUHMENU__@@II@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Menus_CheckMenuItem(void* self, void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0498U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA0548; ?EnableMenuItem@Menus@@YAKPEAUHMENU__@@II@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Menus_EnableMenuItem(void* self, void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0548U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA0610; ?GetMenuDefaultItem@Menus@@YAIPEAUHMENU__@@II@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Menus_GetMenuDefaultItem(void* self, void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0610U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA06DC; ?GetSystemMenu@Menus@@YAPEAUHMENU__@@PEAUHWND__@@_N@Z; PDB internal.
[[nodiscard]] inline void* Menus_GetSystemMenu(void* self, void* p0, bool p1) {
    using Fn = void* (*)(void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA06DCU)));
    return target(self, p0, p1);
}

// RVA 0xA0918; ?MDIAddSysMenu@Menus@@YA_NPEAUHMENU__@@PEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_MDIAddSysMenu(void* self, void* p0, void* p1) {
    using Fn = bool (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0918U)));
    return target(self, p0, p1);
}

// RVA 0xA0AF4; ?MDIRemoveSysMenu@Menus@@YA_NPEAUHMENU__@@PEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_MDIRemoveSysMenu(void* self, void* p0, void* p1) {
    using Fn = bool (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0AF4U)));
    return target(self, p0, p1);
}

// RVA 0xA0CE8; ?SetMenuDefaultItem@Menus@@YA_NPEAUHMENU__@@II@Z; PDB internal.
[[nodiscard]] inline bool Menus_SetMenuDefaultItem(void* self, void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = bool (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0CE8U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA0EA8; ?SysMenuCanClose@Menus@@YAHPEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Menus_SysMenuCanClose(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0EA8U)));
    return target(self, p0);
}

// RVA 0xA102C; ?DeleteItemOp@Menus@@YA_NPEAUHMENU__@@IK_N@Z; PDB internal.
[[nodiscard]] inline bool Menus_DeleteItemOp(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, bool p3) {
    using Fn = bool (*)(void*, void*, std::uint32_t, std::uint32_t, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA102CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xA10B4; ?DestroyMenuHandle@Menus@@YA_NPEAUHMENU__@@_N@Z; PDB internal.
[[nodiscard]] inline bool Menus_DestroyMenuHandle(void* self, void* p0, bool p1) {
    using Fn = bool (*)(void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA10B4U)));
    return target(self, p0, p1);
}

// RVA 0xA112C; ?EnterExitMenusLock@Menus@@YA_N_N@Z; PDB internal.
[[nodiscard]] inline bool Menus_EnterExitMenusLock(void* self, bool p0) {
    using Fn = bool (*)(void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA112CU)));
    return target(self, p0);
}

// RVA 0xA1198; ?SetItemLayout@Menus@@YA_NPEAUHMENU__@@IKKKKKKHH@Z; PDB internal.
[[nodiscard]] inline bool Menus_SetItemLayout(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, std::uint32_t p6, std::uint32_t p7, std::int32_t p8, std::int32_t p9) {
    using Fn = bool (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1198U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0xA1240; ?SetItemState@Menus@@YA_NPEAUtagUMENU@@PEAUtagUITEM@@I@Z; PDB internal.
[[nodiscard]] inline bool Menus_SetItemState(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = bool (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1240U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA1260; ?SetItemStateByIndex@Menus@@YA_NPEAUHMENU__@@II@Z; PDB internal.
[[nodiscard]] inline bool Menus_SetItemStateByIndex(void* self, void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = bool (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1260U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA135C; ?SetItemTypeAndState@Menus@@YA_NPEAUtagUMENU@@PEAUtagUITEM@@II@Z; PDB internal.
[[nodiscard]] inline bool Menus_SetItemTypeAndState(void* self, void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = bool (*)(void*, void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA135CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xA14BC; ?SetMenuInfoData@Menus@@YA_NPEAUHMENU__@@PEBUtagMENUINFO@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_SetMenuInfoData(void* self, void* p0, const void* p1) {
    using Fn = bool (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA14BCU)));
    return target(self, p0, p1);
}

// RVA 0xA16A8; ?SetMenuLayout@Menus@@YA_NPEAUHMENU__@@KKKKGKKK@Z; PDB internal.
[[nodiscard]] inline bool Menus_SetMenuLayout(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, std::uint16_t p5, std::uint32_t p6, std::uint32_t p7, std::uint32_t p8) {
    using Fn = bool (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint16_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA16A8U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0xA174C; ?SetMenuLayout@Menus@@YA_NPEAUtagUMENU@@KK@Z; PDB internal.
[[nodiscard]] inline bool Menus_SetMenuLayout_2(void* self, void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = bool (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA174CU)));
    return target(self, p0, p1, p2);
}

// RVA 0xA179C; ?SetMenuWindow@Menus@@YA_NPEAUtagUMENU@@PEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_SetMenuWindow(void* self, void* p0, void* p1) {
    using Fn = bool (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA179CU)));
    return target(self, p0, p1);
}

// RVA 0xA1820; ?SetWindowMenuBar@Menus@@YA_NPEAUHWND__@@PEAUHMENU__@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_SetWindowMenuBar(void* self, void* p0, void* p1) {
    using Fn = bool (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1820U)));
    return target(self, p0, p1);
}

// RVA 0xA18A4; ?SetWindowSysMenu@Menus@@YA_NPEAUHWND__@@PEAUHMENU__@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_SetWindowSysMenu(void* self, void* p0, void* p1) {
    using Fn = bool (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA18A4U)));
    return target(self, p0, p1);
}

// RVA 0xA1928; ?UGetMenuItemInfoInternal@@YAHPEAUHMENU__@@IHPEAUtagMENUITEMINFOW@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UGetMenuItemInfoInternal(void* p0, std::uint32_t p1, std::int32_t p2, void* p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1928U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xA3E18; ?MonitorConv@@YAXPEAUtagCONV_INFO@@H@Z; PDB internal.
inline void global_MonitorConv(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3E18U)));
    target(p0, p1);
}

// RVA 0xA3F5C; ?MonitorLink@@YAXPEAUtagCL_INSTANCE_INFO@@HHGGGGHPEAUHCONV__@@1@Z; PDB internal.
inline void global_MonitorLink(void* p0, std::int32_t p1, std::int32_t p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5, std::uint16_t p6, std::int32_t p7, void* p8, void* p9) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3F5CU)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0xA40D8; ?MonitorStringHandle@@YAXPEAUtagCL_INSTANCE_INFO@@PEAUHSZ__@@K@Z; PDB internal.
inline void global_MonitorStringHandle(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA40D8U)));
    target(p0, p1, p2);
}

// RVA 0xA4244; ?CreateLogSource@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateLogSource() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4244U)));
    return target();
}

// RVA 0xA43A4; ?EndTaskModalDialog@@YAXPEAUHWND__@@@Z; PDB internal.
inline void global_EndTaskModalDialog(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA43A4U)));
    target(p0);
}

// RVA 0xA441C; ?ErrorMessageInst@@YAHPEAU_MSGBOXDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ErrorMessageInst(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA441CU)));
    return target(p0);
}

// RVA 0xA4708; ?LogMessageBox@@YAHPEAU_ERROR_ELEMENT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LogMessageBox(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4708U)));
    return target(p0);
}

// RVA 0xA489C; ?MB_CopyToClipboard@@YAXPEAUHWND__@@@Z; PDB internal.
inline void global_MB_CopyToClipboard(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA489CU)));
    target(p0);
}

// RVA 0xA4AD8; ?SendHelpMessage@@YAXPEAUHWND__@@HHPEAXKP6AXPEAUtagHELPINFO@@@Z@Z; PDB internal.
inline void global_SendHelpMessage(void* p0, std::int32_t p1, std::int32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4AD8U)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xA4B64; ?StartTaskModalDialog@@YAXPEAUHWND__@@@Z; PDB internal.
inline void global_StartTaskModalDialog(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4B64U)));
    target(p0);
}

// RVA 0xA5280; ?RealDrawCaption@@YAHPEAUHWND__@@PEAUHDC__@@PEBUtagRECT@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealDrawCaption(void* p0, void* p1, const void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5280U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA52F8; ?ThunkedMenuItemInfoWorker@@YAHPEAUHMENU__@@IHHPEAUtagMENUITEMINFOW@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThunkedMenuItemInfoWorker(void* p0, std::uint32_t p1, std::int32_t p2, std::int32_t p3, void* p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA52F8U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xA5C68; ?EnterReaderMode@@YAHPEAUtagREADERMODE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EnterReaderMode(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5C68U)));
    return target(p0);
}

// RVA 0xA5DBC; ?FScrollEnabled@@YAHPEAUtagWND@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FScrollEnabled(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5DBCU)));
    return target(p0, p1);
}

// RVA 0xA5E0C; ?ReaderFeedback@@YAXPEAUtagWND@@PEAUtagREADERINFO@@@Z; PDB internal.
inline void global_ReaderFeedback(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5E0CU)));
    target(p0, p1);
}

// RVA 0xA5F84; ?IsActiveSessionCountLimited@@YA_NXZ; PDB internal.
[[nodiscard]] inline bool global_IsActiveSessionCountLimited() {
    using Fn = bool (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5F84U)));
    return target();
}

// RVA 0xA6054; ?ParseReasonCode@@YAHPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ParseReasonCode(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6054U)));
    return target(p0, p1);
}

// RVA 0xA6464; ?IsNonClientScrollBarCode@@YA_NI@Z; PDB internal.
[[nodiscard]] inline bool global_IsNonClientScrollBarCode(std::uint32_t p0) {
    using Fn = bool (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6464U)));
    return target(p0);
}

// RVA 0xA6480; ?RealEnableScrollBar@@YAHPEAUHWND__@@II@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealEnableScrollBar(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6480U)));
    return target(p0, p1, p2);
}

// RVA 0xA74A8; ?CalcTrackDragRect@Scrollbar@@YAXPEAUtagSBTRACK@@@Z; PDB internal.
inline void Scrollbar_CalcTrackDragRect(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA74A8U)));
    target(self, p0);
}

// RVA 0xA7674; ?ContScroll@Scrollbar@@YAXPEAUtagWND@@H@Z; PDB internal.
inline void Scrollbar_ContScroll(void* self, void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7674U)));
    target(self, p0, p1);
}

// RVA 0xA783C; ?DoScroll@Scrollbar@@YAXPEAUtagWND@@0HHHH@Z; PDB internal.
inline void Scrollbar_DoScroll(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5) {
    using Fn = void (*)(void*, void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA783CU)));
    target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xA7BD0; ?DrawInvertScrollArea@Scrollbar@@YAXPEAUtagWND@@PEAUtagSBTRACK@@HI@Z; PDB internal.
inline void Scrollbar_DrawInvertScrollArea(void* self, void* p0, void* p1, std::int32_t p2, std::uint32_t p3) {
    using Fn = void (*)(void*, void*, void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7BD0U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xA7E7C; ?DrawSize@Scrollbar@@YAXPEAUtagWND@@PEAUHDC__@@HH@Z; PDB internal.
inline void Scrollbar_DrawSize(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7E7CU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xA8090; ?DrawThumb@Control@Scrollbar@@YAXPEAUtagSBWND@@H@Z; PDB internal.
inline void Control_DrawThumb(void* self, void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8090U)));
    target(self, p0, p1);
}

// RVA 0xA8184; ?EnableArrows@Control@Scrollbar@@YAHPEAUtagWND@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t Control_EnableArrows(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8184U)));
    return target(self, p0, p1);
}

// RVA 0xA8290; ?GetDisableFlags@NonClient@Scrollbar@@YAIPEAUtagWND@@H@Z; PDB internal.
[[nodiscard]] inline std::uint32_t NonClient_GetDisableFlags(void* self, void* p0, std::int32_t p1) {
    using Fn = std::uint32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8290U)));
    return target(self, p0, p1);
}

// RVA 0xA8310; ?GetFnidString@Scrollbar@@YAPEBDPEBUtagWND@@@Z; PDB internal.
[[nodiscard]] inline const void* Scrollbar_GetFnidString(void* self, const void* p0) {
    using Fn = const void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8310U)));
    return target(self, p0);
}

// RVA 0xA843C; ?InitPSBInfo@NonClient@Scrollbar@@YAPEAUtagSBINFO@@PEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline void* NonClient_InitPSBInfo(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA843CU)));
    return target(self, p0);
}

// RVA 0xA853C; ?InvertScrollHilite@Scrollbar@@YAXPEAUtagWND@@PEAUtagSBTRACK@@@Z; PDB internal.
inline void Scrollbar_InvertScrollHilite(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA853CU)));
    target(self, p0, p1);
}

// RVA 0xA8654; ?MoveThumb@Scrollbar@@YAXPEAUtagWND@@PEAUtagSBCALC@@HH@Z; PDB internal.
inline void Scrollbar_MoveThumb(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8654U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xA896C; ?RecalcTrackRect@Scrollbar@@YAXPEAUtagSBTRACK@@@Z; PDB internal.
inline void Scrollbar_RecalcTrackRect(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA896CU)));
    target(self, p0);
}

// RVA 0xA8B1C; ?SBPosFromPx@Scrollbar@@YAHQEAUtagSBCALC@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t Scrollbar_SBPosFromPx(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8B1CU)));
    return target(self, p0, p1);
}

// RVA 0xA8C0C; ?SetCaretPosition@Control@Scrollbar@@YAXPEAUtagSBWND@@@Z; PDB internal.
inline void Control_SetCaretPosition(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8C0CU)));
    target(self, p0);
}

// RVA 0xA8CB8; ?Setup@Control@Scrollbar@@YAXPEAUtagSBWND@@@Z; PDB internal.
inline void Control_Setup(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8CB8U)));
    target(self, p0);
}

// RVA 0xABC0C; ?xxxNextAniIconStep@@YAXPEAUtagSTAT@@@Z; PDB internal.
inline void global_xxxNextAniIconStep(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xABC0CU)));
    target(p0);
}

// RVA 0xABCD4; ?xxxStaticLoadImage@@YAXPEAUtagSTAT@@PEAG@Z; PDB internal.
inline void global_xxxStaticLoadImage(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xABCD4U)));
    target(p0, p1);
}

// RVA 0xABE50; ?AllocAndSetDDEData@@YAPEAXPEAEKGG@Z; PDB internal.
[[nodiscard]] inline void* global_AllocAndSetDDEData(void* p0, std::uint32_t p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xABE50U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xAC8A4; ?ClStartAdvise@@YAHPEAUtagXACT_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ClStartAdvise(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC8A4U)));
    return target(p0);
}

// RVA 0xAC998; ?ClStartExecute@@YAHPEAUtagXACT_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ClStartExecute(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC998U)));
    return target(p0);
}

// RVA 0xACA40; ?ClStartPoke@@YAHPEAUtagXACT_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ClStartPoke(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACA40U)));
    return target(p0);
}

// RVA 0xACAD8; ?ClStartRequest@@YAHPEAUtagXACT_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ClStartRequest(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACAD8U)));
    return target(p0);
}

// RVA 0xACB70; ?ClStartUnadvise@@YAHPEAUtagXACT_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ClStartUnadvise(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACB70U)));
    return target(p0);
}

// RVA 0xACC5C; ?CloseTransaction@@YAXPEAUtagCONV_INFO@@G@Z; PDB internal.
inline void global_CloseTransaction(void* p0, std::uint16_t p1) {
    using Fn = void (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACC5CU)));
    target(p0, p1);
}

// RVA 0xACCF0; ?ExtractDDEDataInfo@@YAHPEAXPEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ExtractDDEDataInfo(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACCF0U)));
    return target(p0, p1, p2);
}

// RVA 0xAD6EC; ?TransactionComplete@@YAHPEAUtagXACT_INFO@@PEAUHDDEDATA__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TransactionComplete(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD6ECU)));
    return target(p0, p1);
}

// RVA 0xADDF8; ?DeleteLinkCount@@YAXPEAUtagCL_INSTANCE_INFO@@PEAUtagLINK_COUNT@@@Z; PDB internal.
inline void global_DeleteLinkCount(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADDF8U)));
    target(p0, p1);
}

// RVA 0xAE3C0; ?AbandonTransaction@@YAXPEAUtagCONV_INFO@@PEAUtagXACT_INFO@@@Z; PDB internal.
inline void global_AbandonTransaction(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE3C0U)));
    target(p0, p1);
}

// RVA 0xAE3E8; ?ValidateTransaction@@YAHPEAUHCONV__@@PEAXPEAPEAUtagCONV_INFO@@PEAPEAUtagXACT_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ValidateTransaction(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE3E8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xAEF70; ?dummyCtfImmTIMActivate@@YAJPEAUHKL__@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_dummyCtfImmTIMActivate(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEF70U)));
    return target(p0, p1);
}

// RVA 0xAF200; ?AddObserver@ClientWindowInfoClass@@SA_NAEBUClientWindowInfoObserver@1@@Z; PDB internal.
[[nodiscard]] inline bool ClientWindowInfoClass_AddObserver(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF200U)));
    return target(p0);
}

// RVA 0xAF258; ?InitializeClientWndInfo@ClientWindowInfoClass@@SA_NPEAUtagCLIENTWNDINFO@@@Z; PDB internal.
[[nodiscard]] inline bool ClientWindowInfoClass_InitializeClientWndInfo(void* p0) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF258U)));
    return target(p0);
}

// RVA 0xAF544; ??EHashTableIter@?$HashTable@_N@@QEAAAEAU01@XZ; PDB internal.
[[nodiscard]] inline void* HashTableIter_operator(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF544U)));
    return target(self);
}

// RVA 0xAF6EC; ??_V_SHAREDPROP@@SAXPEAX@Z; PDB internal.
inline void SHAREDPROP_operator_delete(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF6ECU)));
    target(p0);
}

// RVA 0xAF710; ?Cleanup@?$HashTable@PEAX@@QEAAXXZ; PDB internal.
inline void HashTable_void____Cleanup(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF710U)));
    target(self);
}

// RVA 0xAF710; ?Cleanup@?$HashTable@_N@@QEAAXXZ; PDB internal.
inline void HashTable_bool__Cleanup(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF710U)));
    target(self);
}

// RVA 0xAF7CC; ?CleanupWinpropManager@UserWindowPropMangerClassA@@SAXXZ; PDB internal.
inline void UserWindowPropMangerClassA_CleanupWinpropManager() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF7CCU)));
    target();
}

// RVA 0xAF8E8; ?Delete@?$HashTable@PEAX@@QEAAXAEAUHashTableIter@1@@Z; PDB internal.
inline void HashTable_void____Delete(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF8E8U)));
    target(self, p0);
}

// RVA 0xAF934; ?GetUserWindowProp@UserWindowPropMangerClassA@@SAPEAXPEAUtagWND@@PEBD@Z; PDB internal.
[[nodiscard]] inline void* UserWindowPropMangerClassA_GetUserWindowProp(void* p0, const void* p1) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF934U)));
    return target(p0, p1);
}

// RVA 0xAFA5C; ?Init@?$HashTable@_N@@QEAA_NXZ; PDB internal.
[[nodiscard]] inline bool HashTable_bool__Init(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFA5CU)));
    return target(self);
}

// RVA 0xAFA90; ?InitPropListForWnd@UserWindowPropMangerClassA@@CA_NPEAUtagCLIENTWNDINFO@@@Z; PDB internal.
[[nodiscard]] inline bool UserWindowPropMangerClassA_InitPropListForWnd(void* p0) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFA90U)));
    return target(p0);
}

// RVA 0xAFB1C; ?InitWinpropManager@UserWindowPropMangerClassA@@SAXXZ; PDB internal.
inline void UserWindowPropMangerClassA_InitWinpropManager() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFB1CU)));
    target();
}

// RVA 0xAFD18; ?IsSharedProp@UserWindowPropMangerClassA@@AEAAGPEBD@Z; PDB internal.
[[nodiscard]] inline std::uint16_t UserWindowPropMangerClassA_IsSharedProp(void* self, const void* p0) {
    using Fn = std::uint16_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFD18U)));
    return target(self, p0);
}

// RVA 0xAFDF0; ?RemoveSharedWindowProp@UserWindowPropMangerClassA@@AEAAPEAXPEAUtagWND@@G@Z; PDB internal.
[[nodiscard]] inline void* UserWindowPropMangerClassA_RemoveSharedWindowProp(void* self, void* p0, std::uint16_t p1) {
    using Fn = void* (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFDF0U)));
    return target(self, p0, p1);
}

// RVA 0xAFDF0; ?RemoveSharedWindowProp@UserWindowPropMangerClassW@@AEAAPEAXPEAUtagWND@@G@Z; PDB internal.
[[nodiscard]] inline void* UserWindowPropMangerClassW_RemoveSharedWindowProp(void* self, void* p0, std::uint16_t p1) {
    using Fn = void* (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFDF0U)));
    return target(self, p0, p1);
}

// RVA 0xAFE68; ?RemoveUserWindowProp@UserWindowPropMangerClassA@@SAPEAXPEAUtagWND@@PEBD@Z; PDB internal.
[[nodiscard]] inline void* UserWindowPropMangerClassA_RemoveUserWindowProp(void* p0, const void* p1) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFE68U)));
    return target(p0, p1);
}

// RVA 0xAFF40; ?SetUserWindowProp@UserWindowPropMangerClassA@@SAHPEAUtagWND@@PEBDPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t UserWindowPropMangerClassA_SetUserWindowProp(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFF40U)));
    return target(p0, p1, p2);
}

// RVA 0xB02A0; ?CleanupPropListForWnd@UserWindowPropMangerClassW@@CA_NPEAUtagCLIENTWNDINFO@@@Z; PDB internal.
[[nodiscard]] inline bool UserWindowPropMangerClassW_CleanupPropListForWnd(void* p0) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB02A0U)));
    return target(p0);
}

// RVA 0xB0328; ?CleanupWinpropManager@UserWindowPropMangerClassW@@SAXXZ; PDB internal.
inline void UserWindowPropMangerClassW_CleanupWinpropManager() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0328U)));
    target();
}

// RVA 0xB0444; ?GetUserWindowProp@UserWindowPropMangerClassW@@SAPEAXPEAUtagWND@@PEBG@Z; PDB internal.
[[nodiscard]] inline void* UserWindowPropMangerClassW_GetUserWindowProp(void* p0, const void* p1) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0444U)));
    return target(p0, p1);
}

// RVA 0xB0570; ?InitPropListForWnd@UserWindowPropMangerClassW@@CA_NPEAUtagCLIENTWNDINFO@@@Z; PDB internal.
[[nodiscard]] inline bool UserWindowPropMangerClassW_InitPropListForWnd(void* p0) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0570U)));
    return target(p0);
}

// RVA 0xB06C0; ?InitWinpropManager@UserWindowPropMangerClassW@@SAXXZ; PDB internal.
inline void UserWindowPropMangerClassW_InitWinpropManager() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB06C0U)));
    target();
}

// RVA 0xB0794; ?InitWinpropManagerInSecondPhase@UserWindowPropMangerClassW@@AEAAXXZ; PDB internal.
inline void UserWindowPropMangerClassW_InitWinpropManagerInSecondPhase(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0794U)));
    target(self);
}

// RVA 0xB0838; ?RemoveUserWindowProp@UserWindowPropMangerClassW@@SAPEAXPEAUtagWND@@PEBG@Z; PDB internal.
[[nodiscard]] inline void* UserWindowPropMangerClassW_RemoveUserWindowProp(void* p0, const void* p1) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0838U)));
    return target(p0, p1);
}

// RVA 0xB0910; ?SetUserWindowProp@UserWindowPropMangerClassW@@SAHPEAUtagWND@@PEBGPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t UserWindowPropMangerClassW_SetUserWindowProp(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0910U)));
    return target(p0, p1, p2);
}

// RVA 0xB0CDC; ?AddInputSinkToVisual@@YAJPEAUIVisualInternal@Internal@Composition@UI@Windows@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AddInputSinkToVisual(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0CDCU)));
    return target(p0, p1);
}

// RVA 0xB0DF0; ?CreatePalmRejectionDelayZoneInternal@@YAJPEAUIVisualInternal@Internal@Composition@UI@Windows@@PEBUtagRECT@@01HPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreatePalmRejectionDelayZoneInternal(void* p0, const void* p1, void* p2, const void* p3, std::int32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0DF0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xB1E70; ?InternalRelease@?$ComPtr@UIVisual@Composition@UI@Windows@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_Windows__UI__Composition__IVisual__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1E70U)));
    return target(self);
}

// RVA 0xB1E70; ?InternalRelease@?$ComPtr@UIVisualInternal@Internal@Composition@UI@Windows@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_Windows__UI__Composition__Internal__IVisualInternal__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1E70U)));
    return target(self);
}

// RVA 0xB3170; ?SetVideoTimeout@@YAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SetVideoTimeout(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3170U)));
    return target(p0);
}

// RVA 0xB4338; ?EnableMenuItemOld@@YAHPEAUHMENU__@@II@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EnableMenuItemOld(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4338U)));
    return target(p0, p1, p2);
}

// RVA 0xB43D4; ?GetMenuItemCountOld@@YAHPEAUHMENU__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetMenuItemCountOld(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB43D4U)));
    return target(p0);
}

// RVA 0xB4418; ?GetMenuItemIDOld@@YAIPEAUHMENU__@@H@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetMenuItemIDOld(void* p0, std::int32_t p1) {
    using Fn = std::uint32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4418U)));
    return target(p0, p1);
}

// RVA 0xB44A4; ?GetMenuOld@@YAPEAUHMENU__@@PEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline void* global_GetMenuOld(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB44A4U)));
    return target(p0);
}

// RVA 0xB4518; ?GetMenuStateOld@@YAIPEAUHMENU__@@II@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetMenuStateOld(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4518U)));
    return target(p0, p1, p2);
}

// RVA 0xB4590; ?GetSubMenuOld@@YAPEAUHMENU__@@PEAU1@H@Z; PDB internal.
[[nodiscard]] inline void* global_GetSubMenuOld(void* p0, std::int32_t p1) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4590U)));
    return target(p0, p1);
}

// RVA 0xB45EC; ?CopyLogFontAtoW@@YAXPEAUtagLOGFONTW@@PEAUtagLOGFONTA@@@Z; PDB internal.
inline void global_CopyLogFontAtoW(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB45ECU)));
    target(p0, p1);
}

// RVA 0xB4970; ?FindAdapterAndSourceForHash@DXGADAPTERSOURCEHASH@@QEAAJIPEAU_LUID@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t DXGADAPTERSOURCEHASH_FindAdapterAndSourceForHash(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4970U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB4A0C; ?FindHashForAdapterAndSource@DXGADAPTERSOURCEHASH@@QEAAJPEBU_LUID@@IPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t DXGADAPTERSOURCEHASH_FindHashForAdapterAndSource(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4A0CU)));
    return target(self, p0, p1, p2);
}

// RVA 0xB4BD0; ?AddNextContiguousRectangle@@YAPEAPEAUtagRECT@@PEAPEAU1@0I@Z; PDB internal.
[[nodiscard]] inline void* global_AddNextContiguousRectangle(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4BD0U)));
    return target(p0, p1, p2);
}

// RVA 0xB4DF0; ?RemoveGaps@@YAHPEAUtagRECT@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RemoveGaps(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4DF0U)));
    return target(p0, p1);
}

// RVA 0xB4F9C; ?RemoveOverlap@@YAPEAUtagRECT@@PEAU1@00@Z; PDB internal.
[[nodiscard]] inline void* global_RemoveOverlap(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4F9CU)));
    return target(p0, p1, p2);
}

// RVA 0xB52C8; ?DrawScrollArrow@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DrawScrollArrow(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB52C8U)));
    return target(p0, p1, p2);
}

// RVA 0xB52F8; ?FillTriangle@@YAHPEAUHDC__@@PEAUtagRECT@@PEAUHBRUSH__@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FillTriangle(void* p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB52F8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB53A0; ?UserTextOutWInternal@@YAHPEAUHDC__@@HHPEBGIK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UserTextOutWInternal(void* p0, std::int32_t p1, std::int32_t p2, const void* p3, std::uint32_t p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB53A0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

} // namespace windissect_calls
