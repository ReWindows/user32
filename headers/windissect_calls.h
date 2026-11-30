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
if (live_timestamp != 3930532854U || rva >= image_size) return nullptr;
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
namespace windissect_calls { inline constexpr const char* expected_binary_sha256 = "af5ab89bf0558da94428923f4cd3ff20a13c2cf5b24864419527f5cc5ed860e2"; }

// RVA 0x1100; ?CvtDec@@YAXHPEAPEAG@Z; PDB internal.
inline void global_CvtDec(std::int32_t p0, void* p1) {
    using Fn = void (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1100U)));
    target(p0, p1);
}

// RVA 0x12D4; ?ApplyFunctionToObjects@@YAXKKP6AHPEAX@Z@Z; PDB internal.
inline void global_ApplyFunctionToObjects(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = void (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12D4U)));
    target(p0, p1, p2);
}

// RVA 0x1A98; ?UnInitDManipHook@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_UnInitDManipHook() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A98U)));
    return target();
}

// RVA 0x1B3C; ?ExtractIconFromICO@@YAIPEAGHHHPEAPEAUHICON__@@I@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ExtractIconFromICO(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::uint32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B3CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x2294; ?IncLocalAtomCount@@YAGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_IncLocalAtomCount(std::uint16_t p0) {
    using Fn = std::uint16_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2294U)));
    return target(p0);
}

// RVA 0x2314; ?InternalDdeCreateStringHandle@@YAPEAUHSZ__@@KPEAXH@Z; PDB internal.
[[nodiscard]] inline void* global_InternalDdeCreateStringHandle(std::uint32_t p0, void* p1, std::int32_t p2) {
    using Fn = void* (*)(std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2314U)));
    return target(p0, p1, p2);
}

// RVA 0x23B8; ?ValidateInstance@@YAPEAUtagCL_INSTANCE_INFO@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_ValidateInstance(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23B8U)));
    return target(p0);
}

// RVA 0x2454; ?ValidateHSZ@@YAKPEAUHSZ__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ValidateHSZ(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2454U)));
    return target(p0);
}

// RVA 0x2480; ?LocalToGlobalAtom@@YAGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_LocalToGlobalAtom(std::uint16_t p0) {
    using Fn = std::uint16_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2480U)));
    return target(p0);
}

// RVA 0x2684; ?IncGlobalAtomCount@@YAGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_IncGlobalAtomCount(std::uint16_t p0) {
    using Fn = std::uint16_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2684U)));
    return target(p0);
}

// RVA 0x277C; ?RegisterService@@YAXHGPEAUHWND__@@@Z; PDB internal.
inline void global_RegisterService(std::int32_t p0, std::uint16_t p1, void* p2) {
    using Fn = void (*)(std::int32_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x277CU)));
    target(p0, p1, p2);
}

// RVA 0x2AF4; ?DT_AdjustBreakForSurrogatesAndVariationSelectors@@YAHPEBGHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DT_AdjustBreakForSurrogatesAndVariationSelectors(const void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2AF4U)));
    return target(p0, p1, p2);
}

// RVA 0x2B8C; ?DT_DrawJustifiedLine@@YAXPEAUHDC__@@HPEBGHIPEAUDRAWTEXTDATA@@H@Z; PDB internal.
inline void global_DT_DrawJustifiedLine(void* p0, std::int32_t p1, const void* p2, std::int32_t p3, std::uint32_t p4, void* p5, std::int32_t p6) {
    using Fn = void (*)(void*, std::int32_t, const void*, std::int32_t, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B8CU)));
    target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x3620; ?DT_InitDrawTextInfo@@YAHPEAUHDC__@@PEAUtagRECT@@IPEAUDRAWTEXTDATA@@PEAUtagDRAWTEXTPARAMS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DT_InitDrawTextInfo(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3620U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x3890; ?DT_GetLineBreak@@YAPEAGPEAUHDC__@@PEBGHKPEAHPEAUDRAWTEXTDATA@@H@Z; PDB internal.
[[nodiscard]] inline void* global_DT_GetLineBreak(void* p0, const void* p1, std::int32_t p2, std::uint32_t p3, void* p4, void* p5, std::int32_t p6) {
    using Fn = void* (*)(void*, const void*, std::int32_t, std::uint32_t, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3890U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x3BE0; ?GetNextWordbreak@@YAPEBGKPEBG0KPEAUDRAWTEXTDATA@@@Z; PDB internal.
[[nodiscard]] inline const void* global_GetNextWordbreak(std::uint32_t p0, const void* p1, const void* p2, std::uint32_t p3, void* p4) {
    using Fn = const void* (*)(std::uint32_t, const void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3BE0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x3E20; ?AddEllipsisAndDrawLine@@YAHPEAUHDC__@@HPEAGHKPEAUDRAWTEXTDATA@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AddEllipsisAndDrawLine(void* p0, std::int32_t p1, void* p2, std::int32_t p3, std::uint32_t p4, void* p5, std::int32_t p6) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, std::int32_t, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E20U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x3FB4; ?DT_DrawStr@@YAHPEAUHDC__@@HHPEBGHHIPEAUDRAWTEXTDATA@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DT_DrawStr(void* p0, std::int32_t p1, std::int32_t p2, const void* p3, std::int32_t p4, std::int32_t p5, std::uint32_t p6, void* p7, std::int32_t p8) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, const void*, std::int32_t, std::int32_t, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FB4U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x4080; ?NeedsEndEllipsis@@YAHPEAUHDC__@@PEBGPEAHPEAUDRAWTEXTDATA@@I3H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NeedsEndEllipsis(void* p0, const void* p1, void* p2, void* p3, std::uint32_t p4, void* p5, std::int32_t p6) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4080U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x42C4; ?DT_GetLongChar@@YAKPEBGHH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_DT_GetLongChar(const void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42C4U)));
    return target(p0, p1, p2);
}

// RVA 0x4300; ?DT_BreakAWord@@YAPEBGPEAUHDC__@@PEBGHHIHPEAUDRAWTEXTDATA@@H@Z; PDB internal.
[[nodiscard]] inline const void* global_DT_BreakAWord(void* p0, const void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, std::int32_t p5, void* p6, std::int32_t p7) {
    using Fn = const void* (*)(void*, const void*, std::int32_t, std::int32_t, std::uint32_t, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4300U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x43F0; ?DT_GetExtentMinusPrefixes@@YAHPEAUHDC__@@PEBGHIHPEAUDRAWTEXTDATA@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DT_GetExtentMinusPrefixes(void* p0, const void* p1, std::int32_t p2, std::uint32_t p3, std::int32_t p4, void* p5, std::int32_t p6) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, std::uint32_t, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43F0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x44E4; ?DT_AdjustWhiteSpaces@@YAPEBGPEBGPEAHI@Z; PDB internal.
[[nodiscard]] inline const void* global_DT_AdjustWhiteSpaces(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = const void* (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44E4U)));
    return target(p0, p1, p2);
}

// RVA 0x4820; ?PowerNotificationCallback@@YAKPEAXK0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PowerNotificationCallback(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4820U)));
    return target(p0, p1, p2);
}

// RVA 0x4994; ?FreeLookasideEntry@@YAXPEAU_LOOKASIDE@@PEAX@Z; PDB internal.
inline void global_FreeLookasideEntry(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4994U)));
    target(p0, p1);
}

// RVA 0x49F4; ?DestroyIMEUI@@YAXPEAUtagIMEUI@@@Z; PDB internal.
inline void global_DestroyIMEUI(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49F4U)));
    target(p0);
}

// RVA 0x4A2C; ?xxxStaticPaint@@YAXPEAUtagSTAT@@PEAUHDC__@@H@Z; PDB internal.
inline void global_xxxStaticPaint(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A2CU)));
    target(p0, p1, p2);
}

// RVA 0x4D3C; ?StaticRepaint@@YAXPEAUtagSTAT@@@Z; PDB internal.
inline void global_StaticRepaint(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D3CU)));
    target(p0);
}

// RVA 0x501C; ?InitLookaside@@YAJPEAU_LOOKASIDE@@KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitLookaside(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x501CU)));
    return target(p0, p1, p2);
}

// RVA 0x555C; ?PaintRect@@YAHPEAUHWND__@@0PEAUHDC__@@PEAUHBRUSH__@@PEAUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PaintRect(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x555CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x56C8; ?SendOpenStatusNotify@@YAXPEAUtagIMEUI@@PEAUHWND__@@H@Z; PDB internal.
inline void global_SendOpenStatusNotify(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56C8U)));
    target(p0, p1, p2);
}

// RVA 0x571C; ?AllocLookasideEntry@@YAPEAXPEAU_LOOKASIDE@@@Z; PDB internal.
[[nodiscard]] inline void* global_AllocLookasideEntry(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x571CU)));
    return target(p0);
}

// RVA 0x5794; ?CtfLoadThreadLayout@@YAXPEAUtagIMEUI@@@Z; PDB internal.
inline void global_CtfLoadThreadLayout(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5794U)));
    target(p0);
}

// RVA 0x57DC; ?ImeWndCreateHandler@@YAJPEAUtagIMEUI@@PEAUtagCREATESTRUCTW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ImeWndCreateHandler(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57DCU)));
    return target(p0, p1);
}

// RVA 0x5878; ?ImeIsUsableContext@@YAHPEAUHWND__@@PEAUHIMC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ImeIsUsableContext(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5878U)));
    return target(p0, p1);
}

// RVA 0x59E4; ?ImeMarkUsedContext@@YAXPEAUHWND__@@PEAUHIMC__@@@Z; PDB internal.
inline void global_ImeMarkUsedContext(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59E4U)));
    target(p0, p1);
}

// RVA 0x5A28; ?ImeSetImc@@YAXPEAUtagIMEUI@@PEAUHIMC__@@@Z; PDB internal.
inline void global_ImeSetImc(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A28U)));
    target(p0, p1);
}

// RVA 0x5C20; ?SendRegisterMessageToClass@@YAXGIGPEAUHWND__@@H@Z; PDB internal.
inline void global_SendRegisterMessageToClass(std::uint16_t p0, std::uint32_t p1, std::uint16_t p2, void* p3, std::int32_t p4) {
    using Fn = void (*)(std::uint16_t, std::uint32_t, std::uint16_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C20U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x64AC; ?FocusSetIMCContext@@YAXPEAUHWND__@@H@Z; PDB internal.
inline void global_FocusSetIMCContext(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64ACU)));
    target(p0, p1);
}

// RVA 0x6E40; ?ValidateHwndNoRip@@YAPEAUtagWND@@PEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline void* global_ValidateHwndNoRip(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E40U)));
    return target(p0);
}

// RVA 0x7250; ?_BeginIfHookedUserApiHook@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global__BeginIfHookedUserApiHook() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7250U)));
    return target();
}

// RVA 0x727C; ?_BeginIfHookedDManipHook@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global__BeginIfHookedDManipHook() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x727CU)));
    return target();
}

// RVA 0x74D0; ?SetThreadDpiAwarenessContextFromWindow@@YAKPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_SetThreadDpiAwarenessContextFromWindow(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74D0U)));
    return target(p0);
}

// RVA 0x7C5C; ?ValidateDialogPwnd@@YAHPEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ValidateDialogPwnd(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C5CU)));
    return target(p0);
}

// RVA 0x81E0; ?ValidateHwnd@@YAPEAUtagWND@@PEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline void* global_ValidateHwnd(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81E0U)));
    return target(p0);
}

// RVA 0x8A70; ?_GetWindowLong@@YAKPEAUtagWND@@HH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__GetWindowLong(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A70U)));
    return target(p0, p1, p2);
}

// RVA 0xC698; ?BuildHwndList@@YAKPEAUHDESK__@@PEAUHWND__@@HHKPEAPEAU_tagHWNDCACHE@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_BuildHwndList(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::uint32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC698U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xCC8C; ?_EndDManipHook@@YAXXZ; PDB internal.
inline void global__EndDManipHook() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCC8CU)));
    target();
}

// RVA 0xCCD4; ?IsMsgOverride@@YAHIPEAUtagMSGMASK@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsMsgOverride(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCCD4U)));
    return target(p0, p1);
}

// RVA 0xD0B0; ?RealAdjustWindowRectEx@@YAHPEAUtagRECT@@KHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealAdjustWindowRectEx(void* p0, std::uint32_t p1, std::int32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD0B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xD1B4; ?LoadIcoCur@@YAPEAUHICON__@@PEAUHINSTANCE__@@PEBGPEAGKKI@Z; PDB internal.
[[nodiscard]] inline void* global_LoadIcoCur(void* p0, const void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5) {
    using Fn = void* (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD1B4U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xD800; ?RealGetSystemMetrics@@YAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealGetSystemMetrics(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD800U)));
    return target(p0);
}

// RVA 0xE05C; ?GetWindowFrameMetricForDpiWithCompatFlags2@@YAHHIK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetWindowFrameMetricForDpiWithCompatFlags2(std::int32_t p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(std::int32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE05CU)));
    return target(p0, p1, p2);
}

// RVA 0xE908; ?GetResizeBorderWidthForDpiWithAppCompat2@@YAHIK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetResizeBorderWidthForDpiWithAppCompat2(std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE908U)));
    return target(p0, p1);
}

// RVA 0xE95C; ?IsInsideUserApiHook@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsInsideUserApiHook() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE95CU)));
    return target();
}

// RVA 0xE9E0; ?RealGetSystemMetricsForDpi@@YAHHI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealGetSystemMetricsForDpi(std::int32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE9E0U)));
    return target(p0, p1);
}

// RVA 0xEC00; ?ObjectFromDIBResource@@YAPEAXPEAUHINSTANCE__@@PEBGPEAGKKI@Z; PDB internal.
[[nodiscard]] inline void* global_ObjectFromDIBResource(void* p0, const void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5) {
    using Fn = void* (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEC00U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xEDB8; ?LoadDIB@@YAPEAXPEAUHINSTANCE__@@PEBGPEAGKKIPEAK@Z; PDB internal.
[[nodiscard]] inline void* global_LoadDIB(void* p0, const void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, void* p6) {
    using Fn = void* (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEDB8U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xF014; ?SplFreeResource@@YAXPEAXPEAUHINSTANCE__@@I@Z; PDB internal.
inline void global_SplFreeResource(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF014U)));
    target(p0, p1, p2);
}

// RVA 0xF0AC; ?WowGetModuleFileName@@YAHPEAUHINSTANCE__@@PEAGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WowGetModuleFileName(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF0ACU)));
    return target(p0, p1, p2);
}

// RVA 0xF1C0; ?GetIconIdEx@@YAIPEAUHINSTANCE__@@PEAXPEBGKKIPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetIconIdEx(void* p0, void* p1, const void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, void* p6) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF1C0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xF278; ?LookupIconIdFromDirectoryWorker@@YAHPEAEHHHKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LookupIconIdFromDirectoryWorker(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF278U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xF2E4; ?RtlGetIdFromDirectory@@YAHPEAEHHHKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RtlGetIdFromDirectory(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF2E4U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xF420; ?GetBestImage@@YAIPEAUtagRESDIR@@IHHIH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetBestImage(void* p0, std::uint32_t p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, std::int32_t p5) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::int32_t, std::int32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF420U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xF5F4; ?GetIcoCurBpp@@YAKI@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetIcoCurBpp(std::uint32_t p0) {
    using Fn = std::uint32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF5F4U)));
    return target(p0);
}

// RVA 0xF624; ?GetIcoCurHeight@@YAKKHIK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetIcoCurHeight(std::uint32_t p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::uint32_t (*)(std::uint32_t, std::int32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF624U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xF644; ?GetIcoCurWidth@@YAKKHIK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetIcoCurWidth(std::uint32_t p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::uint32_t (*)(std::uint32_t, std::int32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF644U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xF8B4; ?ConvertDIBIcon@@YAPEAUHICON__@@PEAUtagBITMAPINFOHEADER@@KPEAUHINSTANCE__@@PEBGHKKI@Z; PDB internal.
[[nodiscard]] inline void* global_ConvertDIBIcon(void* p0, std::uint32_t p1, void* p2, const void* p3, std::int32_t p4, std::uint32_t p5, std::uint32_t p6, std::uint32_t p7) {
    using Fn = void* (*)(void*, std::uint32_t, void*, const void*, std::int32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF8B4U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xFE64; ?CreateIcoCur@@YAPEAUHICON__@@PEAUtagCURSORDATA@@@Z; PDB internal.
[[nodiscard]] inline void* global_CreateIcoCur(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFE64U)));
    return target(p0);
}

// RVA 0xFEAC; ?_SetCursorIconData@@YAHPEAUHICON__@@PEAUtagCURSORDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__SetCursorIconData(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFEACU)));
    return target(p0, p1);
}

// RVA 0xFF5C; ?ChangeDibColors@@YAXPEAUtagBITMAPINFOHEADER@@I@Z; PDB internal.
inline void global_ChangeDibColors(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFF5CU)));
    target(p0, p1);
}

// RVA 0xFFC0; ?HowManyColors@@YAHPEFAUtagBITMAPINFOHEADER@@HPEAPEAEPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HowManyColors(const void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFFC0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x10030; ?ConvertPNGToDIBIcon@@YAPEAXPEAEK@Z; PDB internal.
[[nodiscard]] inline void* global_ConvertPNGToDIBIcon(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10030U)));
    return target(p0, p1);
}

// RVA 0x10310; ?CheckImageSize@@YAHPEFAUtagBITMAPINFOHEADER@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckImageSize(const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10310U)));
    return target(p0, p1);
}

// RVA 0x103EC; ?BitmapWidth@@YAHJJPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BitmapWidth(std::int32_t p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x103ECU)));
    return target(p0, p1, p2);
}

// RVA 0x1042C; ?ULongAdd@@YAJKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ULongAdd(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1042CU)));
    return target(p0, p1, p2);
}

// RVA 0x10448; ?CopyBmp@@YAPEAUHBITMAP__@@PEAU1@HHI@Z; PDB internal.
[[nodiscard]] inline void* global_CopyBmp(void* p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3) {
    using Fn = void* (*)(void*, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10448U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x10508; ?AcquireGlobalGdiResources@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_AcquireGlobalGdiResources() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10508U)));
    return target();
}

// RVA 0x10540; ?CopyIcoCur@@YAPEAUHICON__@@PEAU1@HHHI@Z; PDB internal.
[[nodiscard]] inline void* global_CopyIcoCur(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4) {
    using Fn = void* (*)(void*, std::int32_t, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10540U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x108EC; ?InternalCopyImage@@YAPEAXPEAXIHHI@Z; PDB internal.
[[nodiscard]] inline void* global_InternalCopyImage(void* p0, std::uint32_t p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4) {
    using Fn = void* (*)(void*, std::uint32_t, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x108ECU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x109C4; ?CopyImageFromRes@@YAPEAUHICON__@@PEAG0PEAUtagCURSORFIND@@I@Z; PDB internal.
[[nodiscard]] inline void* global_CopyImageFromRes(void* p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = void* (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x109C4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x10A70; ?FindExistingCursorIcon@@YAPEAUHICON__@@PEAGPEBGPEAUtagCURSORFIND@@@Z; PDB internal.
[[nodiscard]] inline void* global_FindExistingCursorIcon(void* p0, const void* p1, void* p2) {
    using Fn = void* (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10A70U)));
    return target(p0, p1, p2);
}

// RVA 0x10AF8; ?GetRegistryKeyDWORDValue@@YAKPEAG0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetRegistryKeyDWORDValue(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10AF8U)));
    return target(p0, p1);
}

// RVA 0x10B3C; ?GetRegistryKeyValue@@YAKPEAG0PEAU_KEY_VALUE_PARTIAL_INFORMATION@@K@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetRegistryKeyValue(void* p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10B3CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1130C; ?InitializeNtdllUserPfn@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_InitializeNtdllUserPfn() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1130CU)));
    return target();
}

// RVA 0x11420; ?InitProcessGdiScaling@@YAXXZ; PDB internal.
inline void global_InitProcessGdiScaling() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11420U)));
    target();
}

// RVA 0x115DC; ?ParseGdiScalingElement@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ParseGdiScalingElement() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x115DCU)));
    return target();
}

// RVA 0x11654; ?CheckForGdiScalingIFEO@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckForGdiScalingIFEO() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11654U)));
    return target();
}

// RVA 0x116A0; ?InitProcessDpiAwareness@@YAXXZ; PDB internal.
inline void global_InitProcessDpiAwareness() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x116A0U)));
    target();
}

// RVA 0x117A8; ?InitInstrument@@YAHPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitInstrument(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x117A8U)));
    return target(p0);
}

// RVA 0x11A84; ?CheckForDpiAwarenessIFEO@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckForDpiAwarenessIFEO() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11A84U)));
    return target();
}

// RVA 0x11D70; ?_InitializeImmEntryTable@@YAXXZ; PDB internal.
inline void global__InitializeImmEntryTable() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11D70U)));
    target();
}

// RVA 0x125B0; ?GetImmFileName@@YAXPEAGI@Z; PDB internal.
inline void global_GetImmFileName(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x125B0U)));
    target(p0, p1);
}

// RVA 0x12980; ?ValidateDpiAwarenessContext@@YAKPEAUDPI_AWARENESS_CONTEXT__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ValidateDpiAwarenessContext(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12980U)));
    return target(p0);
}

// RVA 0x129FC; ?WowGetModuleHandle@@YAPEAUHINSTANCE__@@PEBG@Z; PDB internal.
[[nodiscard]] inline void* global_WowGetModuleHandle(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x129FCU)));
    return target(p0);
}

// RVA 0x12A4C; ?ScaleDIB@@YAHPEAUtagBITMAPINFOHEADER@@PEAX01J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScaleDIB(void* p0, void* p1, void* p2, void* p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12A4CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x12C2C; ?CommonOpenDesktop@@YAPEAUHDESK__@@PEAU_UNICODE_STRING@@KHK@Z; PDB internal.
[[nodiscard]] inline void* global_CommonOpenDesktop(void* p0, std::uint32_t p1, std::int32_t p2, std::uint32_t p3) {
    using Fn = void* (*)(void*, std::uint32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12C2CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x12CA4; ?CliSetSingleHotKey@@YAHPEAU_KEY_BASIC_INFORMATION@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CliSetSingleHotKey(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12CA4U)));
    return target(p0, p1);
}

// RVA 0x12D84; ?CliReadRegistryValue@@YAKPEAXPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_CliReadRegistryValue(void* p0, const void* p1) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12D84U)));
    return target(p0, p1);
}

// RVA 0x12E20; ?CliImmSetHotKeyWorker@@YAHKIIPEAUHKL__@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CliImmSetHotKeyWorker(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12E20U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x12E84; ?CliGetImeHotKeysFromRegistry@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CliGetImeHotKeysFromRegistry() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12E84U)));
    return target();
}

// RVA 0x13390; ?FixupCallbackPointers@@YAXPEAU_CAPTUREBUF@@@Z; PDB internal.
inline void global_FixupCallbackPointers(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13390U)));
    target(p0);
}

// RVA 0x133B4; ?InitUserApiHook@@YAHPEAUHINSTANCE__@@P6AHKPEAX@Z@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitUserApiHook(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x133B4U)));
    return target(p0, p1);
}

// RVA 0x13560; ?CopyMsgMask@@YAXPEAUtagMSGMASK@@0PEAEK@Z; PDB internal.
inline void global_CopyMsgMask(void* p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = void (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13560U)));
    target(p0, p1, p2, p3);
}

// RVA 0x1359C; ?ResetUserApiHook@@YAXPEAUtagUSERAPIHOOK@@@Z; PDB internal.
inline void global_ResetUserApiHook(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1359CU)));
    target(p0);
}

// RVA 0x137C0; ?Scale3232@@YAXPEAKPEAEJHHHH1JHHJ@Z; PDB internal.
inline void global_Scale3232(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, void* p7, std::int32_t p8, std::int32_t p9, std::int32_t p10, std::int32_t p11) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x137C0U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x139A0; ?MixRGBA@@YAKKKKKHH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MixRGBA(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, std::int32_t p4, std::int32_t p5) {
    using Fn = std::uint32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x139A0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x13D38; ?BitmapSize@@YAHJJJPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BitmapSize(std::int32_t p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13D38U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x13F7C; ?CommonOpenWindowStation@@YAPEAUHWINSTA__@@PEBU_UNICODE_STRING@@HK@Z; PDB internal.
[[nodiscard]] inline void* global_CommonOpenWindowStation(const void* p0, std::int32_t p1, std::uint32_t p2) {
    using Fn = void* (*)(const void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13F7CU)));
    return target(p0, p1, p2);
}

// RVA 0x15524; ?LoadImageInternal@@YAPEAXPEAUHINSTANCE__@@PEBGIHHI@Z; PDB internal.
[[nodiscard]] inline void* global_LoadImageInternal(void* p0, const void* p1, std::uint32_t p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5) {
    using Fn = void* (*)(void*, const void*, std::uint32_t, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15524U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x15610; ?LoadBmp@@YAPEAUHBITMAP__@@PEAUHINSTANCE__@@PEBGHHI@Z; PDB internal.
[[nodiscard]] inline void* global_LoadBmp(void* p0, const void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4) {
    using Fn = void* (*)(void*, const void*, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15610U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x15C8C; ?RegisterIMEClass@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_RegisterIMEClass() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15C8CU)));
    return target();
}

// RVA 0x164A0; ?RegisterClassExWOWW@@YAGPEAUtagWNDCLASSEXW@@PEAUtagWOWCLS@@GKH@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_RegisterClassExWOWW(void* p0, void* p1, std::uint16_t p2, std::uint32_t p3, std::int32_t p4) {
    using Fn = std::uint16_t (*)(void*, void*, std::uint16_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x164A0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x16D2C; ?ClassNameToVersion@@YAPEAGPEBGPEAGIPEAPEAGPEAPEAU_ACTIVATION_CONTEXT@@H@Z; PDB internal.
[[nodiscard]] inline void* global_ClassNameToVersion(const void* p0, void* p1, std::uint32_t p2, void* p3, void* p4, std::int32_t p5) {
    using Fn = void* (*)(const void*, void*, std::uint32_t, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16D2CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x16F40; ?RegisterDefaultClass@@YAHPEBGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RegisterDefaultClass(const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16F40U)));
    return target(p0, p1);
}

// RVA 0x17180; ?_DefSetText@@YAHPEAUHWND__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__DefSetText(void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17180U)));
    return target(p0, p1, p2);
}

// RVA 0x17238; ?CreateIMEUI@@YAPEAUHWND__@@PEAUtagIMEUI@@PEAUHKL__@@@Z; PDB internal.
[[nodiscard]] inline void* global_CreateIMEUI(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17238U)));
    return target(p0, p1);
}

// RVA 0x17900; ?StringDuplicateW@@YAPEAGPEBG@Z; PDB internal.
[[nodiscard]] inline void* global_StringDuplicateW(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17900U)));
    return target(p0);
}

// RVA 0x17C90; ?RegisterClassExWOWA@@YAGPEAUtagWNDCLASSEXA@@PEAUtagWOWCLS@@GKH@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_RegisterClassExWOWA(void* p0, void* p1, std::uint16_t p2, std::uint32_t p3, std::int32_t p4) {
    using Fn = std::uint16_t (*)(void*, void*, std::uint16_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17C90U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x180AC; ?RtlCaptureAnsiString@@YAHPEAU_IN_STRING@@PEBDH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RtlCaptureAnsiString(void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x180ACU)));
    return target(p0, p1, p2);
}

// RVA 0x18394; ?VersionRegisterClass@@YAHPEAG0PEAU_ACTIVATION_CONTEXT@@PEAPEAUHINSTANCE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_VersionRegisterClass(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18394U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x184DC; ?InitClsMenuNameA@@YAHPEAUtagCLSMENUNAME@@PEBDPEAU_IN_STRING@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitClsMenuNameA(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x184DCU)));
    return target(p0, p1, p2);
}

// RVA 0x187A4; ?RtlCaptureLargeAnsiString@@YAHPEAU_LARGE_IN_STRING@@PEBDH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RtlCaptureLargeAnsiString(void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x187A4U)));
    return target(p0, p1, p2);
}

// RVA 0x188B0; ?CommonCreateWindowStation@@YAPEAUHWINSTA__@@PEAU_UNICODE_STRING@@KKPEAU_SECURITY_ATTRIBUTES@@@Z; PDB internal.
[[nodiscard]] inline void* global_CommonCreateWindowStation(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x188B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x18D00; ?LoadPreloadKeyboardLayouts@@YAXXZ; PDB internal.
inline void global_LoadPreloadKeyboardLayouts() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18D00U)));
    target();
}

// RVA 0x18DF0; ?LoadKeyboardLayoutWorker@@YAPEAUHKL__@@PEAU1@PEBGGIH@Z; PDB internal.
[[nodiscard]] inline void* global_LoadKeyboardLayoutWorker(void* p0, const void* p1, std::uint16_t p2, std::uint32_t p3, std::int32_t p4) {
    using Fn = void* (*)(void*, const void*, std::uint16_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18DF0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x18F10; ?CliImmInitializeHotKeys@@YAXKPEAUHKL__@@@Z; PDB internal.
inline void global_CliImmInitializeHotKeys(std::uint32_t p0, void* p1) {
    using Fn = void (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18F10U)));
    target(p0, p1);
}

// RVA 0x19034; ?SetFeKeyboardFlags@@YAXGPEAUtagFE_KEYBOARDS@@@Z; PDB internal.
inline void global_SetFeKeyboardFlags(std::uint16_t p0, void* p1) {
    using Fn = void (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19034U)));
    target(p0, p1);
}

// RVA 0x19078; ?CloseKeyboardLayoutFile@@YAXPEAXPEAUtagKBDTABLE_MULT_INTERNAL@@@Z; PDB internal.
inline void global_CloseKeyboardLayoutFile(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19078U)));
    target(p0, p1);
}

// RVA 0x190AC; ?_LoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAXIIPEAUtagKBDTABLE_MULT_INTERNAL@@PEAU1@PEBGII@Z; PDB internal.
[[nodiscard]] inline void* global__LoadKeyboardLayoutEx(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4, const void* p5, std::uint32_t p6, std::uint32_t p7) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t, void*, void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x190ACU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x19140; ?OpenKeyboardLayoutFile@@YAPEAXPEAGGPEAI111PEAUtagKBDTABLE_MULT_INTERNAL@@@Z; PDB internal.
[[nodiscard]] inline void* global_OpenKeyboardLayoutFile(void* p0, std::uint16_t p1, void* p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = void* (*)(void*, std::uint16_t, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19140U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x191FC; ?OpenKeyboardLayoutFileWorker@@YAPEAXPEAG0PEBIPEAI2PEAUtagKBDTABLE_MULT_INTERNAL@@@Z; PDB internal.
[[nodiscard]] inline void* global_OpenKeyboardLayoutFileWorker(void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5) {
    using Fn = void* (*)(void*, void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x191FCU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x196E0; ?HasExtension@@YAKPEAG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HasExtension(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x196E0U)));
    return target(p0);
}

// RVA 0x19B20; ?GetKeyboardDllName@@YAPEAGPEAG0GPEAI1@Z; PDB internal.
[[nodiscard]] inline void* global_GetKeyboardDllName(void* p0, void* p1, std::uint16_t p2, void* p3, void* p4) {
    using Fn = void* (*)(void*, void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19B20U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x19F60; ?CliGetPreloadKeyboardLayouts@@YAXPEAUtagFE_KEYBOARDS@@@Z; PDB internal.
inline void global_CliGetPreloadKeyboardLayouts(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19F60U)));
    target(p0);
}

// RVA 0x1A038; ?GetRemoteKeyboardLayout@@YAHPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetRemoteKeyboardLayout(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A038U)));
    return target(p0, p1);
}

// RVA 0x1A1F8; ?CreateDlgFont@@YAPEAUHFONT__@@PEAUHDC__@@PEAPEAGPEAUDLGTEMPLATE2@@KPEAHII@Z; PDB internal.
[[nodiscard]] inline void* global_CreateDlgFont(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5, std::uint32_t p6) {
    using Fn = void* (*)(void*, void*, void*, std::uint32_t, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A1F8U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x1A490; ?FixupDlgFaceName@@YAXPEAUtagLOGFONTW@@EEPEBG@Z; PDB internal.
inline void global_FixupDlgFaceName(void* p0, std::uint8_t p1, std::uint8_t p2, const void* p3) {
    using Fn = void (*)(void*, std::uint8_t, std::uint8_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A490U)));
    target(p0, p1, p2, p3);
}

// RVA 0x1A510; ?GetActiveKeyboardName@@YAXPEAG@Z; PDB internal.
inline void global_GetActiveKeyboardName(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A510U)));
    target(p0);
}

// RVA 0x1A67C; ?FixupDlgLogFont@@YAHPEAUHDC__@@PEAUtagLOGFONTW@@PEAUDLGTEMPLATE2@@EPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FixupDlgLogFont(void* p0, void* p1, void* p2, std::uint8_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint8_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A67CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1A6F4; ?GetACPCharSet@@YAIXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetACPCharSet() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A6F4U)));
    return target();
}

// RVA 0x1A760; ?CheckValidLayoutName@@YAXPEAG@Z; PDB internal.
inline void global_CheckValidLayoutName(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A760U)));
    target(p0);
}

// RVA 0x1A868; ?LoadAndSendWatermarkStrings@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadAndSendWatermarkStrings() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A868U)));
    return target();
}

// RVA 0x1A8EC; ?InternalDdeInitialize@@YAIPEAKP6APEAUHDDEDATA__@@IIPEAUHCONV__@@PEAUHSZ__@@2PEAU1@_K4@ZKH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_InternalDdeInitialize(void* p0, void* p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A8ECU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1AAE0; ?AddInstance@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_AddInstance(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AAE0U)));
    return target(p0);
}

// RVA 0x1B0A4; ?InitClientDrawing@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_InitClientDrawing() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B0A4U)));
    return target();
}

// RVA 0x1B0E4; ?InitOemXlateTables@@YAXXZ; PDB internal.
inline void global_InitOemXlateTables() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B0E4U)));
    target();
}

// RVA 0x1B2AC; ?LoadCursorsAndIcons@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadCursorsAndIcons() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B2ACU)));
    return target();
}

// RVA 0x1B304; ?LoadIcons@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadIcons() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B304U)));
    return target();
}

// RVA 0x1B390; ?GetWindowWorker@@YAPEAUtagWND@@PEAU1@IH@Z; PDB internal.
[[nodiscard]] inline void* global_GetWindowWorker(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void* (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B390U)));
    return target(p0, p1, p2);
}

// RVA 0x1B678; ?RepositionRect@@YAXPEAUtagMONITOR@@PEAUtagRECT@@KK@Z; PDB internal.
inline void global_RepositionRect(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B678U)));
    target(p0, p1, p2, p3);
}

// RVA 0x1BD20; ?_MonitorFromWindowInternal@@YAPEAUtagMONITOR@@PEAUtagWND@@KH@Z; PDB internal.
[[nodiscard]] inline void* global__MonitorFromWindowInternal(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void* (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BD20U)));
    return target(p0, p1, p2);
}

// RVA 0x1C7C8; ?GetCurrentThreadCompositedDpi@@YAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t global_GetCurrentThreadCompositedDpi() {
    using Fn = std::uint16_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C7C8U)));
    return target();
}

// RVA 0x1D460; ?_PeekMessage@@YAHPEAUtagMSG@@PEAUHWND__@@IIIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PeekMessage(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D460U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1E15C; ?ThunkedMenuItemInfo@@YAHPEAUHMENU__@@IHHPEAUtagMENUITEMINFOW@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThunkedMenuItemInfo(void* p0, std::uint32_t p1, std::int32_t p2, std::int32_t p3, void* p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E15CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1E370; ?GetMenuItemInfoInternalW@@YAHPEAUHMENU__@@IHPEAUtagMENUITEMINFOW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetMenuItemInfoInternalW(void* p0, std::uint32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E370U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1E6F0; ?ValidateMENUITEMINFO@@YAHPEAUtagMENUITEMINFOW@@0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ValidateMENUITEMINFO(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E6F0U)));
    return target(p0, p1, p2);
}

// RVA 0x1ECB0; ?RealMsgWaitForMultipleObjectsEx@@YAKKPEBQEAXKKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_RealMsgWaitForMultipleObjectsEx(std::uint32_t p0, const void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = std::uint32_t (*)(std::uint32_t, const void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1ECB0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1F5B0; ?RealSystemParametersInfoA@@YAHIIPEAXI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealSystemParametersInfoA(std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F5B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1FA50; ?RealSystemParametersInfoW@@YAHIIPEAXI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealSystemParametersInfoW(std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FA50U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x20630; ?RealGetScrollInfo@@YAHPEAUHWND__@@HPEAUtagSCROLLINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealGetScrollInfo(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20630U)));
    return target(p0, p1, p2);
}

// RVA 0x20C00; ?RealSetScrollInfo@@YAHPEAUHWND__@@HPEBUtagSCROLLINFO@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealSetScrollInfo(void* p0, std::int32_t p1, const void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20C00U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x212D0; ?RealEnableScrollBar@@YAHPEAUHWND__@@II@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealEnableScrollBar(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x212D0U)));
    return target(p0, p1, p2);
}

// RVA 0x217D0; ??$DisplayDelete@UDISPLAYCONFIG_PATH_INFO_INTERNAL@@@@YAXPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@@Z; PDB internal.
inline void global_DisplayDelete_struct_DISPLAYCONFIG_PATH_INFO_INTERNAL(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x217D0U)));
    target(p0);
}

// RVA 0x2245C; ?LoadCursorIconFromFileMap@@YAPEAXPEAU_FILEINFO@@PEAPEAGKKKPEAH@Z; PDB internal.
[[nodiscard]] inline void* global_LoadCursorIconFromFileMap(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, void* p5) {
    using Fn = void* (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2245CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x225F0; ?ReadChunk@@YAHPEAU_FILEINFO@@PEAU_RTAG@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReadChunk(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x225F0U)));
    return target(p0, p1, p2);
}

// RVA 0x22640; ?RtlLoadObjectFromDIBFile@@YAPEAXPEBGPEAGKKI@Z; PDB internal.
[[nodiscard]] inline void* global_RtlLoadObjectFromDIBFile(const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = void* (*)(const void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22640U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x22BD4; ?LoadAniIcon@@YAPEAUHICON__@@PEAU_FILEINFO@@PEAGKKK@Z; PDB internal.
[[nodiscard]] inline void* global_LoadAniIcon(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = void* (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22BD4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x22F40; ?ReadIconFromFileMap@@YAPEAUHICON__@@PEAU_FILEINFO@@HKKK@Z; PDB internal.
[[nodiscard]] inline void* global_ReadIconFromFileMap(void* p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = void* (*)(void*, std::int32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22F40U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x23048; ?ReadFilePtr@@YAHPEAU_FILEINFO@@PEAPEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReadFilePtr(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23048U)));
    return target(p0, p1, p2);
}

// RVA 0x233A8; ?ReadFilePtrCopy@@YAHPEAU_FILEINFO@@PEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReadFilePtrCopy(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x233A8U)));
    return target(p0, p1, p2);
}

// RVA 0x23404; ?ReadIconGuts@@YAPEAUtagCURSORRESOURCE@@PEAU_FILEINFO@@PEAKPEAUtagNEWHEADER@@HPEAPEAGHHK@Z; PDB internal.
[[nodiscard]] inline void* global_ReadIconGuts(void* p0, void* p1, void* p2, std::int32_t p3, void* p4, std::int32_t p5, std::int32_t p6, std::uint32_t p7) {
    using Fn = void* (*)(void*, void*, void*, std::int32_t, void*, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23404U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x23B8C; ?CreateAniIcon@@YAPEAUHICON__@@PEBGPEAGHPEAKHPEAPEAU1@K2K@Z; PDB internal.
[[nodiscard]] inline void* global_CreateAniIcon(const void* p0, void* p1, std::int32_t p2, void* p3, std::int32_t p4, void* p5, std::uint32_t p6, void* p7, std::uint32_t p8) {
    using Fn = void* (*)(const void*, void*, std::int32_t, void*, std::int32_t, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23B8CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x24228; ?LazyInitClientDrawing@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LazyInitClientDrawing() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24228U)));
    return target();
}

// RVA 0x24888; ?SP_GetFmtValue@@YAPEBDPEBDPEAH@Z; PDB internal.
[[nodiscard]] inline const void* global_SP_GetFmtValue(const void* p0, void* p1) {
    using Fn = const void* (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24888U)));
    return target(p0, p1);
}

// RVA 0x248B0; ?SP_Reverse@@YAXPEAD0@Z; PDB internal.
inline void global_SP_Reverse(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x248B0U)));
    target(p0, p1);
}

// RVA 0x2497C; ?CommonLoadMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_CommonLoadMenu(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2497CU)));
    return target(p0, p1);
}

// RVA 0x24A60; ?MenuLoadWinTemplates@@YAPEAEPEAEPEAPEAUHMENU__@@@Z; PDB internal.
[[nodiscard]] inline void* global_MenuLoadWinTemplates(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24A60U)));
    return target(p0, p1);
}

// RVA 0x24BF0; ?MenuLoadChicagoTemplates@@YAPEAUMENUITEMTEMPLATE2@@PEAU1@PEAPEAUHMENU__@@GI@Z; PDB internal.
[[nodiscard]] inline void* global_MenuLoadChicagoTemplates(void* p0, void* p1, std::uint16_t p2, std::uint32_t p3) {
    using Fn = void* (*)(void*, void*, std::uint16_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24BF0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x25350; ?Convert1BppToMonoBitmap@@YAPEAUHBITMAP__@@PEAUHDC__@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_Convert1BppToMonoBitmap(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25350U)));
    return target(p0, p1);
}

// RVA 0x25968; ?IsMetaFile@@YAHPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsMetaFile(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25968U)));
    return target(p0);
}

// RVA 0x259E0; ?UninitializeUMHandleList@@YAXPEAUtagUMHANDLELIST@@@Z; PDB internal.
inline void global_UninitializeUMHandleList(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x259E0U)));
    target(p0);
}

// RVA 0x25DC0; ?InternalFindWindowExW@@YAPEAUHWND__@@PEAU1@0PEBG1K@Z; PDB internal.
[[nodiscard]] inline void* global_InternalFindWindowExW(void* p0, void* p1, const void* p2, const void* p3, std::uint32_t p4) {
    using Fn = void* (*)(void*, void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25DC0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x25F50; ?ChangeDispSettingsNotificationW@@YAXPEAU_UNICODE_STRING@@PEAU_devicemodeW@@KJ@Z; PDB internal.
inline void global_ChangeDispSettingsNotificationW(void* p0, void* p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25F50U)));
    target(p0, p1, p2, p3);
}

// RVA 0x262B8; ?CreateDpiCursors@@YAXPEAUHICON__@@PEAUHINSTANCE__@@PEBGKKK@Z; PDB internal.
inline void global_CreateDpiCursors(void* p0, void* p1, const void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5) {
    using Fn = void (*)(void*, void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x262B8U)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x26398; ?xxxRestoreDlgFocus@@YAHPEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxRestoreDlgFocus(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26398U)));
    return target(p0);
}

// RVA 0x26444; ?xxxSaveDlgFocus@@YAHPEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxSaveDlgFocus(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26444U)));
    return target(p0);
}

// RVA 0x264B0; ?xxxCheckDefPushButton@@YAXPEAUtagWND@@PEAUHWND__@@1@Z; PDB internal.
inline void global_xxxCheckDefPushButton(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x264B0U)));
    target(p0, p1, p2);
}

// RVA 0x26670; ?_FindDlgItem@@YAPEAUtagWND@@PEAU1@K@Z; PDB internal.
[[nodiscard]] inline void* global__FindDlgItem(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26670U)));
    return target(p0, p1);
}

// RVA 0x266E0; ?xxxRemoveDefaultButton@@YAXPEAUtagWND@@0@Z; PDB internal.
inline void global_xxxRemoveDefaultButton(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x266E0U)));
    target(p0, p1);
}

// RVA 0x26788; ?_GetNextDlgTabItem@@YAPEAUtagWND@@PEAU1@0H@Z; PDB internal.
[[nodiscard]] inline void* global__GetNextDlgTabItem(void* p0, void* p1, std::int32_t p2) {
    using Fn = void* (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26788U)));
    return target(p0, p1, p2);
}

// RVA 0x2682C; ?_NextControl@@YAPEAUtagWND@@PEAU1@0I@Z; PDB internal.
[[nodiscard]] inline void* global__NextControl(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2682CU)));
    return target(p0, p1, p2);
}

// RVA 0x26978; ?_GetChildControl@@YAPEAUtagWND@@PEAU1@0@Z; PDB internal.
[[nodiscard]] inline void* global__GetChildControl(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26978U)));
    return target(p0, p1);
}

// RVA 0x269CC; ?_GetDlgItem@@YAPEAUtagWND@@PEAU1@H@Z; PDB internal.
[[nodiscard]] inline void* global__GetDlgItem(void* p0, std::int32_t p1) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x269CCU)));
    return target(p0, p1);
}

// RVA 0x26CC0; ?LoadAcc@@YAPEAXPEAUHINSTANCE__@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_LoadAcc(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26CC0U)));
    return target(p0, p1);
}

// RVA 0x26E64; ?FindAccResource@@YAPEAPEAUtagACCELCACHE@@PEAUHACCEL__@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_FindAccResource(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26E64U)));
    return target(p0, p1);
}

// RVA 0x26E90; ?AddAccResource@@YAXPEAUHACCEL__@@PEAX@Z; PDB internal.
inline void global_AddAccResource(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26E90U)));
    target(p0, p1);
}

// RVA 0x27024; ?SetWindowsHookExAW@@YAPEAUHHOOK__@@HP6A_JH_K_J@ZPEAUHINSTANCE__@@KK@Z; PDB internal.
[[nodiscard]] inline void* global_SetWindowsHookExAW(std::int32_t p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = void* (*)(std::int32_t, void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27024U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x270C0; ?_SetWindowsHookEx@@YAPEAUHHOOK__@@PEAXPEAGKHP6A_JXZK@Z; PDB internal.
[[nodiscard]] inline void* global__SetWindowsHookEx(void* p0, void* p1, std::uint32_t p2, std::int32_t p3, void* p4, std::uint32_t p5) {
    using Fn = void* (*)(void*, void*, std::uint32_t, std::int32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x270C0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x27630; ?GetSizeDialogTemplate@@YAKPEAUHINSTANCE__@@PEBUDLGTEMPLATE@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetSizeDialogTemplate(void* p0, const void* p1) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27630U)));
    return target(p0, p1);
}

// RVA 0x27740; ?SkipIDorString@@YAPEAEPEAE@Z; PDB internal.
[[nodiscard]] inline void* global_SkipIDorString(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27740U)));
    return target(p0);
}

// RVA 0x278C0; ?SkipSz@@YAPEAEPEAG@Z; PDB internal.
[[nodiscard]] inline void* global_SkipSz(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x278C0U)));
    return target(p0);
}

// RVA 0x280DC; ?MakeInstSpecificAtom@@YAGGPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_MakeInstSpecificAtom(std::uint16_t p0, void* p1) {
    using Fn = std::uint16_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x280DCU)));
    return target(p0, p1);
}

// RVA 0x2817C; ?GlobalToLocalAtom@@YAGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_GlobalToLocalAtom(std::uint16_t p0) {
    using Fn = std::uint16_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2817CU)));
    return target(p0);
}

// RVA 0x285D4; ?SP_GetFmtValueW@@YAPEBGPEBGPEAH@Z; PDB internal.
[[nodiscard]] inline const void* global_SP_GetFmtValueW(const void* p0, void* p1) {
    using Fn = const void* (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x285D4U)));
    return target(p0, p1);
}

// RVA 0x28650; ?RealSetWindowRgn@@YAHPEAUHWND__@@PEAUHRGN__@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealSetWindowRgn(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28650U)));
    return target(p0, p1, p2);
}

// RVA 0x28B28; ?RegisterDeviceNotificationWorker@@YAPEAXPEAX0K@Z; PDB internal.
[[nodiscard]] inline void* global_RegisterDeviceNotificationWorker(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28B28U)));
    return target(p0, p1, p2);
}

// RVA 0x28C10; ?RealGetQueueStatus@@YAKI@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_RealGetQueueStatus(std::uint32_t p0) {
    using Fn = std::uint32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28C10U)));
    return target(p0);
}

// RVA 0x28C38; ?AdjustQsBits@@YAKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_AdjustQsBits(std::uint32_t p0) {
    using Fn = std::uint32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28C38U)));
    return target(p0);
}

// RVA 0x28EC0; ?RealSystemParametersInfoForDpi@@YAHIIPEAXII@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealSystemParametersInfoForDpi(std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28EC0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x28F88; ?CallWindowServiceCallback@@YAXPEAUHWND__@@@Z; PDB internal.
inline void global_CallWindowServiceCallback(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28F88U)));
    target(p0);
}

// RVA 0x290D8; ?GetParentDialog@@YAPEAUtagWND@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_GetParentDialog(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x290D8U)));
    return target(p0);
}

// RVA 0x29268; ?CommonCreateDesktop@@YAPEAUHDESK__@@PEAU_UNICODE_STRING@@0PEAU_devicemodeW@@KKPEAU_SECURITY_ATTRIBUTES@@K@Z; PDB internal.
[[nodiscard]] inline void* global_CommonCreateDesktop(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, void* p5, std::uint32_t p6) {
    using Fn = void* (*)(void*, void*, void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29268U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x296A4; ?GetDialogMonitor@@YAPEAUtagMONITOR@@PEAUHWND__@@K@Z; PDB internal.
[[nodiscard]] inline void* global_GetDialogMonitor(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x296A4U)));
    return target(p0, p1);
}

// RVA 0x299B4; ?ExitWindowsWorker@@YAHIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ExitWindowsWorker(std::uint32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x299B4U)));
    return target(p0, p1);
}

// RVA 0x29AAC; ?_SetWindowLong@@YAJPEAUHWND__@@HJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__SetWindowLong(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29AACU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x29B30; ?DlgSetFocus@@YAXPEAUHWND__@@@Z; PDB internal.
inline void global_DlgSetFocus(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B30U)));
    target(p0);
}

// RVA 0x29F34; ?GetRegistryKeyWtoIValue@@YAKPEAG0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetRegistryKeyWtoIValue(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29F34U)));
    return target(p0, p1);
}

// RVA 0x2A054; ?InitializeCsrUserPfn@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_InitializeCsrUserPfn() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A054U)));
    return target();
}

// RVA 0x2A750; ?AddRef@tagMNIDROPTARGET@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t tagMNIDROPTARGET_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A750U)));
    return target(self);
}

// RVA 0x2A770; ?dummyCtfImmTIMActivate@@YAJPEAUHKL__@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_dummyCtfImmTIMActivate(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A770U)));
    return target(p0, p1);
}

// RVA 0x2A7A0; ?DefaultPreDispatchProc@@YAHPEAUtagMSG@@PEA_JPEAPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t global_DefaultPreDispatchProc(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A7A0U)));
    return target(p0, p1, p2);
}

// RVA 0x2A7B4; ?CreateScreenBitmap@@YAPEAUHBITMAP__@@HHIIPEADPEAH@Z; PDB internal.
[[nodiscard]] inline void* global_CreateScreenBitmap(std::int32_t p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = void* (*)(std::int32_t, std::int32_t, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A7B4U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x2B020; ?ModifyMenuItem@@YAXPEAUtagWND@@@Z; PDB internal.
inline void global_ModifyMenuItem(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B020U)));
    target(p0);
}

// RVA 0x2B134; ?xxxMDIDestroy@@YAXPEAUtagWND@@PEAUHWND__@@@Z; PDB internal.
inline void global_xxxMDIDestroy(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B134U)));
    target(p0, p1);
}

// RVA 0x2B418; ?ChildMinMaxInfo@@YAXPEAUtagWND@@PEAUtagMINMAXINFO@@@Z; PDB internal.
inline void global_ChildMinMaxInfo(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B418U)));
    target(p0, p1);
}

// RVA 0x2B4D0; ?xxxChildResize@@YAXPEAUtagWND@@I@Z; PDB internal.
inline void global_xxxChildResize(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B4D0U)));
    target(p0, p1);
}

// RVA 0x2BBAC; ?RecalculateScrollRanges@@YAXPEAUtagWND@@H@Z; PDB internal.
inline void global_RecalculateScrollRanges(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BBACU)));
    target(p0, p1);
}

// RVA 0x2BBEC; ?MDISetMenu@@YAPEAUHMENU__@@PEAUtagWND@@HPEAU1@1@Z; PDB internal.
[[nodiscard]] inline void* global_MDISetMenu(void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = void* (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BBECU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2BE00; ?FindPwndChild@@YAPEAUtagWND@@PEAU1@I@Z; PDB internal.
[[nodiscard]] inline void* global_FindPwndChild(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BE00U)));
    return target(p0, p1);
}

// RVA 0x2BE40; ?SwitchWindowsMenus@@YAHPEAUHMENU__@@00@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SwitchWindowsMenus(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BE40U)));
    return target(p0, p1, p2);
}

// RVA 0x2BEC8; ?ShiftMenuIDs@@YAXPEAUtagWND@@0@Z; PDB internal.
inline void global_ShiftMenuIDs(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BEC8U)));
    target(p0, p1);
}

// RVA 0x2BF88; ?xxxMDIActivate@@YAXPEAUtagWND@@0@Z; PDB internal.
inline void global_xxxMDIActivate(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BF88U)));
    target(p0, p1);
}

// RVA 0x2C19C; ?xxxSetFrameTitle@@YAXPEAUtagWND@@0PEAG@Z; PDB internal.
inline void global_xxxSetFrameTitle(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C19CU)));
    target(p0, p1, p2);
}

// RVA 0x2C36C; ?AppendToWindowsMenu@@YAHPEAUtagWND@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AppendToWindowsMenu(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C36CU)));
    return target(p0, p1);
}

// RVA 0x2C490; ?MakeMenuItem@@YAXPEAGIPEAUtagWND@@@Z; PDB internal.
inline void global_MakeMenuItem(void* p0, std::uint32_t p1, void* p2) {
    using Fn = void (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C490U)));
    target(p0, p1, p2);
}

// RVA 0x2C58C; ?MDIAddSysMenu@@YAHPEAUHMENU__@@PEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MDIAddSysMenu(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C58CU)));
    return target(p0, p1);
}

// RVA 0x2C778; ?MDIRedrawFrame@@YAXPEAUHWND__@@H@Z; PDB internal.
inline void global_MDIRedrawFrame(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C778U)));
    target(p0, p1);
}

// RVA 0x2C7DC; ?ClearWindowState@@YAXPEAUtagWND@@I@Z; PDB internal.
inline void global_ClearWindowState(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C7DCU)));
    target(p0, p1);
}

// RVA 0x2C834; ?MDIRemoveSysMenu@@YAHPEAUHMENU__@@PEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MDIRemoveSysMenu(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C834U)));
    return target(p0, p1);
}

// RVA 0x2C87C; ?xxxMDINext@@YAXPEAUtagWND@@0H@Z; PDB internal.
inline void global_xxxMDINext(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C87CU)));
    target(p0, p1, p2);
}

// RVA 0x2CCA4; ?BitBltSysBmp@@YAHPEAUHDC__@@HHI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BitBltSysBmp(void* p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CCA4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2CFE8; ?FindWinHelpWindow@@YAPEAUHWND__@@PEBGKH@Z; PDB internal.
[[nodiscard]] inline void* global_FindWinHelpWindow(const void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void* (*)(const void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CFE8U)));
    return target(p0, p1, p2);
}

// RVA 0x2D2D0; ?CreateMDIChild@@YAHPEAUtagSHORTCREATE@@PEAUtagMDICREATESTRUCTW@@KPEAPEAUHMENU__@@PEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateMDIChild(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D2D0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x2D4EC; ?MDICheckCascadeRect@@YAXPEAUtagWND@@PEAUtagRECT@@@Z; PDB internal.
inline void global_MDICheckCascadeRect(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D4ECU)));
    target(p0, p1);
}

// RVA 0x2D578; ?GetCascadeWindowPos@@YAXPEBUtagRECT@@HPEAU1@@Z; PDB internal.
inline void global_GetCascadeWindowPos(const void* p0, std::int32_t p1, void* p2) {
    using Fn = void (*)(const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D578U)));
    target(p0, p1, p2);
}

// RVA 0x2D6FC; ?SP_ReverseW@@YAXPEAG0@Z; PDB internal.
inline void global_SP_ReverseW(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D6FCU)));
    target(p0, p1);
}

// RVA 0x2D90C; ?CreateLocalMemHandle@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_CreateLocalMemHandle(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D90CU)));
    return target(p0);
}

// RVA 0x2DD3C; ?ChangeDispSettingsNotificationA@@YAXPEAU_UNICODE_STRING@@PEAU_devicemodeW@@KJ@Z; PDB internal.
inline void global_ChangeDispSettingsNotificationA(void* p0, void* p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2DD3CU)));
    target(p0, p1, p2, p3);
}

// RVA 0x2E2AC; ?MDICompleteChildCreation@@YAHPEAUHWND__@@PEAUHMENU__@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MDICompleteChildCreation(void* p0, void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E2ACU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2E478; ?CreateIcoCurIndirect@@YAPEAUHICON__@@PEAUtagCURSORDATA@@IIPEBE1@Z; PDB internal.
[[nodiscard]] inline void* global_CreateIcoCurIndirect(void* p0, std::uint32_t p1, std::uint32_t p2, const void* p3, const void* p4) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E478U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x2E634; ?IsFontNotGood@@YAEPEAGPEBGPEAUtagTEXTMETRICW@@@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_IsFontNotGood(void* p0, const void* p1, void* p2) {
    using Fn = std::uint8_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E634U)));
    return target(p0, p1, p2);
}

// RVA 0x2E91C; ?DeleteClientClipboardHandle@@YAHPEAU_HANDLENODE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DeleteClientClipboardHandle(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E91CU)));
    return target(p0);
}

// RVA 0x2EAD0; ?RealMDIRedrawFrame@@YAXPEAUHWND__@@H@Z; PDB internal.
inline void global_RealMDIRedrawFrame(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EAD0U)));
    target(p0, p1);
}

// RVA 0x2F160; ?ConvertMemHandle@@YAPEAXPEAXI@Z; PDB internal.
[[nodiscard]] inline void* global_ConvertMemHandle(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F160U)));
    return target(p0, p1);
}

// RVA 0x2F224; ?EnableMMCSSForRIT@@YAXH@Z; PDB internal.
inline void global_EnableMMCSSForRIT(std::int32_t p0) {
    using Fn = void (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F224U)));
    target(p0);
}

// RVA 0x2F2C4; ?LoadAvrt@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadAvrt() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F2C4U)));
    return target();
}

// RVA 0x2F3B8; ?ClientEmptyClipboard@@YAXXZ; PDB internal.
inline void global_ClientEmptyClipboard() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F3B8U)));
    target();
}

// RVA 0x2F470; ?OnDpiChanged@@YAXPEAUtagWND@@IPEAUtagRECT@@@Z; PDB internal.
inline void global_OnDpiChanged(void* p0, std::uint32_t p1, void* p2) {
    using Fn = void (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F470U)));
    target(p0, p1, p2);
}

// RVA 0x2F920; ?CsrTestShutdownPrivilege@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CsrTestShutdownPrivilege(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F920U)));
    return target(p0);
}

// RVA 0x2FB7C; ?RepaintButton@@YAXPEAUtagBUTN@@@Z; PDB internal.
inline void global_RepaintButton(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB7CU)));
    target(p0);
}

// RVA 0x2FBA8; ?xxxBNGetDC@@YAPEAUHDC__@@PEAUtagBUTN@@PEAPEAUHBRUSH__@@@Z; PDB internal.
[[nodiscard]] inline void* global_xxxBNGetDC(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FBA8U)));
    return target(p0, p1);
}

// RVA 0x2FBE0; ?CompareReasons@@YAHPEBX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CompareReasons(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FBE0U)));
    return target(p0, p1);
}

// RVA 0x2FD6C; ?BuildUserDefinedReasonArray@@YAHPEAU_REASONDATA@@PEAUHKEY__@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildUserDefinedReasonArray(void* p0, void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD6CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2FF00; ?BuildPredefinedReasonArray@@YAHPEAU_REASONDATA@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildPredefinedReasonArray(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FF00U)));
    return target(p0, p1, p2);
}

// RVA 0x30008; ?AppendReason@@YAHPEAU_REASONDATA@@PEAU_REASON@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AppendReason(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30008U)));
    return target(p0, p1);
}

// RVA 0x300EC; ?GetRemoteInputLanguage@@YAHPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetRemoteInputLanguage(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x300ECU)));
    return target(p0, p1);
}

// RVA 0x301D0; ?GetRemoteKeyboardLayoutFromConfigData@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetRemoteKeyboardLayoutFromConfigData() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x301D0U)));
    return target();
}

// RVA 0x30264; ?LoadICSLibrary@@YAPEAUHINSTANCE__@@XZ; PDB internal.
[[nodiscard]] inline void* global_LoadICSLibrary() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30264U)));
    return target();
}

// RVA 0x30408; ?InitializeIcs@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_InitializeIcs() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30408U)));
    return target();
}

// RVA 0x321A8; ?Pel24Checked@@YAKPEAEI0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_Pel24Checked(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x321A8U)));
    return target(p0, p1, p2);
}

// RVA 0x321BC; ?Pel32Checked@@YAKPEAEI0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_Pel32Checked(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x321BCU)));
    return target(p0, p1, p2);
}

// RVA 0x321D0; ?Pel4Checked@@YAEPEAEI0@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_Pel4Checked(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint8_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x321D0U)));
    return target(p0, p1, p2);
}

// RVA 0x321F0; ?Pel8Checked@@YAEPEAEI0@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_Pel8Checked(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint8_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x321F0U)));
    return target(p0, p1, p2);
}

// RVA 0x32200; ?SmartStretchDIBits@@YAHPEAUHDC__@@HHHHHHHHPEAXKPEAUtagBITMAPINFO@@IK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SmartStretchDIBits(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, void* p9, std::uint32_t p10, void* p11, std::uint32_t p12, std::uint32_t p13) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::uint32_t, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32200U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0x32550; ?BitmapFromDIB@@YAPEAUHBITMAP__@@HHGGIHHPEADKPEAUtagBITMAPINFO@@PEAUHPALETTE__@@@Z; PDB internal.
[[nodiscard]] inline void* global_BitmapFromDIB(std::int32_t p0, std::int32_t p1, std::uint16_t p2, std::uint16_t p3, std::uint32_t p4, std::int32_t p5, std::int32_t p6, void* p7, std::uint32_t p8, void* p9, void* p10) {
    using Fn = void* (*)(std::int32_t, std::int32_t, std::uint16_t, std::uint16_t, std::uint32_t, std::int32_t, std::int32_t, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32550U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x328FC; ?ConvertDIBBitmap@@YAPEAUHBITMAP__@@PEFAUtagBITMAPINFOHEADER@@KKKIPEAPEAU2@PEAPEADPEAK@Z; PDB internal.
[[nodiscard]] inline void* global_ConvertDIBBitmap(const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, void* p5, void* p6, void* p7) {
    using Fn = void* (*)(const void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x328FCU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x32C08; ?CopyDibHdr@@YAPEAUtagBITMAPINFOHEADER@@PEFAU1@KPEAPEADPEAH@Z; PDB internal.
[[nodiscard]] inline void* global_CopyDibHdr(const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = void* (*)(const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32C08U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x32EFC; ?DIBFromBitmap@@YAPEAXPEAUHBITMAP__@@PEAUHDC__@@PEAK@Z; PDB internal.
[[nodiscard]] inline void* global_DIBFromBitmap(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32EFCU)));
    return target(p0, p1, p2);
}

// RVA 0x330D0; ?LoadCursorIconFromResource@@YAPEAXPEAEKPEBGHHI@Z; PDB internal.
[[nodiscard]] inline void* global_LoadCursorIconFromResource(void* p0, std::uint32_t p1, const void* p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5) {
    using Fn = void* (*)(void*, std::uint32_t, const void*, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x330D0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x45520; ?CliSaveImeHotKey@@YAHKIIPEAUHKL__@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CliSaveImeHotKey(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, void* p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45520U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x45788; ?NumToHexAscii@@YAXKPEAG@Z; PDB internal.
inline void global_NumToHexAscii(std::uint32_t p0, void* p1) {
    using Fn = void (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45788U)));
    target(p0, p1);
}

// RVA 0x45868; ?SkipChunk@@YAHPEAU_FILEINFO@@PEAU_RTAG@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SkipChunk(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45868U)));
    return target(p0, p1);
}

// RVA 0x45948; ?BNCalcRect@@YAXPEAUtagWND@@PEAUHDC__@@PEAUtagRECT@@HI@Z; PDB internal.
inline void global_BNCalcRect(void* p0, void* p1, void* p2, std::int32_t p3, std::uint32_t p4) {
    using Fn = void (*)(void*, void*, void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45948U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x4605C; ?BNMultiExtent@@YAXGPEAUHDC__@@PEAUtagRECT@@PEAGHPEAH3@Z; PDB internal.
inline void global_BNMultiExtent(std::uint16_t p0, void* p1, void* p2, void* p3, std::int32_t p4, void* p5, void* p6) {
    using Fn = void (*)(std::uint16_t, void*, void*, void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4605CU)));
    target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x4613C; ?BNReleaseDC@@YAXPEAUtagBUTN@@PEAUHDC__@@@Z; PDB internal.
inline void global_BNReleaseDC(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4613CU)));
    target(p0, p1);
}

// RVA 0x46240; ?GetAlignment@@YAGPEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_GetAlignment(void* p0) {
    using Fn = std::uint16_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46240U)));
    return target(p0);
}

// RVA 0x462A4; ?IsPushButton@@YAIPEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_IsPushButton(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x462A4U)));
    return target(p0);
}

// RVA 0x462CC; ?xxxBNDrawText@@YAXPEAUtagBUTN@@PEAUHDC__@@HH@Z; PDB internal.
inline void global_xxxBNDrawText(void* p0, void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x462CCU)));
    target(p0, p1, p2, p3);
}

// RVA 0x46790; ?xxxBNInitDC@@YAPEAUHBRUSH__@@PEAUtagBUTN@@PEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline void* global_xxxBNInitDC(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46790U)));
    return target(p0, p1);
}

// RVA 0x46884; ?xxxBNOwnerDraw@@YAXPEAUtagBUTN@@PEAUHDC__@@I@Z; PDB internal.
inline void global_xxxBNOwnerDraw(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46884U)));
    target(p0, p1, p2);
}

// RVA 0x46990; ?xxxBNPaint@@YAXPEAUtagBUTN@@PEAUHDC__@@@Z; PDB internal.
inline void global_xxxBNPaint(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46990U)));
    target(p0, p1);
}

// RVA 0x46C4C; ?xxxBNReleaseCapture@@YAXPEAUtagBUTN@@H@Z; PDB internal.
inline void global_xxxBNReleaseCapture(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46C4CU)));
    target(p0, p1);
}

// RVA 0x46D98; ?xxxBNSetCapture@@YAHPEAUtagBUTN@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxBNSetCapture(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46D98U)));
    return target(p0, p1);
}

// RVA 0x46DDC; ?xxxButtonDrawCheck@@YAXPEAUtagBUTN@@PEAUHDC__@@PEAUHBRUSH__@@@Z; PDB internal.
inline void global_xxxButtonDrawCheck(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46DDCU)));
    target(p0, p1, p2);
}

// RVA 0x47350; ?xxxButtonDrawNewState@@YAXPEAUtagBUTN@@PEAUHDC__@@PEAUHBRUSH__@@I@Z; PDB internal.
inline void global_xxxButtonDrawNewState(void* p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = void (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47350U)));
    target(p0, p1, p2, p3);
}

// RVA 0x473C0; ?xxxButtonNotifyParent@@YAXPEAUtagWND@@I@Z; PDB internal.
inline void global_xxxButtonNotifyParent(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x473C0U)));
    target(p0, p1);
}

// RVA 0x47410; ?xxxDrawButton@@YAXPEAUtagBUTN@@PEAUHDC__@@I@Z; PDB internal.
inline void global_xxxDrawButton(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47410U)));
    target(p0, p1, p2);
}

// RVA 0x47510; ?EnableEnumProc@@YAHPEAUHWND__@@PEAUtagENABLE_ENUM_STRUCT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EnableEnumProc(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47510U)));
    return target(p0, p1);
}

// RVA 0x475B0; ?SetEnableState@@YAHPEAUtagCONV_INFO@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SetEnableState(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x475B0U)));
    return target(p0, p1);
}

// RVA 0x478E4; ?_GetClassLong@@YAKPEAUtagWND@@HH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__GetClassLong(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x478E4U)));
    return target(p0, p1, p2);
}

// RVA 0x47970; ?InitDst8@@YAXPEAUtagBITMAPINFOHEADER@@@Z; PDB internal.
inline void global_InitDst8(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47970U)));
    target(p0);
}

// RVA 0x479CC; ?MixRGBI@@YAKPEAKEEEEHH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MixRGBI(void* p0, std::uint8_t p1, std::uint8_t p2, std::uint8_t p3, std::uint8_t p4, std::int32_t p5, std::int32_t p6) {
    using Fn = std::uint32_t (*)(void*, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x479CCU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x47A60; ?Scale2424@@YAXPEAKPEAEJHHHH1JHHJ@Z; PDB internal.
inline void global_Scale2424(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, void* p7, std::int32_t p8, std::int32_t p9, std::int32_t p10, std::int32_t p11) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47A60U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x47C10; ?Scale424@@YAXPEAKPEAEJHHHH1JHHJ@Z; PDB internal.
inline void global_Scale424(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, void* p7, std::int32_t p8, std::int32_t p9, std::int32_t p10, std::int32_t p11) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47C10U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x47DC0; ?Scale48@@YAXPEAKPEAEJHHHH1JHHJ@Z; PDB internal.
inline void global_Scale48(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, void* p7, std::int32_t p8, std::int32_t p9, std::int32_t p10, std::int32_t p11) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47DC0U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x47F90; ?Scale824@@YAXPEAKPEAEJHHHH1JHHJ@Z; PDB internal.
inline void global_Scale824(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, void* p7, std::int32_t p8, std::int32_t p9, std::int32_t p10, std::int32_t p11) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47F90U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x48140; ?Scale88@@YAXPEAKPEAEJHHHH1JHHJ@Z; PDB internal.
inline void global_Scale88(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, void* p7, std::int32_t p8, std::int32_t p9, std::int32_t p10, std::int32_t p11) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48140U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x483D8; ?AllocGestureDataCopy@@YAPEAEPEAUHGESTUREINFO__@@PEAK@Z; PDB internal.
[[nodiscard]] inline void* global_AllocGestureDataCopy(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x483D8U)));
    return target(p0, p1);
}

// RVA 0x484A0; ?CopyGestureInfoHandle@@YAHPEAUHGESTUREINFO__@@PEAPEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CopyGestureInfoHandle(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x484A0U)));
    return target(p0, p1);
}

// RVA 0x488B8; ?TransferGestureInfo@@YAPEAUHGESTUREINFO__@@PEAU1@PEAUtagTHREADINFO@@@Z; PDB internal.
[[nodiscard]] inline void* global_TransferGestureInfo(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x488B8U)));
    return target(p0, p1);
}

// RVA 0x48C5C; ?ValidateMENUINFO@@YAHPEBUtagMENUINFO@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ValidateMENUINFO(const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48C5CU)));
    return target(p0, p1);
}

// RVA 0x49040; ?ForceResetUserApiHook@@YAHPEAUHINSTANCE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ForceResetUserApiHook(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49040U)));
    return target(p0);
}

// RVA 0x4907C; ?GetMouseKeyState@@YAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t global_GetMouseKeyState() {
    using Fn = std::uint16_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4907CU)));
    return target();
}

// RVA 0x499A0; ?WOWFindResourceExWCover@@YAPEAXPEAXPEBG1G@Z; PDB internal.
[[nodiscard]] inline void* global_WOWFindResourceExWCover(void* p0, const void* p1, const void* p2, std::uint16_t p3) {
    using Fn = void* (*)(void*, const void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x499A0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x49A50; ?WOWLoadBitmapA@@YAPEAUHBITMAP__@@PEAUHINSTANCE__@@PEBDPEAEK@Z; PDB internal.
[[nodiscard]] inline void* global_WOWLoadBitmapA(void* p0, const void* p1, void* p2, std::uint32_t p3) {
    using Fn = void* (*)(void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49A50U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x49B10; ?WowServerLoadCreateCursorIcon@@YAPEAUHICON__@@PEAXPEAGKPEBGK01H@Z; PDB internal.
[[nodiscard]] inline void* global_WowServerLoadCreateCursorIcon(void* p0, void* p1, std::uint32_t p2, const void* p3, std::uint32_t p4, void* p5, void* p6, std::int32_t p7) {
    using Fn = void* (*)(void*, void*, std::uint32_t, const void*, std::uint32_t, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49B10U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x4A3E0; ?GetTouchInputInfoWorker@@YAHPEAUHTOUCHINPUT__@@IPEAUtagTOUCHINPUT@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetTouchInputInfoWorker(void* p0, std::uint32_t p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A3E0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x4A608; ?TransferTouchInput@@YAPEAUHTOUCHINPUT__@@PEAU1@PEAUtagTHREADINFO@@@Z; PDB internal.
[[nodiscard]] inline void* global_TransferTouchInput(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A608U)));
    return target(p0, p1);
}

// RVA 0x4A954; ?ComboBoxMsgOKInInit@@YAHIPEA_J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ComboBoxMsgOKInInit(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A954U)));
    return target(p0, p1);
}

// RVA 0x4BDA8; ?xxxCBCommandHandler@@YAJPEAUtagCBox@@KPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxCBCommandHandler(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BDA8U)));
    return target(p0, p1, p2);
}

// RVA 0x4BEC8; ?xxxCBCompleteEditWindow@@YAXPEAUtagCBox@@@Z; PDB internal.
inline void global_xxxCBCompleteEditWindow(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BEC8U)));
    target(p0);
}

// RVA 0x4C0B0; ?xxxCBGetFocusHelper@@YAXPEAUtagCBox@@@Z; PDB internal.
inline void global_xxxCBGetFocusHelper(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C0B0U)));
    target(p0);
}

// RVA 0x4C140; ?xxxCBGetTextHelper@@YAJPEAUtagCBox@@HPEAGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxCBGetTextHelper(void* p0, std::int32_t p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C140U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x4C2CC; ?xxxCBGetTextLengthHelper@@YAJPEAUtagCBox@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxCBGetTextLengthHelper(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C2CCU)));
    return target(p0, p1);
}

// RVA 0x4C320; ?xxxCBHideListBoxWindow@@YAHPEAUtagCBox@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxCBHideListBoxWindow(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C320U)));
    return target(p0, p1, p2);
}

// RVA 0x4C480; ?xxxCBInternalUpdateEditWindow@@YAXPEAUtagCBox@@PEAUHDC__@@@Z; PDB internal.
inline void global_xxxCBInternalUpdateEditWindow(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C480U)));
    target(p0, p1);
}

// RVA 0x4CA34; ?xxxCBInvertStaticWindow@@YAXPEAUtagCBox@@HPEAUHDC__@@@Z; PDB internal.
inline void global_xxxCBInvertStaticWindow(void* p0, std::int32_t p1, void* p2) {
    using Fn = void (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CA34U)));
    target(p0, p1, p2);
}

// RVA 0x4CA6C; ?xxxCBKillFocusHelper@@YAXPEAUtagCBox@@@Z; PDB internal.
inline void global_xxxCBKillFocusHelper(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CA6CU)));
    target(p0);
}

// RVA 0x4CBB0; ?xxxCBNotifyParent@@YAXPEAUtagCBox@@F@Z; PDB internal.
inline void global_xxxCBNotifyParent(void* p0, std::int16_t p1) {
    using Fn = void (*)(void*, std::int16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CBB0U)));
    target(p0, p1);
}

// RVA 0x4CBF4; ?xxxCBPaint@@YAXPEAUtagCBox@@PEAUHDC__@@@Z; PDB internal.
inline void global_xxxCBPaint(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CBF4U)));
    target(p0, p1);
}

// RVA 0x4CD1C; ?xxxCBShowListBoxWindow@@YAXPEAUtagCBox@@H@Z; PDB internal.
inline void global_xxxCBShowListBoxWindow(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CD1CU)));
    target(p0, p1);
}

// RVA 0x4D014; ?xxxCBUpdateListBoxWindow@@YAXPEAUtagCBox@@H@Z; PDB internal.
inline void global_xxxCBUpdateListBoxWindow(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D014U)));
    target(p0, p1);
}

// RVA 0x4D170; ?xxxPressButton@@YAXPEAUtagCBox@@H@Z; PDB internal.
inline void global_xxxPressButton(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D170U)));
    target(p0, p1);
}

// RVA 0x4D49C; ?CBNcCreateHandler@@YAJPEAUtagCBox@@PEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CBNcCreateHandler(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D49CU)));
    return target(p0, p1);
}

// RVA 0x4D508; ?xxxCBCalcControlRects@@YAXPEAUtagCBox@@PEAUtagRECT@@@Z; PDB internal.
inline void global_xxxCBCalcControlRects(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D508U)));
    target(p0, p1);
}

// RVA 0x4DAE0; ?xxxCBNcDestroyHandler@@YAXPEAUtagWND@@PEAUtagCBox@@@Z; PDB internal.
inline void global_xxxCBNcDestroyHandler(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4DAE0U)));
    target(p0, p1);
}

// RVA 0x4DB5C; ?xxxCBPosition@@YAXPEAUtagCBox@@@Z; PDB internal.
inline void global_xxxCBPosition(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4DB5CU)));
    target(p0);
}

// RVA 0x4DBC0; ?xxxCBSetDroppedSize@@YAXPEAUtagCBox@@PEAUtagRECT@@@Z; PDB internal.
inline void global_xxxCBSetDroppedSize(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4DBC0U)));
    target(p0, p1);
}

// RVA 0x4DC14; ?xxxCBSetEditItemHeight@@YAJPEAUtagCBox@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxCBSetEditItemHeight(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4DC14U)));
    return target(p0, p1);
}

// RVA 0x4DD50; ?xxxCBSetFontHandler@@YAXPEAUtagCBox@@PEAXH@Z; PDB internal.
inline void global_xxxCBSetFontHandler(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4DD50U)));
    target(p0, p1, p2);
}

// RVA 0x4DDD8; ?ConnectConv@@YAPEAUtagCL_CONV_INFO@@PEAUtagCL_INSTANCE_INFO@@GGPEAUHWND__@@1PEAUtagCONVCONTEXT@@PEAUHCONVLIST__@@K@Z; PDB internal.
[[nodiscard]] inline void* global_ConnectConv(void* p0, std::uint16_t p1, std::uint16_t p2, void* p3, void* p4, void* p5, void* p6, std::uint32_t p7) {
    using Fn = void* (*)(void*, std::uint16_t, std::uint16_t, void*, void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4DDD8U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x4E100; ?DisconnectConv@@YAXPEAUtagCONV_INFO@@@Z; PDB internal.
inline void global_DisconnectConv(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E100U)));
    target(p0);
}

// RVA 0x4E124; ?FreeConversationResources@@YAXPEAUtagCONV_INFO@@@Z; PDB internal.
inline void global_FreeConversationResources(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E124U)));
    target(p0);
}

// RVA 0x4E3B0; ?InitiateEnumerationProc@@YAHPEAUHWND__@@PEAUtagINIT_ENUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitiateEnumerationProc(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E3B0U)));
    return target(p0, p1);
}

// RVA 0x4E53C; ?SetCommonStateFlags@@YAXPEAUHWND__@@0PEAG@Z; PDB internal.
inline void global_SetCommonStateFlags(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E53CU)));
    target(p0, p1, p2);
}

// RVA 0x4E5B8; ?ShutdownConversation@@YAXPEAUtagCONV_INFO@@H@Z; PDB internal.
inline void global_ShutdownConversation(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E5B8U)));
    target(p0, p1);
}

// RVA 0x4E680; ?UnlinkConvFromOthers@@YAXPEAUtagCONV_INFO@@H@Z; PDB internal.
inline void global_UnlinkConvFromOthers(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E680U)));
    target(p0, p1);
}

// RVA 0x4E89C; ?ValidateConnectParameters@@YAHPEAXPEAPEAUtagCL_INSTANCE_INFO@@PEAPEAUHSZ__@@PEAU2@PEAGPEAPEAUtagCONVCONTEXT@@PEAPEAUHWND__@@PEAUHCONVLIST__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ValidateConnectParameters(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E89CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x4EA60; ?WaitForZombieTerminate@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WaitForZombieTerminate(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4EA60U)));
    return target(p0);
}

// RVA 0x4F400; ?ExitWindowsThread@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ExitWindowsThread(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F400U)));
    return target(p0);
}

// RVA 0x4F428; ?IsSeShutdownNameEnabled@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsSeShutdownNameEnabled() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F428U)));
    return target();
}

// RVA 0x4F544; ?NeedsDisplayWarning@@YAHIII@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NeedsDisplayWarning(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F544U)));
    return target(p0, p1, p2);
}

// RVA 0x4F8F0; ?TabTextOut@@YAJPEAUHDC__@@HHPEBGHHPEBHHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TabTextOut(void* p0, std::int32_t p1, std::int32_t p2, const void* p3, std::int32_t p4, std::int32_t p5, const void* p6, std::int32_t p7, std::int32_t p8, std::int32_t p9) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, const void*, std::int32_t, std::int32_t, const void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F8F0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x50494; ?CheckForQueuedMessages@@YAHPEAUtagCONV_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckForQueuedMessages(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50494U)));
    return target(p0);
}

// RVA 0x50A58; ?ProcessDDEMLInitiate@@YAXPEAUtagCL_INSTANCE_INFO@@PEAUHWND__@@GG@Z; PDB internal.
inline void global_ProcessDDEMLInitiate(void* p0, void* p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = void (*)(void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50A58U)));
    target(p0, p1, p2, p3);
}

// RVA 0x51214; ?ProcessTerminateMsg@@YAXPEAUtagCONV_INFO@@PEAUHWND__@@@Z; PDB internal.
inline void global_ProcessTerminateMsg(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51214U)));
    target(p0, p1);
}

// RVA 0x51248; ?FixupDdeExecuteIfNecessary@@YAHPEAPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FixupDdeExecuteIfNecessary(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51248U)));
    return target(p0, p1);
}

// RVA 0x5143C; ?IsValidGlobalHandle@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsValidGlobalHandle(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5143CU)));
    return target(p0);
}

// RVA 0x5147C; ?_ClientCopyDDEIn1@@YAKPEAXPEAUtagINTDDEINFO@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__ClientCopyDDEIn1(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5147CU)));
    return target(p0, p1);
}

// RVA 0x5165C; ?_ClientCopyDDEOut1@@YAPEAXPEAUtagINTDDEINFO@@@Z; PDB internal.
[[nodiscard]] inline void* global__ClientCopyDDEOut1(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5165CU)));
    return target(p0);
}

// RVA 0x51754; ?_ClientCopyDDEOut2@@YAHPEAUtagINTDDEINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__ClientCopyDDEOut2(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51754U)));
    return target(p0);
}

// RVA 0x51820; ?_ClientFreeDDEHandle@@YAHPEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__ClientFreeDDEHandle(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51820U)));
    return target(p0, p1);
}

// RVA 0x51C10; ?GetMessageBoxFontForDpi@@YAPEAUHFONT__@@I@Z; PDB internal.
[[nodiscard]] inline void* global_GetMessageBoxFontForDpi(std::uint32_t p0) {
    using Fn = void* (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51C10U)));
    return target(p0);
}

// RVA 0x51D6C; ?GetDialogDpiScaledSize@@YAHPEAUtagWND@@IPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDialogDpiScaledSize(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51D6CU)));
    return target(p0, p1, p2);
}

// RVA 0x52290; ?SendMessageFontToDescendants@@YAXPEAUtagWND@@PEAUHFONT__@@@Z; PDB internal.
inline void global_SendMessageFontToDescendants(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x52290U)));
    target(p0, p1);
}

// RVA 0x52690; ?_GetNextDlgGroupItem@@YAPEAUtagWND@@PEAU1@0H@Z; PDB internal.
[[nodiscard]] inline void* global__GetNextDlgGroupItem(void* p0, void* p1, std::int32_t p2) {
    using Fn = void* (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x52690U)));
    return target(p0, p1, p2);
}

// RVA 0x527A4; ?_PrevControl@@YAPEAUtagWND@@PEAU1@0I@Z; PDB internal.
[[nodiscard]] inline void* global__PrevControl(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x527A4U)));
    return target(p0, p1, p2);
}

// RVA 0x528AC; ?FindMnemChar@@YAHPEAGGHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindMnemChar(void* p0, std::uint16_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x528ACU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x529D0; ?xxxGNM_FindNextMnem@@YAPEAUtagWND@@PEAU1@0G@Z; PDB internal.
[[nodiscard]] inline void* global_xxxGNM_FindNextMnem(void* p0, void* p1, std::uint16_t p2) {
    using Fn = void* (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x529D0U)));
    return target(p0, p1, p2);
}

// RVA 0x52B40; ?xxxGotoNextMnem@@YAPEAUtagWND@@PEAU1@0G@Z; PDB internal.
[[nodiscard]] inline void* global_xxxGotoNextMnem(void* p0, void* p1, std::uint16_t p2) {
    using Fn = void* (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x52B40U)));
    return target(p0, p1, p2);
}

// RVA 0x52D24; ?ECCalcMarginForDBCSFont@@YAXPEAUtagED@@H@Z; PDB internal.
inline void global_ECCalcMarginForDBCSFont(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x52D24U)));
    target(p0, p1);
}

// RVA 0x52EE4; ?ECCreate@@YAHPEAUtagED@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECCreate(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x52EE4U)));
    return target(p0, p1);
}

// RVA 0x52FDC; ?ECEnableDisableIME@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_ECEnableDisableIME(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x52FDCU)));
    target(p0);
}

// RVA 0x530AC; ?ECGetText@@YAKPEAUtagED@@KPEADH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECGetText(void* p0, std::uint32_t p1, void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x530ACU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x53534; ?ECImmSetCompositionFont@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_ECImmSetCompositionFont(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53534U)));
    target(p0);
}

// RVA 0x535E4; ?ECImmSetCompositionWindow@@YAXPEAUtagED@@JJ@Z; PDB internal.
inline void global_ECImmSetCompositionWindow(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x535E4U)));
    target(p0, p1, p2);
}

// RVA 0x53768; ?ECInitInsert@@YAXPEAUtagED@@PEAUHKL__@@@Z; PDB internal.
inline void global_ECInitInsert(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53768U)));
    target(p0, p1);
}

// RVA 0x537D0; ?ECIsCharNumeric@@YAHPEAUtagED@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECIsCharNumeric(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x537D0U)));
    return target(p0, p1);
}

// RVA 0x53848; ?ECNcCreate@@YAHPEAUtagED@@PEAUtagWND@@PEAUtagCREATESTRUCTW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECNcCreate(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53848U)));
    return target(p0, p1, p2);
}

// RVA 0x53A1C; ?ECNcDestroyHandler@@YAXPEAUtagWND@@PEAUtagED@@@Z; PDB internal.
inline void global_ECNcDestroyHandler(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53A1CU)));
    target(p0, p1);
}

// RVA 0x53B40; ?ECResultStrHandler@@YAHPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECResultStrHandler(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53B40U)));
    return target(p0);
}

// RVA 0x53C64; ?ECSetCaretHandler@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_ECSetCaretHandler(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53C64U)));
    target(p0);
}

// RVA 0x53D8C; ?ECSetFont@@YAXPEAUtagED@@PEAUHFONT__@@H@Z; PDB internal.
inline void global_ECSetFont(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53D8CU)));
    target(p0, p1, p2);
}

// RVA 0x54300; ?ECSetMargin@@YAXPEAUtagED@@IJH@Z; PDB internal.
inline void global_ECSetMargin(void* p0, std::uint32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54300U)));
    target(p0, p1, p2, p3);
}

// RVA 0x54430; ?ECSetPasswordChar@@YAXPEAUtagED@@I@Z; PDB internal.
inline void global_ECSetPasswordChar(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54430U)));
    target(p0, p1);
}

// RVA 0x544F8; ?ECSize@@YAXPEAUtagED@@PEAUtagRECT@@H@Z; PDB internal.
inline void global_ECSize(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x544F8U)));
    target(p0, p1, p2);
}

// RVA 0x54704; ?EcImeGetDocFeedMax@@YAKPEAUtagED@@PEAD@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_EcImeGetDocFeedMax(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54704U)));
    return target(p0, p1);
}

// RVA 0x54744; ?EcImeGetDocFeedMin@@YAKPEAUtagED@@PEAD@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_EcImeGetDocFeedMin(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54744U)));
    return target(p0, p1);
}

// RVA 0x54A18; ?GetCharABCWidthsAorW@@YAXPEAUtagED@@PEAUHDC__@@IIPEAU_ABC@@@Z; PDB internal.
inline void global_GetCharABCWidthsAorW(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54A18U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x54A44; ?GetNegABCwidthInfo@@YAHPEAUtagED@@PEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetNegABCwidthInfo(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54A44U)));
    return target(p0, p1);
}

// RVA 0x54B00; ?HanjaKeyHandler@@YAHPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HanjaKeyHandler(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54B00U)));
    return target(p0);
}

// RVA 0x54C38; ?UserGetCharDimensionsEx@@YAHPEAUHDC__@@PEAUHFONT__@@PEAUtagTEXTMETRICW@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UserGetCharDimensionsEx(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54C38U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x54D4C; ?DbcsCombine@@YAGPEAUHWND__@@G@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_DbcsCombine(void* p0, std::uint16_t p1) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54D4CU)));
    return target(p0, p1);
}

// RVA 0x54DD0; ?ECAdjustIch@@YAKPEAUtagED@@PEADK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECAdjustIch(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54DD0U)));
    return target(p0, p1, p2);
}

// RVA 0x54E40; ?ECAdjustIchNext@@YAKPEAUtagED@@PEADK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECAdjustIchNext(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54E40U)));
    return target(p0, p1, p2);
}

// RVA 0x54E98; ?ECAnsiPrev@@YAPEADPEAUtagED@@PEAD1@Z; PDB internal.
[[nodiscard]] inline void* global_ECAnsiPrev(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54E98U)));
    return target(p0, p1, p2);
}

// RVA 0x54F08; ?ECCalcChangeSelection@@YAHPEAUtagED@@KKPEAUtagBLOCK@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECCalcChangeSelection(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54F08U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x54FE4; ?ECCchInWidth@@YAKPEAUtagED@@PEAUHDC__@@PEADKHH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECCchInWidth(void* p0, void* p1, void* p2, std::uint32_t p3, std::int32_t p4, std::int32_t p5) {
    using Fn = std::uint32_t (*)(void*, void*, void*, std::uint32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54FE4U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x55178; ?ECClearText@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_ECClearText(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55178U)));
    target(p0);
}

// RVA 0x551C0; ?ECCopy@@YAKPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECCopy(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x551C0U)));
    return target(p0);
}

// RVA 0x552C0; ?ECCutText@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_ECCutText(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x552C0U)));
    target(p0);
}

// RVA 0x55304; ?ECDeleteText@@YAKPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECDeleteText(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55304U)));
    return target(p0);
}

// RVA 0x55604; ?ECDoIMEMenuCommand@@YAHPEAUtagED@@HPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECDoIMEMenuCommand(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55604U)));
    return target(p0, p1, p2);
}

// RVA 0x558C0; ?ECEmptyUndo@@YAXPEAUtagUNDO@@@Z; PDB internal.
inline void global_ECEmptyUndo(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x558C0U)));
    target(p0);
}

// RVA 0x558EC; ?ECFindXORblks@@YAXPEAUtagBLOCK@@000@Z; PDB internal.
inline void global_ECFindXORblks(void* p0, void* p1, void* p2, void* p3) {
    using Fn = void (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x558ECU)));
    target(p0, p1, p2, p3);
}

// RVA 0x55944; ?ECGetBrush@@YAPEAUHBRUSH__@@PEAUtagED@@PEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline void* global_ECGetBrush(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55944U)));
    return target(p0, p1);
}

// RVA 0x559E4; ?ECGetControlBrush@@YAPEAUHBRUSH__@@PEAUtagED@@PEAUHDC__@@J@Z; PDB internal.
[[nodiscard]] inline void* global_ECGetControlBrush(void* p0, void* p1, std::int32_t p2) {
    using Fn = void* (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x559E4U)));
    return target(p0, p1, p2);
}

// RVA 0x55A98; ?ECGetDBCSVector@@YAHPEAUtagED@@PEAUHDC__@@E@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECGetDBCSVector(void* p0, void* p1, std::uint8_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55A98U)));
    return target(p0, p1, p2);
}

// RVA 0x55C04; ?ECGetEditDC@@YAPEAUHDC__@@PEAUtagED@@H@Z; PDB internal.
[[nodiscard]] inline void* global_ECGetEditDC(void* p0, std::int32_t p1) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55C04U)));
    return target(p0, p1);
}

// RVA 0x55C6C; ?ECGetModKeys@@YAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECGetModKeys(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55C6CU)));
    return target(p0);
}

// RVA 0x55CA8; ?ECInOutReconversionMode@@YAXPEAUtagED@@H@Z; PDB internal.
inline void global_ECInOutReconversionMode(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55CA8U)));
    target(p0, p1);
}

// RVA 0x55CEC; ?ECInsertText@@YAHPEAUtagED@@PEADPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECInsertText(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55CECU)));
    return target(p0, p1, p2);
}

// RVA 0x5612C; ?ECInvalidateClient@@YAXPEAUtagED@@H@Z; PDB internal.
inline void global_ECInvalidateClient(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5612CU)));
    target(p0, p1);
}

// RVA 0x561A4; ?ECIsAncestorActive@@YAHPEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECIsAncestorActive(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x561A4U)));
    return target(p0);
}

// RVA 0x561E8; ?ECIsDBCSLeadByte@@YAHPEAUtagED@@E@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECIsDBCSLeadByte(void* p0, std::uint8_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x561E8U)));
    return target(p0, p1);
}

// RVA 0x56230; ?ECLock@@YAPEADPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline void* global_ECLock(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56230U)));
    return target(p0);
}

// RVA 0x562B8; ?ECMenu@@YAXPEAUHWND__@@PEAUtagED@@PEAUtagPOINT@@@Z; PDB internal.
inline void global_ECMenu(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x562B8U)));
    target(p0, p1, p2);
}

// RVA 0x565F8; ?ECMergeUndoInsertInfo@@YAXPEAUtagUNDO@@KK@Z; PDB internal.
inline void global_ECMergeUndoInsertInfo(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x565F8U)));
    target(p0, p1, p2);
}

// RVA 0x5667C; ?ECNextIch@@YAKPEAUtagED@@PEADK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECNextIch(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5667CU)));
    return target(p0, p1, p2);
}

// RVA 0x566D8; ?ECPrevIch@@YAKPEAUtagED@@PEADK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECPrevIch(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x566D8U)));
    return target(p0, p1, p2);
}

// RVA 0x567F4; ?ECReleaseEditDC@@YAXPEAUtagED@@PEAUHDC__@@H@Z; PDB internal.
inline void global_ECReleaseEditDC(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x567F4U)));
    target(p0, p1, p2);
}

// RVA 0x5682C; ?ECResetTextInfo@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_ECResetTextInfo(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5682CU)));
    target(p0);
}

// RVA 0x56940; ?ECSaveUndo@@YAXPEAUtagUNDO@@0H@Z; PDB internal.
inline void global_ECSaveUndo(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56940U)));
    target(p0, p1, p2);
}

// RVA 0x56968; ?ECSetEditClip@@YAXPEAUtagED@@PEAUHDC__@@H@Z; PDB internal.
inline void global_ECSetEditClip(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56968U)));
    target(p0, p1, p2);
}

// RVA 0x56D28; ?ECSetText@@YAHPEAUtagED@@PEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECSetText(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56D28U)));
    return target(p0, p1);
}

// RVA 0x56E78; ?ECTabTheTextOut@@YAIPEAUHDC__@@HHHHPEADHKPEAUtagED@@HHPEAUSTRIPINFO@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECTabTheTextOut(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, void* p5, std::int32_t p6, std::uint32_t p7, void* p8, std::int32_t p9, std::int32_t p10, void* p11) {
    using Fn = std::uint32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::int32_t, std::uint32_t, void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56E78U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x57970; ?ECUnlock@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_ECUnlock(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57970U)));
    target(p0);
}

// RVA 0x57A14; ?ECUpdateFormat@@YAXPEAUtagED@@KK@Z; PDB internal.
inline void global_ECUpdateFormat(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57A14U)));
    target(p0, p1, p2);
}

// RVA 0x57AC4; ?ECWord@@YAXPEAUtagED@@KHPEAK1@Z; PDB internal.
inline void global_ECWord(void* p0, std::uint32_t p1, std::int32_t p2, void* p3, void* p4) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57AC4U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x5811C; ?GetActualNegA@@YAIPEAUHDC__@@PEAUtagED@@HPEADKHPEAUSTRIPINFO@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetActualNegA(void* p0, void* p1, std::int32_t p2, void* p3, std::uint32_t p4, std::int32_t p5, void* p6) {
    using Fn = std::uint32_t (*)(void*, void*, std::int32_t, void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5811CU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x58380; ?NextWordCallBack@@YAXPEAUtagED@@KHPEAK1@Z; PDB internal.
inline void global_NextWordCallBack(void* p0, std::uint32_t p1, std::int32_t p2, void* p3, void* p4) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58380U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x584B4; ?NextWordLpkCallBack@@YAXPEAUtagED@@KHPEAK1@Z; PDB internal.
inline void global_NextWordLpkCallBack(void* p0, std::uint32_t p1, std::int32_t p2, void* p3, void* p4) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x584B4U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x5855C; ?ULongSub@@YAJKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ULongSub(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5855CU)));
    return target(p0, p1, p2);
}

// RVA 0x59380; ?MLBuildchLines@@YAXPEAUtagED@@KHHPEAJ1@Z; PDB internal.
inline void global_MLBuildchLines(void* p0, std::uint32_t p1, std::int32_t p2, std::int32_t p3, void* p4, void* p5) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59380U)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x599F0; ?MLCalcXOffset@@YAHPEAUtagED@@PEAUHDC__@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLCalcXOffset(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x599F0U)));
    return target(p0, p1, p2);
}

// RVA 0x59AF4; ?MLChangeSelection@@YAXPEAUtagED@@PEAUHDC__@@KK@Z; PDB internal.
inline void global_MLChangeSelection(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59AF4U)));
    target(p0, p1, p2, p3);
}

// RVA 0x59C04; ?MLChar@@YAXPEAUtagED@@KH@Z; PDB internal.
inline void global_MLChar(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59C04U)));
    target(p0, p1, p2);
}

// RVA 0x59E58; ?MLDeleteText@@YAKPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MLDeleteText(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59E58U)));
    return target(p0);
}

// RVA 0x5A104; ?MLDrawText@@YAXPEAUtagED@@PEAUHDC__@@KKH@Z; PDB internal.
inline void global_MLDrawText(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::int32_t p4) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A104U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x5B09C; ?MLEnsureCaretVisible@@YAHPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLEnsureCaretVisible(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B09CU)));
    return target(p0);
}

// RVA 0x5B208; ?MLIchToLine@@YAHPEAUtagED@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLIchToLine(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B208U)));
    return target(p0, p1);
}

// RVA 0x5B268; ?MLIchToXYPos@@YAXPEAUtagED@@PEAUHDC__@@KHPEAUtagPOINT@@@Z; PDB internal.
inline void global_MLIchToXYPos(void* p0, void* p1, std::uint32_t p2, std::int32_t p3, void* p4) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B268U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x5B4AC; ?MLIchToYPos@@YAHPEAUtagED@@KH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLIchToYPos(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B4ACU)));
    return target(p0, p1, p2);
}

// RVA 0x5B4EC; ?MLInsertText@@YAKPEAUtagED@@PEADKH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MLInsertText(void* p0, void* p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B4ECU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x5BA18; ?MLInsertchLine@@YAHPEAUtagED@@KKH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLInsertchLine(void* p0, std::uint32_t p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5BA18U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x5BB14; ?MLKeyDown@@YAXPEAUtagED@@IH@Z; PDB internal.
inline void global_MLKeyDown(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5BB14U)));
    target(p0, p1, p2);
}

// RVA 0x5C268; ?MLKillFocus@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_MLKillFocus(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C268U)));
    target(p0);
}

// RVA 0x5C31C; ?MLLine@@YAKPEAUtagED@@K@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MLLine(void* p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C31CU)));
    return target(p0, p1);
}

// RVA 0x5C3EC; ?MLMouseMotion@@YAXPEAUtagED@@IIPEAUtagPOINT@@@Z; PDB internal.
inline void global_MLMouseMotion(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C3ECU)));
    target(p0, p1, p2, p3);
}

// RVA 0x5C740; ?MLMouseToIch@@YAKPEAUtagED@@PEAUHDC__@@PEAUtagPOINT@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MLMouseToIch(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C740U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x5CAE0; ?MLMoveSelection@@YAKPEAUtagED@@KH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MLMoveSelection(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CAE0U)));
    return target(p0, p1, p2);
}

// RVA 0x5CC10; ?MLPaint@@YAXPEAUtagED@@PEAUHDC__@@PEAUtagRECT@@@Z; PDB internal.
inline void global_MLPaint(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CC10U)));
    target(p0, p1, p2);
}

// RVA 0x5CD58; ?MLPasteText@@YAKPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MLPasteText(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CD58U)));
    return target(p0);
}

// RVA 0x5CE54; ?MLReplaceSel@@YAXPEAUtagED@@PEAD@Z; PDB internal.
inline void global_MLReplaceSel(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CE54U)));
    target(p0, p1);
}

// RVA 0x5CF2C; ?MLScroll@@YAJPEAUtagED@@HHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLScroll(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CF2CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x5D60C; ?MLSetCaretPosition@@YAXPEAUtagED@@PEAUHDC__@@@Z; PDB internal.
inline void global_MLSetCaretPosition(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D60CU)));
    target(p0, p1);
}

// RVA 0x5D7BC; ?MLSetFocus@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_MLSetFocus(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D7BCU)));
    target(p0);
}

// RVA 0x5D8D0; ?MLShiftchLines@@YAXPEAUtagED@@KH@Z; PDB internal.
inline void global_MLShiftchLines(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D8D0U)));
    target(p0, p1, p2);
}

// RVA 0x5D8E8; ?MLSize@@YAXPEAUtagED@@H@Z; PDB internal.
inline void global_MLSize(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D8E8U)));
    target(p0, p1);
}

// RVA 0x5D970; ?MLUpdateiCaretLine@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_MLUpdateiCaretLine(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D970U)));
    target(p0);
}

// RVA 0x5DA20; ?SLCalcStringWidth@@YAHPEAUtagED@@PEAUHDC__@@KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SLCalcStringWidth(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DA20U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x5DACC; ?SLCalcXOffsetLeft@@YAHPEAUtagED@@PEAUHDC__@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SLCalcXOffsetLeft(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DACCU)));
    return target(p0, p1, p2);
}

// RVA 0x5DAE4; ?SLCalcXOffsetSpecial@@YAHPEAUtagED@@PEAUHDC__@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SLCalcXOffsetSpecial(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DAE4U)));
    return target(p0, p1, p2);
}

// RVA 0x5DBD0; ?SLChangeSelection@@YAXPEAUtagED@@PEAUHDC__@@KK@Z; PDB internal.
inline void global_SLChangeSelection(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DBD0U)));
    target(p0, p1, p2, p3);
}

// RVA 0x5DDF8; ?SLChar@@YAXPEAUtagED@@K@Z; PDB internal.
inline void global_SLChar(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DDF8U)));
    target(p0, p1);
}

// RVA 0x5E110; ?SLDrawLine@@YAXPEAUtagED@@PEAUHDC__@@HHKHH@Z; PDB internal.
inline void global_SLDrawLine(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, std::int32_t p5, std::int32_t p6) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E110U)));
    target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x5E4F0; ?SLDrawText@@YAXPEAUtagED@@PEAUHDC__@@K@Z; PDB internal.
inline void global_SLDrawText(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E4F0U)));
    target(p0, p1, p2);
}

// RVA 0x5EED4; ?SLGetClipRect@@YAXPEAUtagED@@PEAUHDC__@@KHPEAUtagRECT@@@Z; PDB internal.
inline void global_SLGetClipRect(void* p0, void* p1, std::uint32_t p2, std::int32_t p3, void* p4) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5EED4U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x5EFF4; ?SLIchToLeftXPos@@YAHPEAUtagED@@PEAUHDC__@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SLIchToLeftXPos(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5EFF4U)));
    return target(p0, p1, p2);
}

// RVA 0x5F17C; ?SLInsertText@@YAKPEAUtagED@@PEADK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_SLInsertText(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F17CU)));
    return target(p0, p1, p2);
}

// RVA 0x5F2F8; ?SLKeyDown@@YAXPEAUtagED@@KH@Z; PDB internal.
inline void global_SLKeyDown(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F2F8U)));
    target(p0, p1, p2);
}

// RVA 0x5F734; ?SLKillFocus@@YAXPEAUtagED@@PEAUHWND__@@@Z; PDB internal.
inline void global_SLKillFocus(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F734U)));
    target(p0, p1);
}

// RVA 0x5F7D4; ?SLMouseMotion@@YAXPEAUtagED@@IIPEAUtagPOINT@@@Z; PDB internal.
inline void global_SLMouseMotion(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F7D4U)));
    target(p0, p1, p2, p3);
}

// RVA 0x5FA8C; ?SLMouseToIch@@YAKPEAUtagED@@PEAUHDC__@@PEAUtagPOINT@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_SLMouseToIch(void* p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FA8CU)));
    return target(p0, p1, p2);
}

// RVA 0x5FD20; ?MLMoveSelectionRestricted@@YAKPEAUtagED@@KH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MLMoveSelectionRestricted(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FD20U)));
    return target(p0, p1, p2);
}

// RVA 0x5FD20; ?SLMoveSelectionRestricted@@YAKPEAUtagED@@KH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_SLMoveSelectionRestricted(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FD20U)));
    return target(p0, p1, p2);
}

// RVA 0x5FDB8; ?SLPaint@@YAXPEAUtagED@@PEAUHDC__@@@Z; PDB internal.
inline void global_SLPaint(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FDB8U)));
    target(p0, p1);
}

// RVA 0x5FEB4; ?SLPaste@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_SLPaste(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FEB4U)));
    target(p0);
}

// RVA 0x5FF6C; ?SLPasteText@@YAKPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_SLPasteText(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FF6CU)));
    return target(p0);
}

// RVA 0x6006C; ?SLReplaceSel@@YAXPEAUtagED@@PEAD@Z; PDB internal.
inline void global_SLReplaceSel(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6006CU)));
    target(p0, p1);
}

// RVA 0x601E8; ?SLScrollText@@YAHPEAUtagED@@PEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SLScrollText(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x601E8U)));
    return target(p0, p1);
}

// RVA 0x60460; ?SLSetCaretPosition@@YAXPEAUtagED@@PEAUHDC__@@@Z; PDB internal.
inline void global_SLSetCaretPosition(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60460U)));
    target(p0, p1);
}

// RVA 0x60548; ?SLSetFocus@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_SLSetFocus(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60548U)));
    target(p0);
}

// RVA 0x60630; ?SLSetSelection@@YAXPEAUtagED@@KK@Z; PDB internal.
inline void global_SLSetSelection(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60630U)));
    target(p0, p1, p2);
}

// RVA 0x606B0; ?MLGetLine@@YAJPEAUtagED@@KKPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLGetLine(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x606B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x60750; ?MLInsertCrCrLf@@YAHPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLInsertCrCrLf(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60750U)));
    return target(p0);
}

// RVA 0x609A0; ?MLLineLength@@YAKPEAUtagED@@K@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MLLineLength(void* p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x609A0U)));
    return target(p0, p1);
}

// RVA 0x60A38; ?MLSetHandle@@YAXPEAUtagED@@PEAX@Z; PDB internal.
inline void global_MLSetHandle(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60A38U)));
    target(p0, p1);
}

// RVA 0x60B0C; ?MLSetSelection@@YAXPEAUtagED@@HKK@Z; PDB internal.
inline void global_MLSetSelection(void* p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void (*)(void*, std::int32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60B0CU)));
    target(p0, p1, p2, p3);
}

// RVA 0x60BFC; ?MLSetTabStops@@YAHPEAUtagED@@IPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLSetTabStops(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60BFCU)));
    return target(p0, p1, p2);
}

// RVA 0x60D40; ?MLStripCrCrLf@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_MLStripCrCrLf(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60D40U)));
    target(p0);
}

// RVA 0x60E1C; ?MLUndo@@YAHPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLUndo(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60E1CU)));
    return target(p0);
}

// RVA 0x60F24; ?MLCreate@@YAJPEAUtagED@@PEAUtagCREATESTRUCTW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLCreate(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60F24U)));
    return target(p0, p1);
}

// RVA 0x6102C; ?SLCreate@@YAJPEAUtagED@@PEAUtagCREATESTRUCTW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SLCreate(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6102CU)));
    return target(p0, p1);
}

// RVA 0x61100; ?SLUndo@@YAHPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SLUndo(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61100U)));
    return target(p0);
}

// RVA 0x612D8; ?ExtractIconFromBMP@@YAIPEAGHHHPEAPEAUHICON__@@I@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ExtractIconFromBMP(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::uint32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x612D8U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x617B4; ?_GetWindowWord@@YAGPEAUtagWND@@H@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global__GetWindowWord(void* p0, std::int32_t p1) {
    using Fn = std::uint16_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x617B4U)));
    return target(p0, p1);
}

// RVA 0x61978; ?BestSetLastDDEMLError@@YAXK@Z; PDB internal.
inline void global_BestSetLastDDEMLError(std::uint32_t p0) {
    using Fn = void (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61978U)));
    target(p0);
}

// RVA 0x619D0; ?GetFullUserHandle@@YAKG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetFullUserHandle(std::uint16_t p0) {
    using Fn = std::uint32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x619D0U)));
    return target(p0);
}

// RVA 0x61A08; ?PciiFromHandle@@YAPEAUtagCL_INSTANCE_INFO@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_PciiFromHandle(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61A08U)));
    return target(p0);
}

// RVA 0x61A80; ?ApplyFreeDataHandle@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ApplyFreeDataHandle(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61A80U)));
    return target(p0);
}

// RVA 0x61AB8; ?CopyBitmap@@YAPEAUHBITMAP__@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_CopyBitmap(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61AB8U)));
    return target(p0);
}

// RVA 0x61BE4; ?CopyDDEData@@YAPEAXPEAXH@Z; PDB internal.
[[nodiscard]] inline void* global_CopyDDEData(void* p0, std::int32_t p1) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61BE4U)));
    return target(p0, p1);
}

// RVA 0x61D68; ?CopyPalette@@YAPEAUHPALETTE__@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_CopyPalette(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61D68U)));
    return target(p0);
}

// RVA 0x61E40; ?FreeDDEData@@YAXPEAXHH@Z; PDB internal.
inline void global_FreeDDEData(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61E40U)));
    target(p0, p1, p2);
}

// RVA 0x61F84; ?InternalCreateDataHandle@@YAPEAUHDDEDATA__@@PEAUtagCL_INSTANCE_INFO@@PEAEKKKGG@Z; PDB internal.
[[nodiscard]] inline void* global_InternalCreateDataHandle(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, std::uint16_t p5, std::uint16_t p6) {
    using Fn = void* (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61F84U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x62130; ?InternalFreeDataHandle@@YAHPEAUHDDEDATA__@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InternalFreeDataHandle(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62130U)));
    return target(p0, p1);
}

// RVA 0x627B0; ?GetNextDlgHelpItem@@YAPEAUtagWND@@PEAU1@0@Z; PDB internal.
[[nodiscard]] inline void* global_GetNextDlgHelpItem(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x627B0U)));
    return target(p0, p1);
}

// RVA 0x6282C; ?HelpMenu@@YAIPEAUHWND__@@PEAUtagPOINT@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HelpMenu(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6282CU)));
    return target(p0, p1);
}

// RVA 0x628B4; ?LaunchHelp@@YAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LaunchHelp(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x628B4U)));
    return target(p0);
}

// RVA 0x62B84; ?InternalDdeQueryString@@YAKKPEAUHSZ__@@PEAXKH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_InternalDdeQueryString(std::uint32_t p0, void* p1, void* p2, std::uint32_t p3, std::int32_t p4) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62B84U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x62CA0; ?ParseInstSpecificAtom@@YAPEAUHWND__@@GPEAG@Z; PDB internal.
[[nodiscard]] inline void* global_ParseInstSpecificAtom(std::uint16_t p0, void* p1) {
    using Fn = void* (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62CA0U)));
    return target(p0, p1);
}

// RVA 0x62E90; ?SetLastDDEMLError@@YAXPEAUtagCL_INSTANCE_INFO@@K@Z; PDB internal.
inline void global_SetLastDDEMLError(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62E90U)));
    target(p0, p1);
}

// RVA 0x62F58; ?GetLpszItem@@YAPEAGPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline void* global_GetLpszItem(void* p0, std::int32_t p1) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62F58U)));
    return target(p0, p1);
}

// RVA 0x64080; ?GrowMem@@YAHPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GrowMem(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64080U)));
    return target(p0, p1);
}

// RVA 0x64170; ?LBCalcAllocNeeded@@YAHPEAUtagLBIV@@HPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBCalcAllocNeeded(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64170U)));
    return target(p0, p1, p2);
}

// RVA 0x6424C; ?LBGetText@@YAHPEAUtagLBIV@@HHHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBGetText(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6424CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x64350; ?xxxLBBinarySearchString@@YAHPEAUtagLBIV@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBBinarySearchString(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64350U)));
    return target(p0, p1);
}

// RVA 0x644E4; ?xxxLBInitStorage@@YAJPEAUtagLBIV@@HHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBInitStorage(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x644E4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x645C4; ?xxxLBInsertItem@@YAHPEAUtagLBIV@@PEAGHI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBInsertItem(void* p0, void* p1, std::int32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x645C4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x649F8; ?xxxLBResetContent@@YAHPEAUtagLBIV@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBResetContent(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x649F8U)));
    return target(p0);
}

// RVA 0x64AB8; ?xxxLBSetCount@@YAHPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBSetCount(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64AB8U)));
    return target(p0, p1);
}

// RVA 0x64C44; ?xxxLBShowHideScrollBars@@YAXPEAUtagLBIV@@@Z; PDB internal.
inline void global_xxxLBShowHideScrollBars(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64C44U)));
    target(p0);
}

// RVA 0x64CD8; ?xxxLBoxCtlDelete@@YAHPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBoxCtlDelete(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64CD8U)));
    return target(p0, p1);
}

// RVA 0x65010; ?xxxLBoxDeleteItem@@YAXPEAUtagLBIV@@H@Z; PDB internal.
inline void global_xxxLBoxDeleteItem(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65010U)));
    target(p0, p1);
}

// RVA 0x6507C; ?xxxSetLBScrollParms@@YAHPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxSetLBScrollParms(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6507CU)));
    return target(p0, p1);
}

// RVA 0x6528C; ?CItemInWindow@@YAHPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CItemInWindow(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6528CU)));
    return target(p0, p1);
}

// RVA 0x652F4; ?Compare@@YAHPEBG0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Compare(const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x652F4U)));
    return target(p0, p1, p2);
}

// RVA 0x654DC; ?IsSelected@@YAHPEAUtagLBIV@@HI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsSelected(void* p0, std::int32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x654DCU)));
    return target(p0, p1, p2);
}

// RVA 0x6554C; ?LBGetDC@@YAHPEAUtagLBIV@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBGetDC(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6554CU)));
    return target(p0);
}

// RVA 0x6558C; ?LBGetItemRect@@YAHPEAUtagLBIV@@HPEAUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBGetItemRect(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6558CU)));
    return target(p0, p1, p2);
}

// RVA 0x65730; ?LBGetScrollFlags@@YAKPEAUtagLBIV@@K@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_LBGetScrollFlags(void* p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65730U)));
    return target(p0, p1);
}

// RVA 0x6579C; ?LBInitDC@@YAXPEAUtagLBIV@@@Z; PDB internal.
inline void global_LBInitDC(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6579CU)));
    target(p0);
}

// RVA 0x65A98; ?LBTermDC@@YAXPEAUtagLBIV@@@Z; PDB internal.
inline void global_LBTermDC(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65A98U)));
    target(p0);
}

// RVA 0x65ACC; ?LBoxGetSelItems@@YAHPEAUtagLBIV@@HHPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBoxGetSelItems(void* p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65ACCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x65B5C; ?LastFullVisible@@YAHPEAUtagLBIV@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LastFullVisible(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65B5CU)));
    return target(p0);
}

// RVA 0x65BB4; ?SetSelected@@YAXPEAUtagLBIV@@HHI@Z; PDB internal.
inline void global_SetSelected(void* p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65BB4U)));
    target(p0, p1, p2, p3);
}

// RVA 0x65C3C; ?xxxAlterHilite@@YAXPEAUtagLBIV@@HHHHH@Z; PDB internal.
inline void global_xxxAlterHilite(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65C3CU)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x65D70; ?xxxCaretDestroy@@YAXPEAUtagLBIV@@@Z; PDB internal.
inline void global_xxxCaretDestroy(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65D70U)));
    target(p0);
}

// RVA 0x65DCC; ?xxxCheckRedraw@@YAXPEAUtagLBIV@@HH@Z; PDB internal.
inline void global_xxxCheckRedraw(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65DCCU)));
    target(p0, p1, p2);
}

// RVA 0x65E10; ?xxxFindString@@YAHPEAUtagLBIV@@PEAGHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxFindString(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65E10U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x65FBC; ?xxxInsureVisible@@YAXPEAUtagLBIV@@HH@Z; PDB internal.
inline void global_xxxInsureVisible(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65FBCU)));
    target(p0, p1, p2);
}

// RVA 0x66060; ?xxxInvertLBItem@@YAXPEAUtagLBIV@@HH@Z; PDB internal.
inline void global_xxxInvertLBItem(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66060U)));
    target(p0, p1, p2);
}

// RVA 0x661AC; ?xxxLBBlockHilite@@YAXPEAUtagLBIV@@HH@Z; PDB internal.
inline void global_xxxLBBlockHilite(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x661ACU)));
    target(p0, p1, p2);
}

// RVA 0x6626C; ?xxxLBButtonUp@@YAXPEAUtagLBIV@@I@Z; PDB internal.
inline void global_xxxLBButtonUp(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6626CU)));
    target(p0, p1);
}

// RVA 0x663F4; ?xxxLBDrawLBItem@@YAXPEAUtagLBIV@@HPEAUtagRECT@@HPEAUHBRUSH__@@@Z; PDB internal.
inline void global_xxxLBDrawLBItem(void* p0, std::int32_t p1, void* p2, std::int32_t p3, void* p4) {
    using Fn = void (*)(void*, std::int32_t, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x663F4U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x665C8; ?xxxLBGetBrush@@YAPEAUHBRUSH__@@PEAUtagLBIV@@PEAPEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_xxxLBGetBrush(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x665C8U)));
    return target(p0, p1);
}

// RVA 0x66690; ?xxxLBInvalidateRect@@YAHPEAUtagLBIV@@PEAUtagRECT@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBInvalidateRect(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66690U)));
    return target(p0, p1, p2);
}

// RVA 0x666E0; ?xxxLBPaint@@YAXPEAUtagLBIV@@PEAUHDC__@@PEAUtagRECT@@@Z; PDB internal.
inline void global_xxxLBPaint(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x666E0U)));
    target(p0, p1, p2);
}

// RVA 0x66900; ?xxxLBSelRange@@YAXPEAUtagLBIV@@HHH@Z; PDB internal.
inline void global_xxxLBSelRange(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66900U)));
    target(p0, p1, p2, p3);
}

// RVA 0x669C8; ?xxxLBSetCaret@@YAXPEAUtagLBIV@@H@Z; PDB internal.
inline void global_xxxLBSetCaret(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x669C8U)));
    target(p0, p1);
}

// RVA 0x66B84; ?xxxLBSetCurSel@@YAHPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBSetCurSel(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66B84U)));
    return target(p0, p1);
}

// RVA 0x66C84; ?xxxLBSetRedraw@@YAXPEAUtagLBIV@@H@Z; PDB internal.
inline void global_xxxLBSetRedraw(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66C84U)));
    target(p0, p1);
}

// RVA 0x66D08; ?xxxLBSetSel@@YAJPEAUtagLBIV@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBSetSel(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66D08U)));
    return target(p0, p1, p2);
}

// RVA 0x66F3C; ?xxxLBoxCtlCharInput@@YAXPEAUtagLBIV@@IH@Z; PDB internal.
inline void global_xxxLBoxCtlCharInput(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66F3CU)));
    target(p0, p1, p2);
}

// RVA 0x67244; ?xxxLBoxCtlHScroll@@YAXPEAUtagLBIV@@HH@Z; PDB internal.
inline void global_xxxLBoxCtlHScroll(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67244U)));
    target(p0, p1, p2);
}

// RVA 0x67414; ?xxxLBoxCtlKeyInput@@YAXPEAUtagLBIV@@II@Z; PDB internal.
inline void global_xxxLBoxCtlKeyInput(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67414U)));
    target(p0, p1, p2);
}

// RVA 0x67B04; ?xxxLBoxCtlScroll@@YAXPEAUtagLBIV@@HH@Z; PDB internal.
inline void global_xxxLBoxCtlScroll(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67B04U)));
    target(p0, p1, p2);
}

// RVA 0x67C5C; ?xxxLBoxDrawItem@@YAXPEAUtagLBIV@@HIIPEAUtagRECT@@@Z; PDB internal.
inline void global_xxxLBoxDrawItem(void* p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = void (*)(void*, std::int32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67C5CU)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x67D4C; ?xxxNewITopEx@@YAXPEAUtagLBIV@@HK@Z; PDB internal.
inline void global_xxxNewITopEx(void* p0, std::int32_t p1, std::uint32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67D4CU)));
    target(p0, p1, p2);
}

// RVA 0x67F0C; ?xxxNotifyOwner@@YAXPEAUtagLBIV@@H@Z; PDB internal.
inline void global_xxxNotifyOwner(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67F0CU)));
    target(p0, p1);
}

// RVA 0x67F44; ?xxxResetWorld@@YAXPEAUtagLBIV@@HHH@Z; PDB internal.
inline void global_xxxResetWorld(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67F44U)));
    target(p0, p1, p2, p3);
}

// RVA 0x68054; ?xxxSetISelBase@@YAXPEAUtagLBIV@@H@Z; PDB internal.
inline void global_xxxSetISelBase(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68054U)));
    target(p0, p1);
}

// RVA 0x688D8; ?ChopText@@YAPEAGPEAUtagWND@@HPEAG@Z; PDB internal.
[[nodiscard]] inline void* global_ChopText(void* p0, std::int32_t p1, void* p2) {
    using Fn = void* (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x688D8U)));
    return target(p0, p1, p2);
}

// RVA 0x68A84; ?DlgDirSelectHelper@@YAHPEAGHPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DlgDirSelectHelper(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68A84U)));
    return target(p0, p1, p2);
}

// RVA 0x68C44; ?LB_CreateLBLine@@YAXPEAU_WIN32_FIND_DATAW@@PEAG@Z; PDB internal.
inline void global_LB_CreateLBLine(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68C44U)));
    target(p0, p1);
}

// RVA 0x68D14; ?xxxDlgDirListHelper@@YAHPEAUtagWND@@PEAGPEAEHHIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxDlgDirListHelper(void* p0, void* p1, void* p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5, std::int32_t p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, std::int32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68D14U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x6923C; ?xxxLbDir@@YAHPEAUtagLBIV@@IPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLbDir(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6923CU)));
    return target(p0, p1, p2);
}

// RVA 0x694C0; ?xxxLbInsertFile@@YAHPEAUtagLBIV@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLbInsertFile(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x694C0U)));
    return target(p0, p1);
}

// RVA 0x697B0; ?LBCalcItemRowsAndColumns@@YAXPEAUtagLBIV@@@Z; PDB internal.
inline void global_LBCalcItemRowsAndColumns(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x697B0U)));
    target(p0);
}

// RVA 0x69824; ?xxxLBoxCtlHScrollMultiColumn@@YAXPEAUtagLBIV@@HH@Z; PDB internal.
inline void global_xxxLBoxCtlHScrollMultiColumn(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69824U)));
    target(p0, p1, p2);
}

// RVA 0x6991C; ?InitHStrings@@YAXPEAUtagLBIV@@@Z; PDB internal.
inline void global_InitHStrings(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6991CU)));
    target(p0);
}

// RVA 0x69954; ?LBEvent@@YAXPEAUtagLBIV@@IH@Z; PDB internal.
inline void global_LBEvent(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69954U)));
    target(p0, p1, p2);
}

// RVA 0x699AC; ?LBGetSetItemHeightHandler@@YAHPEAUtagLBIV@@IHI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBGetSetItemHeightHandler(void* p0, std::uint32_t p1, std::int32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x699ACU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x69A74; ?LBSetCItemFullMax@@YAXPEAUtagLBIV@@@Z; PDB internal.
inline void global_LBSetCItemFullMax(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69A74U)));
    target(p0);
}

// RVA 0x69B04; ?LBSetTabStops@@YAHPEAUtagLBIV@@IPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBSetTabStops(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69B04U)));
    return target(p0, p1, p2);
}

// RVA 0x69C0C; ?xxxDestroyLBox@@YAXPEAUtagLBIV@@PEAUtagWND@@@Z; PDB internal.
inline void global_xxxDestroyLBox(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69C0CU)));
    target(p0, p1);
}

// RVA 0x69D18; ?xxxLBCreate@@YAJPEAUtagLBIV@@PEAUtagWND@@PEAUtagCREATESTRUCTW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBCreate(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69D18U)));
    return target(p0, p1, p2);
}

// RVA 0x6A0C8; ?xxxLBSetFont@@YAXPEAUtagLBIV@@PEAXH@Z; PDB internal.
inline void global_xxxLBSetFont(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A0C8U)));
    target(p0, p1, p2);
}

// RVA 0x6A1FC; ?xxxLBSize@@YAXPEAUtagLBIV@@HH@Z; PDB internal.
inline void global_xxxLBSize(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A1FCU)));
    target(p0, p1, p2);
}

// RVA 0x6A440; ?xxxLBoxDoDeleteItems@@YAXPEAUtagLBIV@@@Z; PDB internal.
inline void global_xxxLBoxDoDeleteItems(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A440U)));
    target(p0);
}

// RVA 0x6A480; ?CItemInWindowVarOwnerDraw@@YAHPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CItemInWindowVarOwnerDraw(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A480U)));
    return target(p0, p1);
}

// RVA 0x6A51C; ?LBCalcVarITopScrollAmt@@YAHPEAUtagLBIV@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBCalcVarITopScrollAmt(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A51CU)));
    return target(p0, p1, p2);
}

// RVA 0x6A598; ?LBGetVariableHeightItemHeight@@YAHPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBGetVariableHeightItemHeight(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A598U)));
    return target(p0, p1);
}

// RVA 0x6A5E8; ?LBPage@@YAHPEAUtagLBIV@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBPage(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A5E8U)));
    return target(p0, p1, p2);
}

// RVA 0x6AD4C; ?MDIActivateDlgSize@@YAXPEAUHWND__@@HH@Z; PDB internal.
inline void global_MDIActivateDlgSize(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AD4CU)));
    target(p0, p1, p2);
}

// RVA 0x6AF40; ?xxxInitActivateDlg@@YAXPEAUHWND__@@PEAUtagWND@@@Z; PDB internal.
inline void global_xxxInitActivateDlg(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AF40U)));
    target(p0, p1);
}

// RVA 0x6B0C4; ?ArrangeWindows@@YAGPEAUHWND__@@IPEBUtagRECT@@IPEBQEAU1@P6AHPEAUHMONITOR__@@PEAUHDC__@@PEAU2@_J@Z@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_ArrangeWindows(void* p0, std::uint32_t p1, const void* p2, std::uint32_t p3, const void* p4, void* p5) {
    using Fn = std::uint16_t (*)(void*, std::uint32_t, const void*, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B0C4U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x6B2F0; ?ByteOutsetRect@@YAXPEAUtagRECT@@@Z; PDB internal.
inline void global_ByteOutsetRect(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B2F0U)));
    target(p0);
}

// RVA 0x6B324; ?CalcClientScrolling@@YAXPEAUHWND__@@IH@Z; PDB internal.
inline void global_CalcClientScrolling(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B324U)));
    target(p0, p1, p2);
}

// RVA 0x6BA20; ?GetParentArrangeRect@@YAXPEAUtagARRANGEWINDOWSDATA@@PEAUtagMONITOR@@PEAUtagRECT@@@Z; PDB internal.
inline void global_GetParentArrangeRect(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BA20U)));
    target(p0, p1, p2);
}

// RVA 0x6BACC; ?ScrollMDIChildren@@YAXPEAUHWND__@@HIH@Z; PDB internal.
inline void global_ScrollMDIChildren(void* p0, std::int32_t p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, std::int32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BACCU)));
    target(p0, p1, p2, p3);
}

// RVA 0x6BFEC; ?UnmaximizeChildWindows@@YAHPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UnmaximizeChildWindows(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BFECU)));
    return target(p0);
}

// RVA 0x6C154; ?ValidatePositionableWindow@@YAPEAUtagWND@@PEAUHWND__@@PEAU1@1KPEAUtagMONITOR@@PEAK@Z; PDB internal.
[[nodiscard]] inline void* global_ValidatePositionableWindow(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = void* (*)(void*, void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C154U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x6C910; ?DragLeave@tagMNIDROPTARGET@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t tagMNIDROPTARGET_DragLeave(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C910U)));
    return target(self);
}

// RVA 0x6CB10; ?LoadOLEOnce@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadOLEOnce() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CB10U)));
    return target();
}

// RVA 0x6CC50; ?QueryInterface@tagMNIDROPTARGET@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t tagMNIDROPTARGET_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CC50U)));
    return target(self, p0, p1);
}

// RVA 0x6CCC0; ?Release@tagMNIDROPTARGET@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t tagMNIDROPTARGET_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CCC0U)));
    return target(self);
}

// RVA 0x6CDD8; ?BltColor@@YAXPEAUHDC__@@PEAUHBRUSH__@@0HHHHHHI@Z; PDB internal.
inline void global_BltColor(void* p0, void* p1, void* p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, std::uint32_t p9) {
    using Fn = void (*)(void*, void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CDD8U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x6CFF8; ?MonitorConv@@YAXPEAUtagCONV_INFO@@H@Z; PDB internal.
inline void global_MonitorConv(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CFF8U)));
    target(p0, p1);
}

// RVA 0x6D108; ?MonitorLink@@YAXPEAUtagCL_INSTANCE_INFO@@HHGGGGHPEAUHCONV__@@1@Z; PDB internal.
inline void global_MonitorLink(void* p0, std::int32_t p1, std::int32_t p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5, std::uint16_t p6, std::int32_t p7, void* p8, void* p9) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D108U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x6D24C; ?MonitorStringHandle@@YAXPEAUtagCL_INSTANCE_INFO@@PEAUHSZ__@@K@Z; PDB internal.
inline void global_MonitorStringHandle(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D24CU)));
    target(p0, p1, p2);
}

// RVA 0x6D38C; ?CreateLogSource@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateLogSource() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D38CU)));
    return target();
}

// RVA 0x6D494; ?DrawCommandRectangle@@YAXPEAUHWND__@@@Z; PDB internal.
inline void global_DrawCommandRectangle(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D494U)));
    target(p0);
}

// RVA 0x6D5C4; ?EndTaskModalDialog@@YAXPEAUHWND__@@@Z; PDB internal.
inline void global_EndTaskModalDialog(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D5C4U)));
    target(p0);
}

// RVA 0x6D634; ?ErrorMessageInst@@YAHPEAU_MSGBOXDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ErrorMessageInst(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D634U)));
    return target(p0);
}

// RVA 0x6D8D4; ?LogMessageBox@@YAHPEAU_ERROR_ELEMENT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LogMessageBox(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D8D4U)));
    return target(p0);
}

// RVA 0x6DA54; ?MB_AddPushButtons@@YAPEAEPEAUDLGITEMTEMPLATE@@PEAU_MSGBOXDATA@@II@Z; PDB internal.
[[nodiscard]] inline void* global_MB_AddPushButtons(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void* (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DA54U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6DB78; ?MB_CalcDialogSize@@YAXPEAUtagMONITOR@@PEAUHDC__@@PEAU_MSGBOXDATA@@HHHHPEAH333@Z; PDB internal.
inline void global_MB_CalcDialogSize(void* p0, void* p1, void* p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, void* p7, void* p8, void* p9, void* p10) {
    using Fn = void (*)(void*, void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DB78U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x6DDD8; ?MB_CopyToClipboard@@YAXPEAUHWND__@@@Z; PDB internal.
inline void global_MB_CopyToClipboard(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DDD8U)));
    target(p0);
}

// RVA 0x6E364; ?MB_FindDlgTemplateSize@@YAIPEAU_MSGBOXDATA@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MB_FindDlgTemplateSize(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E364U)));
    return target(p0);
}

// RVA 0x6E444; ?MB_GetMaxButtonSize@@YAGPEAUHDC__@@I@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_MB_GetMaxButtonSize(void* p0, std::uint32_t p1) {
    using Fn = std::uint16_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E444U)));
    return target(p0, p1);
}

// RVA 0x6E508; ?MB_UpdateDlgHdr@@YAPEAEPEAUDLGTEMPLATE@@PEAU_MSGBOXDATA@@JJEHHHHPEAGI@Z; PDB internal.
[[nodiscard]] inline void* global_MB_UpdateDlgHdr(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint8_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, void* p9, std::uint32_t p10) {
    using Fn = void* (*)(void*, void*, std::int32_t, std::int32_t, std::uint8_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E508U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x6E668; ?MB_UpdateDlgItem@@YAPEAEPEAUDLGITEMTEMPLATE@@PEAU_MSGBOXDATA@@HJJHHHHPEAGIH@Z; PDB internal.
[[nodiscard]] inline void* global_MB_UpdateDlgItem(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, void* p9, std::uint32_t p10, std::int32_t p11) {
    using Fn = void* (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E668U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x6E7D4; ?MessageBoxWorker@@YAHPEAU_MSGBOXDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MessageBoxWorker(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E7D4U)));
    return target(p0);
}

// RVA 0x6EB20; ?SendHelpMessage@@YAXPEAUHWND__@@HHPEAXKP6AXPEAUtagHELPINFO@@@Z@Z; PDB internal.
inline void global_SendHelpMessage(void* p0, std::int32_t p1, std::int32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EB20U)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x6EBA0; ?ServiceMessageBox@@YAHPEBG0IK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ServiceMessageBox(const void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EBA0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6ED8C; ?StartTaskModalDialog@@YAXPEAUHWND__@@@Z; PDB internal.
inline void global_StartTaskModalDialog(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6ED8CU)));
    target(p0);
}

// RVA 0x70554; ?EnterReaderMode@@YAHPEAUtagREADERMODE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EnterReaderMode(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70554U)));
    return target(p0);
}

// RVA 0x706A0; ?FScrollEnabled@@YAHPEAUtagWND@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FScrollEnabled(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x706A0U)));
    return target(p0, p1);
}

// RVA 0x706E0; ?ReaderFeedback@@YAXPEAUtagWND@@PEAUtagREADERINFO@@@Z; PDB internal.
inline void global_ReaderFeedback(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x706E0U)));
    target(p0, p1);
}

// RVA 0x70948; ?ReaderSetCursor@@YAXPEAUtagREADERINFO@@I@Z; PDB internal.
inline void global_ReaderSetCursor(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70948U)));
    target(p0, p1);
}

// RVA 0x70E98; ?ParseReasonCode@@YAHPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ParseReasonCode(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70E98U)));
    return target(p0, p1);
}

// RVA 0x716BC; ?xxxNextAniIconStep@@YAXPEAUtagSTAT@@@Z; PDB internal.
inline void global_xxxNextAniIconStep(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x716BCU)));
    target(p0);
}

// RVA 0x71768; ?xxxSetStaticImage@@YAPEAXPEAUtagSTAT@@PEAXH@Z; PDB internal.
[[nodiscard]] inline void* global_xxxSetStaticImage(void* p0, void* p1, std::int32_t p2) {
    using Fn = void* (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71768U)));
    return target(p0, p1, p2);
}

// RVA 0x719B0; ?xxxStaticLoadImage@@YAXPEAUtagSTAT@@PEAG@Z; PDB internal.
inline void global_xxxStaticLoadImage(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x719B0U)));
    target(p0, p1);
}

// RVA 0x71B28; ?AllocAndSetDDEData@@YAPEAXPEAEKGG@Z; PDB internal.
[[nodiscard]] inline void* global_AllocAndSetDDEData(void* p0, std::uint32_t p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71B28U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x725AC; ?ClStartAdvise@@YAHPEAUtagXACT_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ClStartAdvise(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x725ACU)));
    return target(p0);
}

// RVA 0x72690; ?ClStartExecute@@YAHPEAUtagXACT_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ClStartExecute(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72690U)));
    return target(p0);
}

// RVA 0x72734; ?ClStartPoke@@YAHPEAUtagXACT_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ClStartPoke(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72734U)));
    return target(p0);
}

// RVA 0x727C0; ?ClStartRequest@@YAHPEAUtagXACT_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ClStartRequest(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x727C0U)));
    return target(p0);
}

// RVA 0x7284C; ?ClStartUnadvise@@YAHPEAUtagXACT_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ClStartUnadvise(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7284CU)));
    return target(p0);
}

// RVA 0x72930; ?ExtractDDEDataInfo@@YAHPEAXPEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ExtractDDEDataInfo(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72930U)));
    return target(p0, p1, p2);
}

// RVA 0x72984; ?MaybeTranslateExecuteData@@YAPEAXPEAXHHH@Z; PDB internal.
[[nodiscard]] inline void* global_MaybeTranslateExecuteData(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void* (*)(void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72984U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x73670; ?SvStartAdviseUpdate@@YAHPEAUtagXACT_INFO@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SvStartAdviseUpdate(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73670U)));
    return target(p0, p1);
}

// RVA 0x73834; ?TransactionComplete@@YAHPEAUtagXACT_INFO@@PEAUHDDEDATA__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TransactionComplete(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73834U)));
    return target(p0, p1);
}

// RVA 0x739C0; ?UnpackAndFreeDDEMLDataHandle@@YAPEAXPEAUHDDEDATA__@@H@Z; PDB internal.
[[nodiscard]] inline void* global_UnpackAndFreeDDEMLDataHandle(void* p0, std::int32_t p1) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x739C0U)));
    return target(p0, p1);
}

// RVA 0x73A4C; ?_ValidatePointerTargetingInput@@YAHPEBUtagTOUCH_HIT_TESTING_INPUT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__ValidatePointerTargetingInput(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73A4CU)));
    return target(p0);
}

// RVA 0x74190; ?AllocUMHandle@@YAPEAUtagUMHANDLEENTRY@@PEAUtagUMHANDLELIST@@PEAUtagTHREADINFO@@IPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_AllocUMHandle(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = void* (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74190U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x742B0; ?FreeUMHandleEntry@@YAXPEAUtagUMHANDLELIST@@PEAUtagUMHANDLEENTRY@@@Z; PDB internal.
inline void global_FreeUMHandleEntry(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x742B0U)));
    target(p0, p1);
}

// RVA 0x74348; ?GrowUMHandleList@@YAHPEAUtagUMHANDLELIST@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GrowUMHandleList(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74348U)));
    return target(p0);
}

// RVA 0x74428; ?LockUMHandleList@@YAHPEAUtagUMHANDLELIST@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LockUMHandleList(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74428U)));
    return target(p0);
}

// RVA 0x74454; ?TransferUMHandle@@YAPEAXPEAUtagUMHANDLELIST@@PEAXPEAUtagTHREADINFO@@@Z; PDB internal.
[[nodiscard]] inline void* global_TransferUMHandle(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74454U)));
    return target(p0, p1, p2);
}

// RVA 0x744E4; ?UMHandleActiveEntryFromHandle@@YAPEAUtagUMHANDLEENTRY@@QEAUtagUMHANDLELIST@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_UMHandleActiveEntryFromHandle(const void* p0, void* p1) {
    using Fn = void* (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x744E4U)));
    return target(p0, p1);
}

// RVA 0x74514; ?UnlockUMHandleList@@YAHPEAUtagUMHANDLELIST@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UnlockUMHandleList(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74514U)));
    return target(p0);
}

// RVA 0x74540; ?AddLink@@YAHPEAUtagCONV_INFO@@GGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AddLink(void* p0, std::uint16_t p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74540U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x74704; ?DeleteLinkCount@@YAXPEAUtagCL_INSTANCE_INFO@@PEAUtagLINK_COUNT@@@Z; PDB internal.
inline void global_DeleteLinkCount(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74704U)));
    target(p0, p1);
}

// RVA 0x74780; ?GetCurrentProcessName@@YAHPEAGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetCurrentProcessName(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74780U)));
    return target(p0, p1);
}

// RVA 0x748D0; ?AnimDec@@YAHHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AnimDec(std::int32_t p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x748D0U)));
    return target(p0, p1, p2);
}

// RVA 0x748F0; ?AnimInc@@YAHHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AnimInc(std::int32_t p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x748F0U)));
    return target(p0, p1, p2);
}

// RVA 0x74908; ?AnimateBlend@@YAHPEAUtagWND@@PEAUHDC__@@1KHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AnimateBlend(void* p0, void* p1, void* p2, std::uint32_t p3, std::int32_t p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74908U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x74C1C; ?ShowWindowNoRepaint@@YAXPEAUtagWND@@@Z; PDB internal.
inline void global_ShowWindowNoRepaint(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74C1CU)));
    target(p0);
}

// RVA 0x74C70; ?SmoothScrollWindowEx@@YAHPEAUHWND__@@HHPEBUtagRECT@@1PEAUHRGN__@@PEAU2@KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SmoothScrollWindowEx(void* p0, std::int32_t p1, std::int32_t p2, const void* p3, const void* p4, void* p5, void* p6, std::uint32_t p7, std::uint32_t p8) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74C70U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x7533C; ?TakeWindowSnapshot@@YAPEAUHBITMAP__@@PEAUHWND__@@PEAUHDC__@@1@Z; PDB internal.
[[nodiscard]] inline void* global_TakeWindowSnapshot(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7533CU)));
    return target(p0, p1, p2);
}

// RVA 0x7644C; ?AbandonTransaction@@YAXPEAUtagCONV_INFO@@PEAUtagXACT_INFO@@@Z; PDB internal.
inline void global_AbandonTransaction(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7644CU)));
    target(p0, p1);
}

// RVA 0x7646C; ?GetConvContext@@YAXPEAUHWND__@@PEAJ@Z; PDB internal.
inline void global_GetConvContext(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7646CU)));
    target(p0, p1);
}

// RVA 0x764AC; ?LinkTransaction@@YAXPEAUtagXACT_INFO@@@Z; PDB internal.
inline void global_LinkTransaction(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x764ACU)));
    target(p0);
}

// RVA 0x764D4; ?UnlinkTransaction@@YAXPEAUtagXACT_INFO@@@Z; PDB internal.
inline void global_UnlinkTransaction(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x764D4U)));
    target(p0);
}

// RVA 0x764F8; ?UpdateLinkIfChanged@@YAHPEAUtagADVISE_LINK@@PEAUtagXACT_INFO@@PEAUtagCONV_INFO@@0PEAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UpdateLinkIfChanged(void* p0, void* p1, void* p2, void* p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x764F8U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x765E4; ?ValidateTransaction@@YAHPEAUHCONV__@@PEAXPEAPEAUtagCONV_INFO@@PEAPEAUtagXACT_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ValidateTransaction(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x765E4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x77304; ?InternalFindWindowExA@@YAPEAUHWND__@@PEAU1@0PEBD1K@Z; PDB internal.
[[nodiscard]] inline void* global_InternalFindWindowExA(void* p0, void* p1, const void* p2, const void* p3, std::uint32_t p4) {
    using Fn = void* (*)(void*, void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77304U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x77400; ?StringDuplicateA@@YAPEADPEBD@Z; PDB internal.
[[nodiscard]] inline void* global_StringDuplicateA(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77400U)));
    return target(p0);
}

// RVA 0x78000; ?GetSystemModulePath@@YAIKPEAGKPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetSystemModulePath(std::uint32_t p0, void* p1, std::uint32_t p2, const void* p3) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78000U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x780D0; ?IMEIndicatorGetMenuIDData@@YAHPEAIPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IMEIndicatorGetMenuIDData(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x780D0U)));
    return target(p0, p1);
}

// RVA 0x784A8; ?ImeRunHelp@@YAXPEAG@Z; PDB internal.
inline void global_ImeRunHelp(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x784A8U)));
    target(p0);
}

// RVA 0x78920; ?DirectedYield@@YAXK@Z; PDB internal.
inline void global_DirectedYield(std::uint32_t p0) {
    using Fn = void (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78920U)));
    target(p0);
}

// RVA 0x78930; ?GetClientKeyboardType@@YAHPEAU_CLIENTKEYBOARDTYPE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetClientKeyboardType(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78930U)));
    return target(p0);
}

// RVA 0x78A30; ?GetClipboardCodePage@@YAIKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetClipboardCodePage(std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78A30U)));
    return target(p0, p1);
}

// RVA 0x78A9C; ?GetServerIMEKeyboardLayout@@YAKPEAG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetServerIMEKeyboardLayout(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78A9CU)));
    return target(p0);
}

// RVA 0x79160; ?RegisterClassWOWA@@YAGPEAUtagWNDCLASSA@@PEAUtagWOWCLS@@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_RegisterClassWOWA(void* p0, void* p1) {
    using Fn = std::uint16_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79160U)));
    return target(p0, p1);
}

// RVA 0x791E8; ?SetWindowState@@YAXPEAUtagWND@@I@Z; PDB internal.
inline void global_SetWindowState(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x791E8U)));
    target(p0, p1);
}

// RVA 0x79430; ?WOWCleanup@@YAHPEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WOWCleanup(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79430U)));
    return target(p0, p1);
}

// RVA 0x79440; ?WOWModuleUnload@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WOWModuleUnload(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79440U)));
    return target(p0);
}

// RVA 0x79450; ?WowGetDefWindowProcBits@@YAGPEAEG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_WowGetDefWindowProcBits(void* p0, std::uint16_t p1) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79450U)));
    return target(p0, p1);
}

// RVA 0x7A3B8; ?SetVideoTimeout@@YAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SetVideoTimeout(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A3B8U)));
    return target(p0);
}

// RVA 0x7A550; ?DispatchLocalAlloc@@YAPEAXIIPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_DispatchLocalAlloc(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = void* (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A550U)));
    return target(p0, p1, p2);
}

// RVA 0x7A560; ?DispatchLocalFree@@YAPEAXPEAX0@Z; PDB internal.
[[nodiscard]] inline void* global_DispatchLocalFree(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A560U)));
    return target(p0, p1);
}

// RVA 0x7A570; ?DispatchLocalLock@@YAPEAXPEAX0@Z; PDB internal.
[[nodiscard]] inline void* global_DispatchLocalLock(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A570U)));
    return target(p0, p1);
}

// RVA 0x7A580; ?DispatchLocalReAlloc@@YAPEAXPEAXII0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_DispatchLocalReAlloc(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A580U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x7A590; ?DispatchLocalSize@@YAIPEAX0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_DispatchLocalSize(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A590U)));
    return target(p0, p1);
}

// RVA 0x7A5A0; ?DispatchLocalUnlock@@YAHPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DispatchLocalUnlock(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A5A0U)));
    return target(p0, p1);
}

// RVA 0x7B8B0; ?InitClsMenuNameW@@YAHPEAUtagCLSMENUNAME@@PEBGPEAU_IN_STRING@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitClsMenuNameW(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B8B0U)));
    return target(p0, p1, p2);
}

// RVA 0x7BAC0; ?InitTask@@YAHIKKPEBD0KKKKKKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitTask(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, const void* p3, const void* p4, std::uint32_t p5, std::uint32_t p6, std::uint32_t p7, std::uint32_t p8, std::uint32_t p9, std::uint32_t p10, std::uint32_t p11) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, const void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BAC0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x7BAE0; ?PowerSuspendResumeCallback@@YAKPEAXK0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PowerSuspendResumeCallback(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BAE0U)));
    return target(p0, p1, p2);
}

// RVA 0x7BB90; ?RealDrawCaption@@YAHPEAUHWND__@@PEAUHDC__@@PEBUtagRECT@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealDrawCaption(void* p0, void* p1, const void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BB90U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7CC70; ?GetMenuItemInfoInternalA@@YAHPEAUHMENU__@@IHPEAUtagMENUITEMINFOW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetMenuItemInfoInternalA(void* p0, std::uint32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CC70U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7ED84; ?AddNextContiguousRectangle@@YAPEAPEAUtagRECT@@PEAPEAU1@0I@Z; PDB internal.
[[nodiscard]] inline void* global_AddNextContiguousRectangle(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7ED84U)));
    return target(p0, p1, p2);
}

// RVA 0x7EF8C; ?CenterRectangles@@YAXPEAUtagRECT@@I@Z; PDB internal.
inline void global_CenterRectangles(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EF8CU)));
    target(p0, p1);
}

// RVA 0x7F030; ?RemoveGaps@@YAXPEAUtagRECT@@I@Z; PDB internal.
inline void global_RemoveGaps(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F030U)));
    target(p0, p1);
}

// RVA 0x7F164; ?RemoveOverlap@@YAPEAUtagRECT@@PEAU1@00@Z; PDB internal.
[[nodiscard]] inline void* global_RemoveOverlap(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F164U)));
    return target(p0, p1, p2);
}

// RVA 0x7F308; ?RemoveOverlaps@@YAXPEAUtagRECT@@I@Z; PDB internal.
inline void global_RemoveOverlaps(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F308U)));
    target(p0, p1);
}

// RVA 0x7F51C; ?DrawBox@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DrawBox(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F51CU)));
    return target(p0, p1, p2);
}

// RVA 0x7F7FC; ?DrawDiagonal@@YAHPEAUHDC__@@PEAUtagRECT@@PEAUHBRUSH__@@2I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DrawDiagonal(void* p0, void* p1, void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F7FCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x7F8B8; ?DrawDiagonalLine@@YAKPEAUHDC__@@PEAUtagRECT@@HHI@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_DrawDiagonalLine(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4) {
    using Fn = std::uint32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F8B8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x7FB10; ?DrawGrip@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DrawGrip(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB10U)));
    return target(p0, p1, p2);
}

// RVA 0x7FC6C; ?DrawIt@@YAHPEAUHDC__@@PEAUtagRECT@@IG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DrawIt(void* p0, void* p1, std::uint32_t p2, std::uint16_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FC6CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7FD94; ?DrawMenuMark@@YAHPEAUHDC__@@PEAUtagRECT@@II@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DrawMenuMark(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FD94U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7FE94; ?DrawScrollArrow@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DrawScrollArrow(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FE94U)));
    return target(p0, p1, p2);
}

// RVA 0x7FEC0; ?FillTriangle@@YAHPEAUHDC__@@PEAUtagRECT@@PEAUHBRUSH__@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FillTriangle(void* p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FEC0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7FF4C; ?FlipUserTextOutW@@YAHPEAUHDC__@@HHPEBGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FlipUserTextOutW(void* p0, std::int32_t p1, std::int32_t p2, const void* p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FF4CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x80034; ?GetCaptionChar@@YAGI@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_GetCaptionChar(std::uint32_t p0) {
    using Fn = std::uint16_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80034U)));
    return target(p0);
}

// RVA 0x806C0; ?AddPathEllipsis@@YAHPEAUHDC__@@PEAGHIHHPEAUDRAWTEXTDATA@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AddPathEllipsis(void* p0, void* p1, std::int32_t p2, std::uint32_t p3, std::int32_t p4, std::int32_t p5, void* p6, std::int32_t p7) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::uint32_t, std::int32_t, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x806C0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x808A8; ?UserIsFELineBreakEnd@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UserIsFELineBreakEnd(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x808A8U)));
    return target(p0);
}

// RVA 0x80A10; ?UserTextOutWInternal@@YAHPEAUHDC__@@HHPEBGIK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UserTextOutWInternal(void* p0, std::int32_t p1, std::int32_t p2, const void* p3, std::uint32_t p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80A10U)));
    return target(p0, p1, p2, p3, p4, p5);
}

} // namespace windissect_calls
