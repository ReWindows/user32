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
if (live_timestamp != 3331151859U || rva >= image_size) return nullptr;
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
namespace windissect_calls { inline constexpr const char* expected_binary_sha256 = "d01c10963508ffd503ce9c789dfc3eb1dd63340df3899b695e7775ef46edd966"; }

// RVA 0x1210; ?SLReplaceSel@@YAXPEAUtagED@@PEAD@Z; PDB internal.
inline void global_SLReplaceSel(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1210U)));
    target(p0, p1);
}

// RVA 0x13A4; ?MLInsertText@@YAKPEAUtagED@@PEADKH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MLInsertText(void* p0, void* p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13A4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1900; ?ECSize@@YAXPEAUtagED@@PEAUtagRECT@@H@Z; PDB internal.
inline void global_ECSize(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1900U)));
    target(p0, p1, p2);
}

// RVA 0x1B58; ?MLSize@@YAXPEAUtagED@@H@Z; PDB internal.
inline void global_MLSize(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B58U)));
    target(p0, p1);
}

// RVA 0x1BE8; ?MLUpdateiCaretLine@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_MLUpdateiCaretLine(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BE8U)));
    target(p0);
}

// RVA 0x1C98; ?MLDeleteText@@YAKPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MLDeleteText(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C98U)));
    return target(p0);
}

// RVA 0x1F48; ?MLIchToLine@@YAHPEAUtagED@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLIchToLine(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F48U)));
    return target(p0, p1);
}

// RVA 0x1FB8; ?LastFullVisible@@YAHPEAUtagLBIV@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LastFullVisible(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FB8U)));
    return target(p0);
}

// RVA 0x2018; ?ECInvalidateClient@@YAXPEAUtagED@@H@Z; PDB internal.
inline void global_ECInvalidateClient(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2018U)));
    target(p0, p1);
}

// RVA 0x20A4; ?ECCalcChangeSelection@@YAHPEAUtagED@@KKPEAUtagBLOCK@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECCalcChangeSelection(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20A4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x218C; ?xxxLBSetCurSel@@YAHPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBSetCurSel(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x218CU)));
    return target(p0, p1);
}

// RVA 0x22CC; ?xxxInsureVisible@@YAXPEAUtagLBIV@@HH@Z; PDB internal.
inline void global_xxxInsureVisible(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22CCU)));
    target(p0, p1, p2);
}

// RVA 0x2CDC; ?SLPaint@@YAXPEAUtagED@@PEAUHDC__@@@Z; PDB internal.
inline void global_SLPaint(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CDCU)));
    target(p0, p1);
}

// RVA 0x2E10; ?ECGetBrush@@YAPEAUHBRUSH__@@PEAUtagED@@PEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline void* global_ECGetBrush(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E10U)));
    return target(p0, p1);
}

// RVA 0x2E9C; ?ECGetControlBrush@@YAPEAUHBRUSH__@@PEAUtagED@@PEAUHDC__@@J@Z; PDB internal.
[[nodiscard]] inline void* global_ECGetControlBrush(void* p0, void* p1, std::int32_t p2) {
    using Fn = void* (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E9CU)));
    return target(p0, p1, p2);
}

// RVA 0x2F58; ?ECResetTextInfo@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_ECResetTextInfo(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F58U)));
    target(p0);
}

// RVA 0x30D8; ?ECEmptyUndo@@YAXPEAUtagUNDO@@@Z; PDB internal.
inline void global_ECEmptyUndo(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30D8U)));
    target(p0);
}

// RVA 0x3158; ?SLDrawText@@YAXPEAUtagED@@PEAUHDC__@@K@Z; PDB internal.
inline void global_SLDrawText(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3158U)));
    target(p0, p1, p2);
}

// RVA 0x3584; ?SLMouseMotion@@YAXPEAUtagED@@IIPEAUtagPOINT@@@Z; PDB internal.
inline void global_SLMouseMotion(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3584U)));
    target(p0, p1, p2, p3);
}

// RVA 0x388C; ?SLChangeSelection@@YAXPEAUtagED@@PEAUHDC__@@KK@Z; PDB internal.
inline void global_SLChangeSelection(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x388CU)));
    target(p0, p1, p2, p3);
}

// RVA 0x3AE0; ?SLScrollText@@YAHPEAUtagED@@PEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SLScrollText(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3AE0U)));
    return target(p0, p1);
}

// RVA 0x3D5C; ?MLScroll@@YAJPEAUtagED@@HHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLScroll(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D5CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x4418; ?NextWordLpkCallBack@@YAXPEAUtagED@@KHPEAK1@Z; PDB internal.
inline void global_NextWordLpkCallBack(void* p0, std::uint32_t p1, std::int32_t p2, void* p3, void* p4) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4418U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x44C4; ?SLMouseToIch@@YAKPEAUtagED@@PEAUHDC__@@PEAUtagPOINT@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_SLMouseToIch(void* p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44C4U)));
    return target(p0, p1, p2);
}

// RVA 0x4760; ?MLMouseToIch@@YAKPEAUtagED@@PEAUHDC__@@PEAUtagPOINT@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MLMouseToIch(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4760U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x4AF4; ?SLSetCaretPosition@@YAXPEAUtagED@@PEAUHDC__@@@Z; PDB internal.
inline void global_SLSetCaretPosition(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AF4U)));
    target(p0, p1);
}

// RVA 0x4BE0; ?ECImmSetCompositionWindow@@YAXPEAUtagED@@JJ@Z; PDB internal.
inline void global_ECImmSetCompositionWindow(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BE0U)));
    target(p0, p1, p2);
}

// RVA 0x4D90; ?ECSetText@@YAHPEAUtagED@@PEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECSetText(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D90U)));
    return target(p0, p1);
}

// RVA 0x4EDC; ?ECInsertText@@YAHPEAUtagED@@PEADPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECInsertText(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4EDCU)));
    return target(p0, p1, p2);
}

// RVA 0x5350; ?ECAdjustIch@@YAKPEAUtagED@@PEADK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECAdjustIch(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5350U)));
    return target(p0, p1, p2);
}

// RVA 0x5398; ?SLIchToLeftXPos@@YAHPEAUtagED@@PEAUHDC__@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SLIchToLeftXPos(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5398U)));
    return target(p0, p1, p2);
}

// RVA 0x5994; ?ECGetText@@YAKPEAUtagED@@KPEADH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECGetText(void* p0, std::uint32_t p1, void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5994U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x5A1C; ?MLBuildchLines@@YAXPEAUtagED@@KHHPEAJ1@Z; PDB internal.
inline void global_MLBuildchLines(void* p0, std::uint32_t p1, std::int32_t p2, std::int32_t p3, void* p4, void* p5) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A1CU)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x5F4C; ?MLInsertchLine@@YAHPEAUtagED@@KKH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLInsertchLine(void* p0, std::uint32_t p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F4CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6010; ?ECLock@@YAPEADPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline void* global_ECLock(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6010U)));
    return target(p0);
}

// RVA 0x60A8; ?ECUnlock@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_ECUnlock(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60A8U)));
    target(p0);
}

// RVA 0x68E4; ?xxxLBoxDoDeleteItems@@YAXPEAUtagLBIV@@@Z; PDB internal.
inline void global_xxxLBoxDoDeleteItems(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68E4U)));
    target(p0);
}

// RVA 0x692C; ?xxxLBoxDeleteItem@@YAXPEAUtagLBIV@@H@Z; PDB internal.
inline void global_xxxLBoxDeleteItem(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x692CU)));
    target(p0, p1);
}

// RVA 0x6A18; ?xxxDestroyLBox@@YAXPEAUtagLBIV@@PEAUtagWND@@@Z; PDB internal.
inline void global_xxxDestroyLBox(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A18U)));
    target(p0, p1);
}

// RVA 0x6B60; ?MLDrawText@@YAXPEAUtagED@@PEAUHDC__@@KKH@Z; PDB internal.
inline void global_MLDrawText(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::int32_t p4) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B60U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x7214; ?MLPaint@@YAXPEAUtagED@@PEAUHDC__@@PEAUtagRECT@@@Z; PDB internal.
inline void global_MLPaint(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7214U)));
    target(p0, p1, p2);
}

// RVA 0x7318; ?xxxBNInitDC@@YAPEAUHBRUSH__@@PEAUtagBUTN@@PEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline void* global_xxxBNInitDC(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7318U)));
    return target(p0, p1);
}

// RVA 0x7440; ?xxxLBSize@@YAXPEAUtagLBIV@@HH@Z; PDB internal.
inline void global_xxxLBSize(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7440U)));
    target(p0, p1, p2);
}

// RVA 0x7784; ?xxxLBSetFont@@YAXPEAUtagLBIV@@PEAXH@Z; PDB internal.
inline void global_xxxLBSetFont(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7784U)));
    target(p0, p1, p2);
}

// RVA 0x78E0; ?RepaintButton@@YAXPEAUtagBUTN@@@Z; PDB internal.
inline void global_RepaintButton(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78E0U)));
    target(p0);
}

// RVA 0x8208; ?ECGetEditDC@@YAPEAUHDC__@@PEAUtagED@@H@Z; PDB internal.
[[nodiscard]] inline void* global_ECGetEditDC(void* p0, std::int32_t p1) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8208U)));
    return target(p0, p1);
}

// RVA 0x828C; ?ECSetEditClip@@YAXPEAUtagED@@PEAUHDC__@@H@Z; PDB internal.
inline void global_ECSetEditClip(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x828CU)));
    target(p0, p1, p2);
}

// RVA 0x83B8; ?LBSetCItemFullMax@@YAXPEAUtagLBIV@@@Z; PDB internal.
inline void global_LBSetCItemFullMax(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83B8U)));
    target(p0);
}

// RVA 0x8414; ?xxxBNGetDC@@YAPEAUHDC__@@PEAUtagBUTN@@PEAPEAUHBRUSH__@@@Z; PDB internal.
[[nodiscard]] inline void* global_xxxBNGetDC(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8414U)));
    return target(p0, p1);
}

// RVA 0x847C; ?StaticRepaint@@YAXPEAUtagSTAT@@@Z; PDB internal.
inline void global_StaticRepaint(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x847CU)));
    target(p0);
}

// RVA 0x8530; ?xxxStaticPaint@@YAXPEAUtagSTAT@@PEAUHDC__@@H@Z; PDB internal.
inline void global_xxxStaticPaint(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8530U)));
    target(p0, p1, p2);
}

// RVA 0x89C8; ?xxxLBInsertItem@@YAHPEAUtagLBIV@@PEAGHI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBInsertItem(void* p0, void* p1, std::int32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89C8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x9028; ?xxxLBShowHideScrollBars@@YAXPEAUtagLBIV@@@Z; PDB internal.
inline void global_xxxLBShowHideScrollBars(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9028U)));
    target(p0);
}

// RVA 0x9108; ?xxxCheckRedraw@@YAXPEAUtagLBIV@@HH@Z; PDB internal.
inline void global_xxxCheckRedraw(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9108U)));
    target(p0, p1, p2);
}

// RVA 0x9158; ?CItemInWindow@@YAHPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CItemInWindow(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9158U)));
    return target(p0, p1);
}

// RVA 0x9234; ?xxxSetLBScrollParms@@YAHPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxSetLBScrollParms(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9234U)));
    return target(p0, p1);
}

// RVA 0x9494; ?xxxNewITopEx@@YAXPEAUtagLBIV@@HK@Z; PDB internal.
inline void global_xxxNewITopEx(void* p0, std::int32_t p1, std::uint32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9494U)));
    target(p0, p1, p2);
}

// RVA 0x95AC; ?xxxLBInvalidateRect@@YAHPEAUtagLBIV@@PEAUtagRECT@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBInvalidateRect(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95ACU)));
    return target(p0, p1, p2);
}

// RVA 0xA1B4; ?IsMetaFile@@YAHPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsMetaFile(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1B4U)));
    return target(p0);
}

// RVA 0xA1E8; ?GetCaptionChar@@YAGI@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_GetCaptionChar(std::uint32_t p0) {
    using Fn = std::uint16_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1E8U)));
    return target(p0);
}

// RVA 0xA220; ?xxxBNDrawText@@YAXPEAUtagBUTN@@PEAUHDC__@@HH@Z; PDB internal.
inline void global_xxxBNDrawText(void* p0, void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA220U)));
    target(p0, p1, p2, p3);
}

// RVA 0xA704; ?xxxBNPaint@@YAXPEAUtagBUTN@@PEAUHDC__@@@Z; PDB internal.
inline void global_xxxBNPaint(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA704U)));
    target(p0, p1);
}

// RVA 0xB3B4; ?IncGlobalAtomCount@@YAGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_IncGlobalAtomCount(std::uint16_t p0) {
    using Fn = std::uint16_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3B4U)));
    return target(p0);
}

// RVA 0xB4E4; ?InitLookaside@@YAJPEAU_LOOKASIDE@@KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitLookaside(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4E4U)));
    return target(p0, p1, p2);
}

// RVA 0xB60C; ?FlipUserTextOutW@@YAHPEAUHDC__@@HHPEBGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FlipUserTextOutW(void* p0, std::int32_t p1, std::int32_t p2, const void* p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB60CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xB694; ?DrawMenuMark@@YAHPEAUHDC__@@PEAUtagRECT@@II@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DrawMenuMark(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB694U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB8F0; ?LoadBmp@@YAPEAUHBITMAP__@@PEAUHINSTANCE__@@PEBGHHI@Z; PDB internal.
[[nodiscard]] inline void* global_LoadBmp(void* p0, const void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4) {
    using Fn = void* (*)(void*, const void*, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xBF0C; ?PaintRect@@YAHPEAUHWND__@@0PEAUHDC__@@PEAUHBRUSH__@@PEAUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PaintRect(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBF0CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xC18C; ?FreeLookasideEntry@@YAXPEAU_LOOKASIDE@@PEAX@Z; PDB internal.
inline void global_FreeLookasideEntry(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC18CU)));
    target(p0, p1);
}

// RVA 0xC320; ?BuildHwndList@@YAKPEAUHDESK__@@PEAUHWND__@@HHKPEAPEAU_tagHWNDCACHE@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_BuildHwndList(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::uint32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC320U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xC4B8; ?DestroyIMEUI@@YAXPEAUtagIMEUI@@@Z; PDB internal.
inline void global_DestroyIMEUI(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC4B8U)));
    target(p0);
}

// RVA 0xC514; ?AllocLookasideEntry@@YAPEAXPEAU_LOOKASIDE@@@Z; PDB internal.
[[nodiscard]] inline void* global_AllocLookasideEntry(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC514U)));
    return target(p0);
}

// RVA 0xC5A4; ?CtfLoadThreadLayout@@YAXPEAUtagIMEUI@@@Z; PDB internal.
inline void global_CtfLoadThreadLayout(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5A4U)));
    target(p0);
}

// RVA 0xD1F8; ?SendRegisterMessageToClass@@YAXGIGPEAUHWND__@@H@Z; PDB internal.
inline void global_SendRegisterMessageToClass(std::uint16_t p0, std::uint32_t p1, std::uint16_t p2, void* p3, std::int32_t p4) {
    using Fn = void (*)(std::uint16_t, std::uint32_t, std::uint16_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD1F8U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0xD730; ?GetWindowWorker@@YAPEAUtagWND@@PEAU1@IH@Z; PDB internal.
[[nodiscard]] inline void* global_GetWindowWorker(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void* (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD730U)));
    return target(p0, p1, p2);
}

// RVA 0xDA10; ?AllowImmersiveWindowWalks@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_AllowImmersiveWindowWalks() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDA10U)));
    return target();
}

// RVA 0xDB38; ?FocusSetIMCContext@@YAXPEAUHWND__@@H@Z; PDB internal.
inline void global_FocusSetIMCContext(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDB38U)));
    target(p0, p1);
}

// RVA 0xE560; ?_PeekMessage@@YAHPEAUtagMSG@@PEAUHWND__@@IIIIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PeekMessage(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, std::int32_t p6) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE560U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xF050; ?ValidateHwndNoRip@@YAPEAUtagWND@@PEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline void* global_ValidateHwndNoRip(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF050U)));
    return target(p0);
}

// RVA 0xFCD0; ?_MonitorFromWindowInternal@@YAPEAUtagMONITOR@@PEAUtagWND@@KH@Z; PDB internal.
[[nodiscard]] inline void* global__MonitorFromWindowInternal(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void* (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFCD0U)));
    return target(p0, p1, p2);
}

// RVA 0x10C14; ?GetPrimaryMonitor@@YAPEAUtagMONITOR@@XZ; PDB internal.
[[nodiscard]] inline void* global_GetPrimaryMonitor() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10C14U)));
    return target();
}

// RVA 0x10FB0; ?GetCurrentThreadCompositedDpiContext@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetCurrentThreadCompositedDpiContext() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10FB0U)));
    return target();
}

// RVA 0x11D00; ?REBASESHAREDPTR@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_REBASESHAREDPTR(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11D00U)));
    return target(p0);
}

// RVA 0x11D1C; ?InitProcessDpiAwareness@@YAXXZ; PDB internal.
inline void global_InitProcessDpiAwareness() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11D1CU)));
    target();
}

// RVA 0x12550; ?RealAdjustWindowRectEx@@YAHPEAUtagRECT@@KHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealAdjustWindowRectEx(void* p0, std::uint32_t p1, std::int32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12550U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x12AE0; ?ValidateDpiAwarenessContextEx@@YAKPEAUDPI_AWARENESS_CONTEXT__@@_N@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ValidateDpiAwarenessContextEx(void* p0, bool p1) {
    using Fn = std::uint32_t (*)(void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12AE0U)));
    return target(p0, p1);
}

// RVA 0x12BFC; ?IsDpiValid@@YA_NI@Z; PDB internal.
[[nodiscard]] inline bool global_IsDpiValid(std::uint32_t p0) {
    using Fn = bool (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12BFCU)));
    return target(p0);
}

// RVA 0x13320; ?_BeginIfHookedUserApiHook@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global__BeginIfHookedUserApiHook() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13320U)));
    return target();
}

// RVA 0x13360; ?IsInsideUserApiHook@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsInsideUserApiHook() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13360U)));
    return target();
}

// RVA 0x13978; ?GetResizeBorderWidthForDpiWithAppCompat2@@YAHIK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetResizeBorderWidthForDpiWithAppCompat2(std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13978U)));
    return target(p0, p1);
}

// RVA 0x17380; ?ValidateHwnd@@YAPEAUtagWND@@PEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline void* global_ValidateHwnd(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17380U)));
    return target(p0);
}

// RVA 0x18A90; ?SetThreadDpiAwarenessContextFromWindow@@YAKPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_SetThreadDpiAwarenessContextFromWindow(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18A90U)));
    return target(p0);
}

// RVA 0x18E20; ?_GetWindowLong@@YAKPEAUtagWND@@HH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__GetWindowLong(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18E20U)));
    return target(p0, p1, p2);
}

// RVA 0x19730; ?_EndDManipHook@@YAXXZ; PDB internal.
inline void global__EndDManipHook() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19730U)));
    target();
}

// RVA 0x19B30; ?_BeginIfHookedDManipHook@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global__BeginIfHookedDManipHook() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19B30U)));
    return target();
}

// RVA 0x1A744; ?ValidateDialogPwnd@@YAHPEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ValidateDialogPwnd(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A744U)));
    return target(p0);
}

// RVA 0x1AA14; ?ImeMarkUsedContext@@YAXPEAUHWND__@@PEAUHIMC__@@@Z; PDB internal.
inline void global_ImeMarkUsedContext(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AA14U)));
    target(p0, p1);
}

// RVA 0x1AFD8; ?ImeSetImc@@YAXPEAUtagIMEUI@@PEAUHIMC__@@@Z; PDB internal.
inline void global_ImeSetImc(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AFD8U)));
    target(p0, p1);
}

// RVA 0x1B050; ?CreateIMEUI@@YAPEAUHWND__@@PEAUtagIMEUI@@PEAUHKL__@@@Z; PDB internal.
[[nodiscard]] inline void* global_CreateIMEUI(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B050U)));
    return target(p0, p1);
}

// RVA 0x1B558; ?ImeIsUsableContext@@YAHPEAUHWND__@@PEAUHIMC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ImeIsUsableContext(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B558U)));
    return target(p0, p1);
}

// RVA 0x1BECC; ?GetMenuItemInfoInternalW@@YAHPEAUHMENU__@@IHPEAUtagMENUITEMINFOW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetMenuItemInfoInternalW(void* p0, std::uint32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BECCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1C234; ?ValidateMENUITEMINFO@@YAHPEAUtagMENUITEMINFOW@@0KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ValidateMENUITEMINFO(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C234U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1C804; ?ThunkedMenuItemInfo@@YAHPEAUHMENU__@@IHHPEAUtagMENUITEMINFOW@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThunkedMenuItemInfo(void* p0, std::uint32_t p1, std::int32_t p2, std::int32_t p3, void* p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C804U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1C9A8; ?ImeWndCreateHandler@@YAJPEAUtagIMEUI@@PEAUtagCREATESTRUCTW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ImeWndCreateHandler(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C9A8U)));
    return target(p0, p1);
}

// RVA 0x1CA4C; ?SendOpenStatusNotify@@YAXPEAUtagIMEUI@@PEAUHWND__@@H@Z; PDB internal.
inline void global_SendOpenStatusNotify(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CA4CU)));
    target(p0, p1, p2);
}

// RVA 0x1CC5C; ?GetMenuItemInfoInternalA@@YAHPEAUHMENU__@@IHPEAUtagMENUITEMINFOW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetMenuItemInfoInternalA(void* p0, std::uint32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CC5CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1D4C0; ?SwitchWindowsMenus@@YAHPEAUHMENU__@@00@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SwitchWindowsMenus(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D4C0U)));
    return target(p0, p1, p2);
}

// RVA 0x1D55C; ?MDISetMenu@@YAPEAUHMENU__@@PEAUtagWND@@HPEAU1@1@Z; PDB internal.
[[nodiscard]] inline void* global_MDISetMenu(void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = void* (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D55CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1D704; ?AppendToWindowsMenu@@YAHPEAUtagWND@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AppendToWindowsMenu(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D704U)));
    return target(p0, p1);
}

// RVA 0x1D884; ?MakeMenuItem@@YAXPEAGIPEAUtagWND@@@Z; PDB internal.
inline void global_MakeMenuItem(void* p0, std::uint32_t p1, void* p2) {
    using Fn = void (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D884U)));
    target(p0, p1, p2);
}

// RVA 0x1DA58; ?ModifyMenuItem@@YAXPEAUtagWND@@@Z; PDB internal.
inline void global_ModifyMenuItem(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DA58U)));
    target(p0);
}

// RVA 0x1E99C; ?ChildMinMaxInfo@@YAXPEAUtagWND@@PEAUtagMINMAXINFO@@@Z; PDB internal.
inline void global_ChildMinMaxInfo(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E99CU)));
    target(p0, p1);
}

// RVA 0x1EF0C; ?xxxSetFrameTitle@@YAXPEAUtagWND@@0PEAG@Z; PDB internal.
inline void global_xxxSetFrameTitle(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EF0CU)));
    target(p0, p1, p2);
}

// RVA 0x1F1D8; ?xxxChildResize@@YAXPEAUtagWND@@I@Z; PDB internal.
inline void global_xxxChildResize(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F1D8U)));
    target(p0, p1);
}

// RVA 0x1F360; ?xxxMDIDestroy@@YAXPEAUtagWND@@PEAUHWND__@@@Z; PDB internal.
inline void global_xxxMDIDestroy(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F360U)));
    target(p0, p1);
}

// RVA 0x1F468; ?ShiftMenuIDs@@YAXPEAUtagWND@@0@Z; PDB internal.
inline void global_ShiftMenuIDs(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F468U)));
    target(p0, p1);
}

// RVA 0x1F50C; ?RecalculateScrollRanges@@YAXPEAUtagWND@@H@Z; PDB internal.
inline void global_RecalculateScrollRanges(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F50CU)));
    target(p0, p1);
}

// RVA 0x1F558; ?MDIAddSysMenu@@YAHPEAUHMENU__@@PEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MDIAddSysMenu(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F558U)));
    return target(p0, p1);
}

// RVA 0x1F5C8; ?SetWindowState@@YAXPEAUtagWND@@I@Z; PDB internal.
inline void global_SetWindowState(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F5C8U)));
    target(p0, p1);
}

// RVA 0x1F5FC; ?ClearWindowState@@YAXPEAUtagWND@@I@Z; PDB internal.
inline void global_ClearWindowState(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F5FCU)));
    target(p0, p1);
}

// RVA 0x1F62C; ?xxxMDIActivate@@YAXPEAUtagWND@@0@Z; PDB internal.
inline void global_xxxMDIActivate(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F62CU)));
    target(p0, p1);
}

// RVA 0x1F8F4; ?xxxMDINext@@YAXPEAUtagWND@@0H@Z; PDB internal.
inline void global_xxxMDINext(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F8F4U)));
    target(p0, p1, p2);
}

// RVA 0x1FB70; ?SkipChunk@@YAHPEAU_FILEINFO@@PEAU_RTAG@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SkipChunk(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FB70U)));
    return target(p0, p1);
}

// RVA 0x1FCA0; ?CreateIcoCurIndirect@@YAPEAUHICON__@@PEAUtagCURSORDATA@@IIPEBE1@Z; PDB internal.
[[nodiscard]] inline void* global_CreateIcoCurIndirect(void* p0, std::uint32_t p1, std::uint32_t p2, const void* p3, const void* p4) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FCA0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1FF6C; ?LoadCursorIconFromFileMap@@YAPEAXPEAU_FILEINFO@@PEAPEAGKKKPEAH@Z; PDB internal.
[[nodiscard]] inline void* global_LoadCursorIconFromFileMap(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, void* p5) {
    using Fn = void* (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FF6CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x20270; ?ReadChunk@@YAHPEAU_FILEINFO@@PEAU_RTAG@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReadChunk(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20270U)));
    return target(p0, p1, p2);
}

// RVA 0x202C8; ?CreateAniIcon@@YAPEAUHICON__@@PEBGPEAGHPEAKHPEAPEAU1@K2K@Z; PDB internal.
[[nodiscard]] inline void* global_CreateAniIcon(const void* p0, void* p1, std::int32_t p2, void* p3, std::int32_t p4, void* p5, std::uint32_t p6, void* p7, std::uint32_t p8) {
    using Fn = void* (*)(const void*, void*, std::int32_t, void*, std::int32_t, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x202C8U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x204BC; ?RtlLoadObjectFromDIBFile@@YAPEAXPEBGPEAGKKI@Z; PDB internal.
[[nodiscard]] inline void* global_RtlLoadObjectFromDIBFile(const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = void* (*)(const void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x204BCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x20E70; ?ReadFilePtr@@YAHPEAU_FILEINFO@@PEAPEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReadFilePtr(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20E70U)));
    return target(p0, p1, p2);
}

// RVA 0x20EA8; ?ReadIconGuts@@YAPEAUtagCURSORRESOURCE@@PEAU_FILEINFO@@PEAKPEAUtagNEWHEADER@@HPEAPEAGHHK@Z; PDB internal.
[[nodiscard]] inline void* global_ReadIconGuts(void* p0, void* p1, void* p2, std::int32_t p3, void* p4, std::int32_t p5, std::int32_t p6, std::uint32_t p7) {
    using Fn = void* (*)(void*, void*, void*, std::int32_t, void*, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20EA8U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x21254; ?ReadIconFromFileMap@@YAPEAUHICON__@@PEAU_FILEINFO@@HKKK@Z; PDB internal.
[[nodiscard]] inline void* global_ReadIconFromFileMap(void* p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = void* (*)(void*, std::int32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21254U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x21368; ?LoadAniIcon@@YAPEAUHICON__@@PEAU_FILEINFO@@PEAGKKK@Z; PDB internal.
[[nodiscard]] inline void* global_LoadAniIcon(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = void* (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21368U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x2181C; ?ReadFilePtrCopy@@YAHPEAU_FILEINFO@@PEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReadFilePtrCopy(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2181CU)));
    return target(p0, p1, p2);
}

// RVA 0x21874; ?GetNextFilePtr@@YAPEAEQEAU_FILEINFO@@K@Z; PDB internal.
[[nodiscard]] inline void* global_GetNextFilePtr(const void* p0, std::uint32_t p1) {
    using Fn = void* (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21874U)));
    return target(p0, p1);
}

// RVA 0x21C54; ?GetIconIdEx@@YAIPEAUHINSTANCE__@@PEAXPEBGKKIPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetIconIdEx(void* p0, void* p1, const void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, void* p6) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21C54U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x21E10; ?_SetCursorIconData@@YAHPEAUHICON__@@PEAUtagCURSORDATA@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__SetCursorIconData(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21E10U)));
    return target(p0, p1, p2);
}

// RVA 0x21F9C; ?CreateIcoCur@@YAPEAUHICON__@@PEAUtagCURSORDATA@@@Z; PDB internal.
[[nodiscard]] inline void* global_CreateIcoCur(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21F9CU)));
    return target(p0);
}

// RVA 0x22004; ?LookupIconIdFromDirectoryWorker@@YAHPEAEHHHKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LookupIconIdFromDirectoryWorker(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22004U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x2208C; ?CheckImageSize@@YAHPEFAUtagBITMAPINFOHEADER@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckImageSize(const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2208CU)));
    return target(p0, p1);
}

// RVA 0x22198; ?ChangeDibColors@@YAXPEAUtagBITMAPINFOHEADER@@I@Z; PDB internal.
inline void global_ChangeDibColors(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22198U)));
    target(p0, p1);
}

// RVA 0x22338; ?RtlGetIdFromDirectory@@YAHPEAEHHHKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RtlGetIdFromDirectory(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22338U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x2248C; ?GetBestImage@@YAIPEAUtagRESDIR@@IHHIH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetBestImage(void* p0, std::uint32_t p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, std::int32_t p5) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::int32_t, std::int32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2248CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x22864; ?GetResourceBpp@@YAIPEAUtagRESDIR@@H@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetResourceBpp(void* p0, std::int32_t p1) {
    using Fn = std::uint32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22864U)));
    return target(p0, p1);
}

// RVA 0x2299C; ?GetIcoCurBpp@@YAKI@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetIcoCurBpp(std::uint32_t p0) {
    using Fn = std::uint32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2299CU)));
    return target(p0);
}

// RVA 0x22A20; ?ConvertPNGToDIBIcon@@YAPEAXPEAEK@Z; PDB internal.
[[nodiscard]] inline void* global_ConvertPNGToDIBIcon(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22A20U)));
    return target(p0, p1);
}

// RVA 0x22D8C; ?ConvertDIBIcon@@YAPEAUHICON__@@PEAUtagBITMAPINFOHEADER@@KPEAUHINSTANCE__@@PEBGHKKI@Z; PDB internal.
[[nodiscard]] inline void* global_ConvertDIBIcon(void* p0, std::uint32_t p1, void* p2, const void* p3, std::int32_t p4, std::uint32_t p5, std::uint32_t p6, std::uint32_t p7) {
    using Fn = void* (*)(void*, std::uint32_t, void*, const void*, std::int32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22D8CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x23428; ?GetIcoCurWidth@@YAKKHIK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetIcoCurWidth(std::uint32_t p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::uint32_t (*)(std::uint32_t, std::int32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23428U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2395C; ?CopyBmp@@YAPEAUHBITMAP__@@PEAU1@HHIPEAUtagBITMAPINFOHEADER@@@Z; PDB internal.
[[nodiscard]] inline void* global_CopyBmp(void* p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3, void* p4) {
    using Fn = void* (*)(void*, std::int32_t, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2395CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x23A54; ?ConvertDIBBitmap@@YAPEAUHBITMAP__@@PEFAUtagBITMAPINFOHEADER@@KKKIPEAU2@PEAPEAU2@PEAPEADPEAK@Z; PDB internal.
[[nodiscard]] inline void* global_ConvertDIBBitmap(const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, void* p5, void* p6, void* p7, void* p8) {
    using Fn = void* (*)(const void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23A54U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x23DE4; ?CopyDibHdr@@YAPEAUtagBITMAPINFOHEADER@@PEFAU1@KPEAPEADPEAH@Z; PDB internal.
[[nodiscard]] inline void* global_CopyDibHdr(const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = void* (*)(const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23DE4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x24088; ?BitmapFromDIB@@YAPEAUHBITMAP__@@HHGGIHHPEADKPEAUtagBITMAPINFO@@1PEAUHPALETTE__@@@Z; PDB internal.
[[nodiscard]] inline void* global_BitmapFromDIB(std::int32_t p0, std::int32_t p1, std::uint16_t p2, std::uint16_t p3, std::uint32_t p4, std::int32_t p5, std::int32_t p6, void* p7, std::uint32_t p8, void* p9, void* p10, void* p11) {
    using Fn = void* (*)(std::int32_t, std::int32_t, std::uint16_t, std::uint16_t, std::uint32_t, std::int32_t, std::int32_t, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24088U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x24524; ?AcquireGlobalGdiResources@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_AcquireGlobalGdiResources() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24524U)));
    return target();
}

// RVA 0x2457C; ?CreateScreenBitmap@@YAPEAUHBITMAP__@@HHIIPEADPEAH@Z; PDB internal.
[[nodiscard]] inline void* global_CreateScreenBitmap(std::int32_t p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = void* (*)(std::int32_t, std::int32_t, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2457CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x247B0; ?DIBFromBitmap@@YAPEAXPEAUHBITMAP__@@PEAUHDC__@@PEAK@Z; PDB internal.
[[nodiscard]] inline void* global_DIBFromBitmap(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x247B0U)));
    return target(p0, p1, p2);
}

// RVA 0x249B8; ?GetThreadDefCursorSize@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_GetThreadDefCursorSize() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x249B8U)));
    return target();
}

// RVA 0x24A50; ?RealGetSystemMetricsForDpi@@YAHHI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealGetSystemMetricsForDpi(std::int32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24A50U)));
    return target(p0, p1);
}

// RVA 0x24E0C; ?LoadIcoCur@@YAPEAUHICON__@@PEAUHINSTANCE__@@PEBGPEAGKKI@Z; PDB internal.
[[nodiscard]] inline void* global_LoadIcoCur(void* p0, const void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5) {
    using Fn = void* (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24E0CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x25234; ?ObjectFromDIBResource@@YAPEAXPEAUHINSTANCE__@@PEBGPEAGKKI@Z; PDB internal.
[[nodiscard]] inline void* global_ObjectFromDIBResource(void* p0, const void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5) {
    using Fn = void* (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25234U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x25390; ?CreateDpiCursors@@YAXPEAUHICON__@@PEAUHINSTANCE__@@PEBGKKK@Z; PDB internal.
inline void global_CreateDpiCursors(void* p0, void* p1, const void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5) {
    using Fn = void (*)(void*, void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25390U)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x25574; ?SmartStretchDIBits@@YAHPEAUHDC__@@HHHHHHHHPEAXKPEAUtagBITMAPINFO@@2IK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SmartStretchDIBits(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, void* p9, std::uint32_t p10, void* p11, void* p12, std::uint32_t p13, std::uint32_t p14) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::uint32_t, void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25574U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
}

// RVA 0x25960; ?LoadDIB@@YAPEAXPEAUHINSTANCE__@@PEBGPEAGKKIPEAK@Z; PDB internal.
[[nodiscard]] inline void* global_LoadDIB(void* p0, const void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, void* p6) {
    using Fn = void* (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25960U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x25BC0; ?RealGetSystemMetrics@@YAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealGetSystemMetrics(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25BC0U)));
    return target(p0);
}

// RVA 0x2634C; ?SmoothScrollWindowEx@@YAHPEAUHWND__@@HHPEBUtagRECT@@1PEAUHRGN__@@PEAU2@KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SmoothScrollWindowEx(void* p0, std::int32_t p1, std::int32_t p2, const void* p3, const void* p4, void* p5, void* p6, std::uint32_t p7, std::uint32_t p8) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2634CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x26B30; ?IsInsideMessagePumpHook@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsInsideMessagePumpHook() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26B30U)));
    return target();
}

// RVA 0x26B70; ?AdjustQsBits@@YAKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_AdjustQsBits(std::uint32_t p0) {
    using Fn = std::uint32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26B70U)));
    return target(p0);
}

// RVA 0x26B98; ?LoadImageInternal@@YAPEAXPEAUHINSTANCE__@@PEBGIHHI@Z; PDB internal.
[[nodiscard]] inline void* global_LoadImageInternal(void* p0, const void* p1, std::uint32_t p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5) {
    using Fn = void* (*)(void*, const void*, std::uint32_t, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26B98U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x26C6C; ?CopyImageFromRes@@YAPEAUHICON__@@PEAG0PEAUtagCURSORFIND@@I@Z; PDB internal.
[[nodiscard]] inline void* global_CopyImageFromRes(void* p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = void* (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26C6CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x26D20; ?FindExistingCursorIcon@@YAPEAUHICON__@@PEAGPEBGPEAUtagCURSORFIND@@@Z; PDB internal.
[[nodiscard]] inline void* global_FindExistingCursorIcon(void* p0, const void* p1, void* p2) {
    using Fn = void* (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26D20U)));
    return target(p0, p1, p2);
}

// RVA 0x26DDC; ?LoadCursorIconFromResource@@YAPEAXPEAEKPEBGHHI@Z; PDB internal.
[[nodiscard]] inline void* global_LoadCursorIconFromResource(void* p0, std::uint32_t p1, const void* p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5) {
    using Fn = void* (*)(void*, std::uint32_t, const void*, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26DDCU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x26E70; ?InternalCopyImage@@YAPEAXPEAXIHHI@Z; PDB internal.
[[nodiscard]] inline void* global_InternalCopyImage(void* p0, std::uint32_t p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4) {
    using Fn = void* (*)(void*, std::uint32_t, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26E70U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x26F58; ?CopyIcoCur@@YAPEAUHICON__@@PEAU1@HHHIH@Z; PDB internal.
[[nodiscard]] inline void* global_CopyIcoCur(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, std::int32_t p5) {
    using Fn = void* (*)(void*, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26F58U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x27428; ?ScaleDIB@@YAHPEAUtagBITMAPINFOHEADER@@PEAX001J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScaleDIB(void* p0, void* p1, void* p2, void* p3, void* p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27428U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x2774C; ?BitmapSize@@YAHJJJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BitmapSize(std::int32_t p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2774CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x27798; ?BitmapWidth@@YAHJJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BitmapWidth(std::int32_t p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27798U)));
    return target(p0, p1, p2);
}

// RVA 0x27888; ?WowGetModuleHandle@@YAPEAUHINSTANCE__@@PEBG@Z; PDB internal.
[[nodiscard]] inline void* global_WowGetModuleHandle(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27888U)));
    return target(p0);
}

// RVA 0x27968; ?RegisterIMEClass@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_RegisterIMEClass() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27968U)));
    return target();
}

// RVA 0x2869C; ?RegisterClassExWOWW@@YAGPEAUtagWNDCLASSEXW@@PEAUtagWOWCLS@@GKH@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_RegisterClassExWOWW(void* p0, void* p1, std::uint16_t p2, std::uint32_t p3, std::int32_t p4) {
    using Fn = std::uint16_t (*)(void*, void*, std::uint16_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2869CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x28AE8; ?InitClsMenuNameW@@YAHPEAUtagCLSMENUNAME@@PEBGPEAU_IN_STRING@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitClsMenuNameW(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28AE8U)));
    return target(p0, p1, p2);
}

// RVA 0x28DE0; ?ClassNameToVersion@@YAPEAGPEBGPEAGIPEAPEAGPEAPEAU_ACTIVATION_CONTEXT@@H@Z; PDB internal.
[[nodiscard]] inline void* global_ClassNameToVersion(const void* p0, void* p1, std::uint32_t p2, void* p3, void* p4, std::int32_t p5) {
    using Fn = void* (*)(const void*, void*, std::uint32_t, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28DE0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x29098; ?RegisterDefaultClass@@YAHPEBGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RegisterDefaultClass(const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29098U)));
    return target(p0, p1);
}

// RVA 0x293A0; ?StringDuplicateW@@YAPEAGPEBG@Z; PDB internal.
[[nodiscard]] inline void* global_StringDuplicateW(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x293A0U)));
    return target(p0);
}

// RVA 0x294B4; ?RtlCaptureLargeAnsiString@@YAHPEAU_LARGE_IN_STRING@@PEBDH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RtlCaptureLargeAnsiString(void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x294B4U)));
    return target(p0, p1, p2);
}

// RVA 0x295C0; ?CreateMDIChild@@YAHPEAUtagSHORTCREATE@@PEAUtagMDICREATESTRUCTW@@KPEAPEAUHMENU__@@PEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateMDIChild(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x295C0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x29860; ?ExtractIconFromICO@@YAIPEAGHHHPEAPEAUHICON__@@I@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ExtractIconFromICO(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::uint32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29860U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x29958; ?VersionRegisterClass@@YAHPEAG0PEAU_ACTIVATION_CONTEXT@@PEAPEAUHINSTANCE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_VersionRegisterClass(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29958U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x29CDC; ?RegisterClassExWOWA@@YAGPEAUtagWNDCLASSEXA@@PEAUtagWOWCLS@@GKH@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_RegisterClassExWOWA(void* p0, void* p1, std::uint16_t p2, std::uint32_t p3, std::int32_t p4) {
    using Fn = std::uint16_t (*)(void*, void*, std::uint16_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29CDCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x2A124; ?InitClsMenuNameA@@YAHPEAUtagCLSMENUNAME@@PEBDPEAU_IN_STRING@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitClsMenuNameA(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A124U)));
    return target(p0, p1, p2);
}

// RVA 0x2A3A8; ?GetSizeDialogTemplate@@YAKPEAUHINSTANCE__@@PEBUDLGTEMPLATE@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetSizeDialogTemplate(void* p0, const void* p1) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A3A8U)));
    return target(p0, p1);
}

// RVA 0x2A4F8; ?SkipIDorString@@YAPEAEPEAE@Z; PDB internal.
[[nodiscard]] inline void* global_SkipIDorString(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A4F8U)));
    return target(p0);
}

// RVA 0x2B914; ?SkipSz@@YAPEAEPEAG@Z; PDB internal.
[[nodiscard]] inline void* global_SkipSz(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B914U)));
    return target(p0);
}

// RVA 0x2B940; ?RtlCaptureAnsiString@@YAHPEAU_IN_STRING@@PEBDH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RtlCaptureAnsiString(void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B940U)));
    return target(p0, p1, p2);
}

// RVA 0x2BA80; ?CreateDlgFont@@YAPEAUHFONT__@@PEAUHDC__@@PEAPEAGPEAUDLGTEMPLATE2@@KPEAHII@Z; PDB internal.
[[nodiscard]] inline void* global_CreateDlgFont(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5, std::uint32_t p6) {
    using Fn = void* (*)(void*, void*, void*, std::uint32_t, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BA80U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x2BE0C; ?FixupDlgLogFont@@YAHPEAUHDC__@@PEAUtagLOGFONTW@@PEAUDLGTEMPLATE2@@EPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FixupDlgLogFont(void* p0, void* p1, void* p2, std::uint8_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint8_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BE0CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x2C1F8; ?FixupDlgFaceName@@YAXPEAUtagLOGFONTW@@EEPEBG@Z; PDB internal.
inline void global_FixupDlgFaceName(void* p0, std::uint8_t p1, std::uint8_t p2, const void* p3) {
    using Fn = void (*)(void*, std::uint8_t, std::uint8_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C1F8U)));
    target(p0, p1, p2, p3);
}

// RVA 0x2C384; ?RepositionRect@@YAXPEAUtagMONITOR@@PEAUtagRECT@@KK@Z; PDB internal.
inline void global_RepositionRect(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C384U)));
    target(p0, p1, p2, p3);
}

// RVA 0x2C5F8; ?GetDialogMonitor@@YAPEAUtagMONITOR@@PEAUHWND__@@K@Z; PDB internal.
[[nodiscard]] inline void* global_GetDialogMonitor(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C5F8U)));
    return target(p0, p1);
}

// RVA 0x2C6B4; ?xxxCheckDefPushButton@@YAXPEAUtagWND@@PEAUHWND__@@1@Z; PDB internal.
inline void global_xxxCheckDefPushButton(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C6B4U)));
    target(p0, p1, p2);
}

// RVA 0x2CA84; ?xxxSaveDlgFocus@@YAHPEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxSaveDlgFocus(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CA84U)));
    return target(p0);
}

// RVA 0x2CE94; ?xxxGNM_FindNextMnem@@YAPEAUtagWND@@PEAU1@0G@Z; PDB internal.
[[nodiscard]] inline void* global_xxxGNM_FindNextMnem(void* p0, void* p1, std::uint16_t p2) {
    using Fn = void* (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CE94U)));
    return target(p0, p1, p2);
}

// RVA 0x2D014; ?_GetNextDlgGroupItem@@YAPEAUtagWND@@PEAU1@0H@Z; PDB internal.
[[nodiscard]] inline void* global__GetNextDlgGroupItem(void* p0, void* p1, std::int32_t p2) {
    using Fn = void* (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D014U)));
    return target(p0, p1, p2);
}

// RVA 0x2D168; ?_GetNextDlgTabItem@@YAPEAUtagWND@@PEAU1@0H@Z; PDB internal.
[[nodiscard]] inline void* global__GetNextDlgTabItem(void* p0, void* p1, std::int32_t p2) {
    using Fn = void* (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D168U)));
    return target(p0, p1, p2);
}

// RVA 0x2D230; ?_GetChildControl@@YAPEAUtagWND@@PEAU1@0@Z; PDB internal.
[[nodiscard]] inline void* global__GetChildControl(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D230U)));
    return target(p0, p1);
}

// RVA 0x2D288; ?_FindDlgItem@@YAPEAUtagWND@@PEAU1@H@Z; PDB internal.
[[nodiscard]] inline void* global__FindDlgItem(void* p0, std::int32_t p1) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D288U)));
    return target(p0, p1);
}

// RVA 0x2D310; ?_PrevControl@@YAPEAUtagWND@@PEAU1@0I@Z; PDB internal.
[[nodiscard]] inline void* global__PrevControl(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D310U)));
    return target(p0, p1, p2);
}

// RVA 0x2D3A0; ?xxxRemoveDefaultButton@@YAXPEAUtagWND@@0@Z; PDB internal.
inline void global_xxxRemoveDefaultButton(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D3A0U)));
    target(p0, p1);
}

// RVA 0x2D44C; ?_NextControl@@YAPEAUtagWND@@PEAU1@0I@Z; PDB internal.
[[nodiscard]] inline void* global__NextControl(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D44CU)));
    return target(p0, p1, p2);
}

// RVA 0x2D570; ?_NextSibblingOrAncestor@@YAPEAUtagWND@@PEAU1@0@Z; PDB internal.
[[nodiscard]] inline void* global__NextSibblingOrAncestor(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D570U)));
    return target(p0, p1);
}

// RVA 0x2D600; ?_GetDlgItem@@YAPEAUtagWND@@PEAU1@H@Z; PDB internal.
[[nodiscard]] inline void* global__GetDlgItem(void* p0, std::int32_t p1) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D600U)));
    return target(p0, p1);
}

// RVA 0x2D634; ?FindMnemChar@@YAHPEAGGHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindMnemChar(void* p0, std::uint16_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D634U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2D76C; ?GetMessageBoxFontForDpi@@YAPEAUHFONT__@@I@Z; PDB internal.
[[nodiscard]] inline void* global_GetMessageBoxFontForDpi(std::uint32_t p0) {
    using Fn = void* (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D76CU)));
    return target(p0);
}

// RVA 0x2E00C; ?ECSetFont@@YAXPEAUtagED@@PEAUHFONT__@@H@Z; PDB internal.
inline void global_ECSetFont(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E00CU)));
    target(p0, p1, p2);
}

// RVA 0x2E4AC; ?UserGetCharDimensionsEx@@YAHPEAUHDC__@@PEAUHFONT__@@PEAUtagTEXTMETRICW@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UserGetCharDimensionsEx(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E4ACU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2E570; ?MB_CalcDialogSize@@YAXPEAUtagMONITOR@@PEAUHDC__@@PEAU_MSGBOXDATA@@HHHHPEAH333@Z; PDB internal.
inline void global_MB_CalcDialogSize(void* p0, void* p1, void* p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, void* p7, void* p8, void* p9, void* p10) {
    using Fn = void (*)(void*, void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E570U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x2E7E0; ?MB_GetMaxButtonSize@@YAGPEAUHDC__@@I@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_MB_GetMaxButtonSize(void* p0, std::uint32_t p1) {
    using Fn = std::uint16_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E7E0U)));
    return target(p0, p1);
}

// RVA 0x2E8AC; ?MB_FindDlgTemplateSize@@YAIPEAU_MSGBOXDATA@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MB_FindDlgTemplateSize(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E8ACU)));
    return target(p0);
}

// RVA 0x2E998; ?xxxRestoreDlgFocus@@YAHPEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxRestoreDlgFocus(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E998U)));
    return target(p0);
}

// RVA 0x2EA40; ?MB_AddPushButtons@@YAPEAEPEAUDLGITEMTEMPLATE@@PEAU_MSGBOXDATA@@II@Z; PDB internal.
[[nodiscard]] inline void* global_MB_AddPushButtons(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void* (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EA40U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2EB68; ?MB_UpdateDlgHdr@@YAPEAEPEAUDLGTEMPLATE@@PEAU_MSGBOXDATA@@JJEHHHHPEAGI@Z; PDB internal.
[[nodiscard]] inline void* global_MB_UpdateDlgHdr(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint8_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, void* p9, std::uint32_t p10) {
    using Fn = void* (*)(void*, void*, std::int32_t, std::int32_t, std::uint8_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EB68U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x2EDF8; ?AddPathEllipsis@@YAHPEAUHDC__@@PEAGHIHHPEAUDRAWTEXTDATA@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AddPathEllipsis(void* p0, void* p1, std::int32_t p2, std::uint32_t p3, std::int32_t p4, std::int32_t p5, void* p6, std::int32_t p7) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::uint32_t, std::int32_t, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EDF8U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x2EFF0; ?DT_GetExtentMinusPrefixes@@YAHPEAUHDC__@@PEBGHIHPEAUDRAWTEXTDATA@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DT_GetExtentMinusPrefixes(void* p0, const void* p1, std::int32_t p2, std::uint32_t p3, std::int32_t p4, void* p5, std::int32_t p6) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, std::uint32_t, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EFF0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x30B90; ?DT_InitDrawTextInfo@@YAHPEAUHDC__@@PEAUtagRECT@@IPEAUDRAWTEXTDATA@@PEAUtagDRAWTEXTPARAMS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DT_InitDrawTextInfo(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30B90U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x30E20; ?DT_AdjustBreakForSurrogatesAndVariationSelectors@@YAHPEBGHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DT_AdjustBreakForSurrogatesAndVariationSelectors(const void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30E20U)));
    return target(p0, p1, p2);
}

// RVA 0x30F4C; ?AddEllipsisAndDrawLine@@YAHPEAUHDC__@@HPEAGHKPEAUDRAWTEXTDATA@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AddEllipsisAndDrawLine(void* p0, std::int32_t p1, void* p2, std::int32_t p3, std::uint32_t p4, void* p5, std::int32_t p6) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, std::int32_t, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30F4CU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x3182C; ?UserIsFELineBreakEnd@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UserIsFELineBreakEnd(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3182CU)));
    return target(p0);
}

// RVA 0x319A0; ?DT_DrawJustifiedLine@@YAXPEAUHDC__@@HPEBGHIPEAUDRAWTEXTDATA@@H@Z; PDB internal.
inline void global_DT_DrawJustifiedLine(void* p0, std::int32_t p1, const void* p2, std::int32_t p3, std::uint32_t p4, void* p5, std::int32_t p6) {
    using Fn = void (*)(void*, std::int32_t, const void*, std::int32_t, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x319A0U)));
    target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x31D30; ?DT_BreakAWord@@YAPEBGPEAUHDC__@@PEBGHHIHPEAUDRAWTEXTDATA@@H@Z; PDB internal.
[[nodiscard]] inline const void* global_DT_BreakAWord(void* p0, const void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, std::int32_t p5, void* p6, std::int32_t p7) {
    using Fn = const void* (*)(void*, const void*, std::int32_t, std::int32_t, std::uint32_t, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31D30U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x32030; ?TabTextOut@@YAJPEAUHDC__@@HHPEBGHHPEBHHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TabTextOut(void* p0, std::int32_t p1, std::int32_t p2, const void* p3, std::int32_t p4, std::int32_t p5, const void* p6, std::int32_t p7, std::int32_t p8, std::int32_t p9) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, const void*, std::int32_t, std::int32_t, const void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32030U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x326D0; ?Scale2424@@YAXPEAKPEAEJ1JHHHH1JHHJJ@Z; PDB internal.
inline void global_Scale2424(void* p0, void* p1, std::int32_t p2, void* p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, void* p9, std::int32_t p10, std::int32_t p11, std::int32_t p12, std::int32_t p13, std::int32_t p14) {
    using Fn = void (*)(void*, void*, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x326D0U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
}

// RVA 0x328A0; ?Scale3232@@YAXPEAKPEAEJ1JHHHH1JHHJJ@Z; PDB internal.
inline void global_Scale3232(void* p0, void* p1, std::int32_t p2, void* p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, void* p9, std::int32_t p10, std::int32_t p11, std::int32_t p12, std::int32_t p13, std::int32_t p14) {
    using Fn = void (*)(void*, void*, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x328A0U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
}

// RVA 0x32B40; ?MixRGBA@@YAKKKKKHH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MixRGBA(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, std::int32_t p4, std::int32_t p5) {
    using Fn = std::uint32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32B40U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x33F00; ?RealSetWindowRgn@@YAHPEAUHWND__@@PEAUHRGN__@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealSetWindowRgn(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33F00U)));
    return target(p0, p1, p2);
}

// RVA 0x34114; ?TakeWindowSnapshot@@YAPEAUHBITMAP__@@PEAUHWND__@@PEAUHDC__@@1@Z; PDB internal.
[[nodiscard]] inline void* global_TakeWindowSnapshot(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34114U)));
    return target(p0, p1, p2);
}

// RVA 0x3425C; ?AnimateBlend@@YAHPEAUtagWND@@PEAUHDC__@@1KHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AnimateBlend(void* p0, void* p1, void* p2, std::uint32_t p3, std::int32_t p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3425CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x34CF0; ?_InitializeImmEntryTable@@YAXXZ; PDB internal.
inline void global__InitializeImmEntryTable() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34CF0U)));
    target();
}

// RVA 0x356B8; ?GetImmFileName@@YAXPEAGI@Z; PDB internal.
inline void global_GetImmFileName(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x356B8U)));
    target(p0, p1);
}

// RVA 0x365A8; ?FixupCallbackPointers@@YAXPEAU_CAPTUREBUF@@@Z; PDB internal.
inline void global_FixupCallbackPointers(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x365A8U)));
    target(p0);
}

// RVA 0x365D4; ?InitUserApiHook@@YAHPEAUHINSTANCE__@@P6AHKPEAX@Z@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitUserApiHook(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x365D4U)));
    return target(p0, p1);
}

// RVA 0x36878; ?ResetUserApiHook@@YAXPEAUtagUSERAPIHOOK@@@Z; PDB internal.
inline void global_ResetUserApiHook(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36878U)));
    target(p0);
}

// RVA 0x37354; ?GetTouchInputInfoWorker@@YAHPEAUHTOUCHINPUT__@@IPEAUtagTOUCHINPUT@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetTouchInputInfoWorker(void* p0, std::uint32_t p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37354U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x374C8; ?GetTouchInputDataSize@@YAII@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetTouchInputDataSize(std::uint32_t p0) {
    using Fn = std::uint32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x374C8U)));
    return target(p0);
}

// RVA 0x37738; ?FreeUMHandleEntry@@YAXPEAUtagUMHANDLELIST@@PEAUtagUMHANDLEENTRY@@@Z; PDB internal.
inline void global_FreeUMHandleEntry(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37738U)));
    target(p0, p1);
}

// RVA 0x3831C; ?UMHandleActiveEntryFromHandle@@YAPEAUtagUMHANDLEENTRY@@QEAUtagUMHANDLELIST@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_UMHandleActiveEntryFromHandle(const void* p0, void* p1) {
    using Fn = void* (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3831CU)));
    return target(p0, p1);
}

// RVA 0x38734; ?PromoteToGesture@Pointer@InputTraceLogging@@SAXPEAUHWND__@@PEBUtagGESTUREINFO@@@Z; PDB internal.
inline void Pointer_PromoteToGesture(void* p0, const void* p1) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38734U)));
    target(p0, p1);
}

// RVA 0x38B98; ?PromoteToTouch@Pointer@InputTraceLogging@@SAXPEAUHWND__@@IPEBUtagTOUCHINPUT@@@Z; PDB internal.
inline void Pointer_PromoteToTouch(void* p0, std::uint32_t p1, const void* p2) {
    using Fn = void (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38B98U)));
    target(p0, p1, p2);
}

// RVA 0x38BC4; ?CopyGestureInfoHandle@@YAHPEAUHGESTUREINFO__@@PEAPEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CopyGestureInfoHandle(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38BC4U)));
    return target(p0, p1);
}

// RVA 0x38E3C; ?SetFeKeyboardFlags@@YAXGPEAUtagFE_KEYBOARDS@@@Z; PDB internal.
inline void global_SetFeKeyboardFlags(std::uint16_t p0, void* p1) {
    using Fn = void (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38E3CU)));
    target(p0, p1);
}

// RVA 0x38F14; ?CliGetPreloadKeyboardLayouts@@YAXPEAUtagFE_KEYBOARDS@@@Z; PDB internal.
inline void global_CliGetPreloadKeyboardLayouts(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38F14U)));
    target(p0);
}

// RVA 0x392B8; ?GlobalToLocalAtom@@YAGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_GlobalToLocalAtom(std::uint16_t p0) {
    using Fn = std::uint16_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x392B8U)));
    return target(p0);
}

// RVA 0x39504; ?MakeInstSpecificAtom@@YAGGPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_MakeInstSpecificAtom(std::uint16_t p0, void* p1) {
    using Fn = std::uint16_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39504U)));
    return target(p0, p1);
}

// RVA 0x3972C; ?CommonOpenWindowStation@@YAPEAUHWINSTA__@@PEBU_UNICODE_STRING@@HK@Z; PDB internal.
[[nodiscard]] inline void* global_CommonOpenWindowStation(const void* p0, std::int32_t p1, std::uint32_t p2) {
    using Fn = void* (*)(const void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3972CU)));
    return target(p0, p1, p2);
}

// RVA 0x39978; ?CliImmInitializeHotKeys@@YAXKPEAUHKL__@@@Z; PDB internal.
inline void global_CliImmInitializeHotKeys(std::uint32_t p0, void* p1) {
    using Fn = void (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39978U)));
    target(p0, p1);
}

// RVA 0x39DF0; ?CliGetImeHotKeysFromRegistry@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CliGetImeHotKeysFromRegistry() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39DF0U)));
    return target();
}

// RVA 0x39F54; ?CliSetSingleHotKey@@YAHPEAU_KEY_BASIC_INFORMATION@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CliSetSingleHotKey(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39F54U)));
    return target(p0, p1);
}

// RVA 0x3A05C; ?CliImmSetHotKeyWorker@@YAHKIIPEAUHKL__@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CliImmSetHotKeyWorker(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A05CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x3A0C4; ?CliReadRegistryValue@@YAKPEAXPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_CliReadRegistryValue(void* p0, const void* p1) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A0C4U)));
    return target(p0, p1);
}

// RVA 0x3A318; ?LoadKeyboardLayoutWorker@@YAPEAUHKL__@@PEAU1@PEBGGIH@Z; PDB internal.
[[nodiscard]] inline void* global_LoadKeyboardLayoutWorker(void* p0, const void* p1, std::uint16_t p2, std::uint32_t p3, std::int32_t p4) {
    using Fn = void* (*)(void*, const void*, std::uint16_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A318U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x3A53C; ?ConvertMemHandle@@YAPEAXPEAXI@Z; PDB internal.
[[nodiscard]] inline void* global_ConvertMemHandle(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A53CU)));
    return target(p0, p1);
}

// RVA 0x3A910; ?OpenKeyboardLayoutFile@@YAPEAXPEAGGPEAI111PEAUtagKBDTABLE_MULT_INTERNAL@@@Z; PDB internal.
[[nodiscard]] inline void* global_OpenKeyboardLayoutFile(void* p0, std::uint16_t p1, void* p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = void* (*)(void*, std::uint16_t, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A910U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x3A9D4; ?OpenKeyboardLayoutFileWorker@@YAPEAXPEAG0PEBIPEAI2PEAUtagKBDTABLE_MULT_INTERNAL@@@Z; PDB internal.
[[nodiscard]] inline void* global_OpenKeyboardLayoutFileWorker(void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5) {
    using Fn = void* (*)(void*, void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A9D4U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x3B0AC; ?GetKeyboardDllName@@YAPEAGPEAG0GPEAI1@Z; PDB internal.
[[nodiscard]] inline void* global_GetKeyboardDllName(void* p0, void* p1, std::uint16_t p2, void* p3, void* p4) {
    using Fn = void* (*)(void*, void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B0ACU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x3C150; ?OnPastingData@@YAXQEAXH@Z; PDB internal.
inline void global_OnPastingData(const void* p0, std::int32_t p1) {
    using Fn = void (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C150U)));
    target(p0, p1);
}

// RVA 0x3C710; ?CreateLocalMemHandle@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_CreateLocalMemHandle(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C710U)));
    return target(p0);
}

// RVA 0x3D128; ?TestShutdownPrivilege@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TestShutdownPrivilege(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D128U)));
    return target(p0);
}

// RVA 0x3D240; ?GetShutdownType@@YAXPEAGHK@Z; PDB internal.
inline void global_GetShutdownType(void* p0, std::int32_t p1, std::uint32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D240U)));
    target(p0, p1, p2);
}

// RVA 0x3D444; ?InternalDdeQueryString@@YAKKPEAUHSZ__@@PEAXKH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_InternalDdeQueryString(std::uint32_t p0, void* p1, void* p2, std::uint32_t p3, std::int32_t p4) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D444U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x3D580; ?ValidateConnectParameters@@YAHPEAXPEAPEAUtagCL_INSTANCE_INFO@@PEAPEAUHSZ__@@PEAU2@PEAGPEAPEAUtagCONVCONTEXT@@PEAPEAUHWND__@@PEAUHCONVLIST__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ValidateConnectParameters(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D580U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x3D9D8; ?ApplyFunctionToObjects@@YAXKKP6AHPEAX@Z@Z; PDB internal.
inline void global_ApplyFunctionToObjects(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = void (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D9D8U)));
    target(p0, p1, p2);
}

// RVA 0x3DA60; ?InternalDdeInitialize@@YAIPEAKP6APEAUHDDEDATA__@@IIPEAUHCONV__@@PEAUHSZ__@@2PEAU1@_K4@ZKH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_InternalDdeInitialize(void* p0, void* p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3DA60U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x3DD58; ?AddInstance@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_AddInstance(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3DD58U)));
    return target(p0);
}

// RVA 0x3E0FC; ?PciiFromHandle@@YAPEAUtagCL_INSTANCE_INFO@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_PciiFromHandle(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E0FCU)));
    return target(p0);
}

// RVA 0x3EB20; ?UpdateLinkIfChanged@@YAHPEAUtagADVISE_LINK@@PEAUtagXACT_INFO@@PEAUtagCONV_INFO@@0PEAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UpdateLinkIfChanged(void* p0, void* p1, void* p2, void* p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EB20U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x3F084; ?InternalDdeCreateStringHandle@@YAPEAUHSZ__@@KPEAXH@Z; PDB internal.
[[nodiscard]] inline void* global_InternalDdeCreateStringHandle(std::uint32_t p0, void* p1, std::int32_t p2) {
    using Fn = void* (*)(std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F084U)));
    return target(p0, p1, p2);
}

// RVA 0x3F264; ?ValidateInstance@@YAPEAUtagCL_INSTANCE_INFO@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_ValidateInstance(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F264U)));
    return target(p0);
}

// RVA 0x3F328; ?ValidateHSZ@@YAKPEAUHSZ__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ValidateHSZ(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F328U)));
    return target(p0);
}

// RVA 0x3F364; ?SetLastDDEMLError@@YAXPEAUtagCL_INSTANCE_INFO@@K@Z; PDB internal.
inline void global_SetLastDDEMLError(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F364U)));
    target(p0, p1);
}

// RVA 0x3F458; ?RegisterService@@YAXHGPEAUHWND__@@@Z; PDB internal.
inline void global_RegisterService(std::int32_t p0, std::uint16_t p1, void* p2) {
    using Fn = void (*)(std::int32_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F458U)));
    target(p0, p1, p2);
}

// RVA 0x3F4C0; ?LocalToGlobalAtom@@YAGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_LocalToGlobalAtom(std::uint16_t p0) {
    using Fn = std::uint16_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F4C0U)));
    return target(p0);
}

// RVA 0x3F534; ?IncLocalAtomCount@@YAGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_IncLocalAtomCount(std::uint16_t p0) {
    using Fn = std::uint16_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F534U)));
    return target(p0);
}

// RVA 0x3FA48; ?BestSetLastDDEMLError@@YAXK@Z; PDB internal.
inline void global_BestSetLastDDEMLError(std::uint32_t p0) {
    using Fn = void (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FA48U)));
    target(p0);
}

// RVA 0x3FB74; ?SvStartAdviseUpdate@@YAHPEAUtagXACT_INFO@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SvStartAdviseUpdate(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FB74U)));
    return target(p0, p1);
}

// RVA 0x3FD5C; ?ProcessDDEMLInitiate@@YAXPEAUtagCL_INSTANCE_INFO@@PEAUHWND__@@GG@Z; PDB internal.
inline void global_ProcessDDEMLInitiate(void* p0, void* p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = void (*)(void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FD5CU)));
    target(p0, p1, p2, p3);
}

// RVA 0x40424; ?FreeConversationResources@@YAXPEAUtagCONV_INFO@@@Z; PDB internal.
inline void global_FreeConversationResources(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40424U)));
    target(p0);
}

// RVA 0x406F4; ?UnlinkConvFromOthers@@YAXPEAUtagCONV_INFO@@H@Z; PDB internal.
inline void global_UnlinkConvFromOthers(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x406F4U)));
    target(p0, p1);
}

// RVA 0x426D8; ?_GetClassLong@@YAKPEAUtagWND@@HH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__GetClassLong(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x426D8U)));
    return target(p0, p1, p2);
}

// RVA 0x43E28; ?DrawScrollBarWorker@Scrollbar@@YAXPEAUtagWND@@QEAUtagSBCALC@@PEAUHDC__@@HIH@Z; PDB internal.
inline void Scrollbar_DrawScrollBarWorker(void* self, void* p0, const void* p1, void* p2, std::int32_t p3, std::uint32_t p4, std::int32_t p5) {
    using Fn = void (*)(void*, void*, const void*, void*, std::int32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43E28U)));
    target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x44210; ?DrawThumb@NonClient@Scrollbar@@YAXPEAUtagWND@@HH@Z; PDB internal.
inline void NonClient_DrawThumb(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44210U)));
    target(self, p0, p1, p2);
}

// RVA 0x44328; ?DrawThumbWorker@Scrollbar@@YAXPEAUtagWND@@QEAUtagSBCALC@@PEAUHDC__@@PEAUHBRUSH__@@HI@Z; PDB internal.
inline void Scrollbar_DrawThumbWorker(void* self, void* p0, const void* p1, void* p2, void* p3, std::int32_t p4, std::uint32_t p5) {
    using Fn = void (*)(void*, void*, const void*, void*, void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44328U)));
    target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x445F8; ?InitPSBCalc@Scrollbar@@YAXPEAUtagWND@@PEAUtagSBCALC@@H@Z; PDB internal.
inline void Scrollbar_InitPSBCalc(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x445F8U)));
    target(self, p0, p1, p2);
}

// RVA 0x44820; ?xxxButtonDrawCheck@@YAXPEAUtagBUTN@@PEAUHDC__@@PEAUHBRUSH__@@@Z; PDB internal.
inline void global_xxxButtonDrawCheck(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44820U)));
    target(p0, p1, p2);
}

// RVA 0x44A94; ?xxxButtonDrawNewState@@YAXPEAUtagBUTN@@PEAUHDC__@@PEAUHBRUSH__@@I@Z; PDB internal.
inline void global_xxxButtonDrawNewState(void* p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = void (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44A94U)));
    target(p0, p1, p2, p3);
}

// RVA 0x44B0C; ?BNCalcRect@@YAXPEAUtagWND@@PEAUHDC__@@PEAUtagRECT@@HI@Z; PDB internal.
inline void global_BNCalcRect(void* p0, void* p1, void* p2, std::int32_t p3, std::uint32_t p4) {
    using Fn = void (*)(void*, void*, void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44B0CU)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x44DAC; ?GetAlignment@@YAGPEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_GetAlignment(void* p0) {
    using Fn = std::uint16_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44DACU)));
    return target(p0);
}

// RVA 0x44E1C; ?IsPushButton@@YAIPEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_IsPushButton(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44E1CU)));
    return target(p0);
}

// RVA 0x4512C; ?DrawIt@@YAHPEAUHDC__@@PEAUtagRECT@@IG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DrawIt(void* p0, void* p1, std::uint32_t p2, std::uint16_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4512CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x45278; ?DrawGrip@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DrawGrip(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45278U)));
    return target(p0, p1, p2);
}

// RVA 0x45410; ?DrawBox@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DrawBox(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45410U)));
    return target(p0, p1, p2);
}

// RVA 0x456A0; ?xxxDrawButton@@YAXPEAUtagBUTN@@PEAUHDC__@@I@Z; PDB internal.
inline void global_xxxDrawButton(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x456A0U)));
    target(p0, p1, p2);
}

// RVA 0x45C30; ?DrawDiagonal@@YAHPEAUHDC__@@PEAUtagRECT@@PEAUHBRUSH__@@2I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DrawDiagonal(void* p0, void* p1, void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45C30U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x45CFC; ?DrawDiagonalLine@@YAKPEAUHDC__@@PEAUtagRECT@@HHI@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_DrawDiagonalLine(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4) {
    using Fn = std::uint32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45CFCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x45F34; ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsRectEmptyInl(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45F34U)));
    return target(p0);
}

// RVA 0x4628C; ?DrawGroove@Scrollbar@@YAXPEAUHDC__@@PEAUHBRUSH__@@QEAUtagRECT@@H@Z; PDB internal.
inline void Scrollbar_DrawGroove(void* self, void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4628CU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x466E8; ?_ValidatePointerTargetingInput@@YAHPEBUtagTOUCH_HIT_TESTING_INPUT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__ValidatePointerTargetingInput(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x466E8U)));
    return target(p0);
}

// RVA 0x48928; ?IsAppCloaked@@YA_NPEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline bool global_IsAppCloaked(void* p0) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48928U)));
    return target(p0);
}

// RVA 0x48FE0; ?RealGetQueueStatus@@YAKI@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_RealGetQueueStatus(std::uint32_t p0) {
    using Fn = std::uint32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48FE0U)));
    return target(p0);
}

// RVA 0x49D14; ?MDICheckCascadeRect@@YAXPEAUtagWND@@PEAUtagRECT@@@Z; PDB internal.
inline void global_MDICheckCascadeRect(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49D14U)));
    target(p0, p1);
}

// RVA 0x49DBC; ?xxxSetStaticImage@@YAPEAXPEAUtagSTAT@@PEAXH@Z; PDB internal.
[[nodiscard]] inline void* global_xxxSetStaticImage(void* p0, void* p1, std::int32_t p2) {
    using Fn = void* (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49DBCU)));
    return target(p0, p1, p2);
}

// RVA 0x4A2DC; ?GetCascadeWindowPos@@YAXPEBUtagRECT@@HPEAU1@@Z; PDB internal.
inline void global_GetCascadeWindowPos(const void* p0, std::int32_t p1, void* p2) {
    using Fn = void (*)(const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A2DCU)));
    target(p0, p1, p2);
}

// RVA 0x4A3D0; ?RealSystemParametersInfoW@@YAHIIPEAXI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealSystemParametersInfoW(std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A3D0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x4A840; ?RealMsgWaitForMultipleObjectsEx@@YAKKPEBQEAXKKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_RealMsgWaitForMultipleObjectsEx(std::uint32_t p0, const void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = std::uint32_t (*)(std::uint32_t, const void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A840U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x4B448; ?InternalFindWindowExA@@YAPEAUHWND__@@PEAU1@0PEBD1@Z; PDB internal.
[[nodiscard]] inline void* global_InternalFindWindowExA(void* p0, void* p1, const void* p2, const void* p3) {
    using Fn = void* (*)(void*, void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B448U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x4BB70; ?InternalFindWindowExW@@YAPEAUHWND__@@PEAU1@0PEBG1@Z; PE export.
[[nodiscard]] inline void* global_InternalFindWindowExW(void* p0, void* p1, const void* p2, const void* p3) {
    using Fn = void* (*)(void*, void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BB70U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x4BE04; ?FindWinHelpWindow@@YAPEAUHWND__@@PEBGKH@Z; PDB internal.
[[nodiscard]] inline void* global_FindWinHelpWindow(const void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void* (*)(const void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BE04U)));
    return target(p0, p1, p2);
}

// RVA 0x4BEDC; ?DestroyTooltipWindow@@YAXXZ; PDB internal.
inline void global_DestroyTooltipWindow() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BEDCU)));
    target();
}

// RVA 0x4C108; ?DT_GetLongChar@@YAKPEBGHH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_DT_GetLongChar(const void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C108U)));
    return target(p0, p1, p2);
}

// RVA 0x4CE9C; ?HasExtension@@YAKPEAG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HasExtension(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CE9CU)));
    return target(p0);
}

// RVA 0x4D0D4; ?PathFindExtension@@YAPEAGPEAG@Z; PDB internal.
[[nodiscard]] inline void* global_PathFindExtension(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D0D4U)));
    return target(p0);
}

// RVA 0x4D950; ?RealSystemParametersInfoA@@YAHIIPEAXI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealSystemParametersInfoA(std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D950U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x4DFA8; ?CopyLogFontWtoA@@YAXPEAUtagLOGFONTA@@PEAUtagLOGFONTW@@@Z; PDB internal.
inline void global_CopyLogFontWtoA(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4DFA8U)));
    target(p0, p1);
}

// RVA 0x4E070; ?_SetWindowLong@@YAJPEAUHWND__@@HJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__SetWindowLong(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E070U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x4E190; ??$DisplayDelete@UDISPLAYCONFIG_PATH_INFO_INTERNAL@@@@YAXPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@@Z; PDB internal.
inline void global_DisplayDelete_struct_DISPLAYCONFIG_PATH_INFO_INTERNAL(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E190U)));
    target(p0);
}

// RVA 0x4E934; ?HowManyColors@@YAHPEFAUtagBITMAPINFOHEADER@@HPEAPEAEPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HowManyColors(const void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E934U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x4EF2C; ?CommonLoadMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_CommonLoadMenu(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4EF2CU)));
    return target(p0, p1);
}

// RVA 0x4EFC8; ?MenuLoadWinTemplates@@YAPEAEPEAEPEAPEAUHMENU__@@@Z; PDB internal.
[[nodiscard]] inline void* global_MenuLoadWinTemplates(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4EFC8U)));
    return target(p0, p1);
}

// RVA 0x4F1D0; ?MenuLoadChicagoTemplates@@YAPEAUMENUITEMTEMPLATE2@@PEAU1@PEAPEAUHMENU__@@GI@Z; PDB internal.
[[nodiscard]] inline void* global_MenuLoadChicagoTemplates(void* p0, void* p1, std::uint16_t p2, std::uint32_t p3) {
    using Fn = void* (*)(void*, void*, std::uint16_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F1D0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x4F490; ?InitiateEnumerationProc@@YAHPEAUHWND__@@PEAUtagINIT_ENUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitiateEnumerationProc(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F490U)));
    return target(p0, p1);
}

// RVA 0x4F610; ?PowerSuspendResumeCallback@@YAKPEAXK0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PowerSuspendResumeCallback(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F610U)));
    return target(p0, p1, p2);
}

// RVA 0x4F938; ?EnableMMCSSForRIT@@YAXH@Z; PDB internal.
inline void global_EnableMMCSSForRIT(std::int32_t p0) {
    using Fn = void (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F938U)));
    target(p0);
}

// RVA 0x4FA74; ?EnableOrDisableMMCSSForDelegateOrIHT@@YAXXZ; PDB internal.
inline void global_EnableOrDisableMMCSSForDelegateOrIHT() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4FA74U)));
    target();
}

// RVA 0x4FB4C; ?LoadAvrt@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadAvrt() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4FB4CU)));
    return target();
}

// RVA 0x4FC24; ?GetTooltipSizeAndPoint@@YA_NPEAUHFONT__@@PEBGPEAUtagSIZE@@PEAUtagPOINT@@PEA_N@Z; PDB internal.
[[nodiscard]] inline bool global_GetTooltipSizeAndPoint(void* p0, const void* p1, void* p2, void* p3, void* p4) {
    using Fn = bool (*)(void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4FC24U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x4FDD8; ?GetCursorHeight@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_GetCursorHeight() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4FDD8U)));
    return target();
}

// RVA 0x50110; ?ChangeDispSettingsNotificationA@@YAXPEAU_UNICODE_STRING@@PEAU_devicemodeW@@KJ@Z; PDB internal.
inline void global_ChangeDispSettingsNotificationA(void* p0, void* p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50110U)));
    target(p0, p1, p2, p3);
}

// RVA 0x504A8; ?ChangeDispSettingsNotificationW@@YAXPEAU_UNICODE_STRING@@PEAU_devicemodeW@@KJ@Z; PDB internal.
inline void global_ChangeDispSettingsNotificationW(void* p0, void* p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x504A8U)));
    target(p0, p1, p2, p3);
}

// RVA 0x50E3C; ?InitProcessSystemDpiBehavior@@YAXXZ; PDB internal.
inline void global_InitProcessSystemDpiBehavior() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50E3CU)));
    target();
}

// RVA 0x50F3C; ?InitProcessGdiScaling@@YAXXZ; PDB internal.
inline void global_InitProcessGdiScaling() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50F3CU)));
    target();
}

// RVA 0x51034; ?ParseGdiScalingElement@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ParseGdiScalingElement() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51034U)));
    return target();
}

// RVA 0x510C0; ?IsDisplaySettingsGroupPolicyFlagSet@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsDisplaySettingsGroupPolicyFlagSet(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x510C0U)));
    return target(p0);
}

// RVA 0x5174C; ?GetIcoCurHeight@@YAKKHIK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetIcoCurHeight(std::uint32_t p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::uint32_t (*)(std::uint32_t, std::int32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5174CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x51AE4; ?Convert1BppToMonoBitmap@@YAPEAUHBITMAP__@@PEAUHDC__@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_Convert1BppToMonoBitmap(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51AE4U)));
    return target(p0, p1);
}

// RVA 0x52048; ?ClearUserApiHook@@YAHPEAUHINSTANCE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ClearUserApiHook(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x52048U)));
    return target(p0);
}

// RVA 0x52278; ?GetRegistryKeyWtoIValue@@YAKPEAG0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetRegistryKeyWtoIValue(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x52278U)));
    return target(p0, p1);
}

// RVA 0x522E0; ?GetRegistryKeyDWORDValue@@YAKPEAG0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetRegistryKeyDWORDValue(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x522E0U)));
    return target(p0, p1);
}

// RVA 0x52338; ?GetRegistryKeyValue@@YAKPEAG0PEAU_KEY_VALUE_PARTIAL_INFORMATION@@K@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetRegistryKeyValue(void* p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x52338U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x52500; ?PowerNotificationCallback@@YAKPEAXK0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PowerNotificationCallback(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x52500U)));
    return target(p0, p1, p2);
}

// RVA 0x52CF4; ?InitInstrument@@YAHPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitInstrument(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x52CF4U)));
    return target(p0);
}

// RVA 0x53880; ?GetParentDialog@@YAPEAUtagWND@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_GetParentDialog(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53880U)));
    return target(p0);
}

// RVA 0x53BD0; ?InitClientDrawing@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_InitClientDrawing() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53BD0U)));
    return target();
}

// RVA 0x53C24; ?LoadCursorsAndIcons@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadCursorsAndIcons() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53C24U)));
    return target();
}

// RVA 0x53C5C; ?LoadCursors@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadCursors() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53C5CU)));
    return target();
}

// RVA 0x53CA4; ?LoadIcons@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadIcons() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53CA4U)));
    return target();
}

// RVA 0x53DEC; ?ClientEmptyClipboard@@YAXXZ; PDB internal.
inline void global_ClientEmptyClipboard() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53DECU)));
    target();
}

// RVA 0x53E74; ?DeleteClientClipboardHandle@@YAHPEAU_HANDLENODE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DeleteClientClipboardHandle(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53E74U)));
    return target(p0);
}

// RVA 0x5411C; ?GetSignFromMappingMode@@YAHPEAUHDC__@@PEAUtagPOINT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetSignFromMappingMode(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5411CU)));
    return target(p0, p1);
}

// RVA 0x541A4; ?UninitializeUMHandleList@@YAXPEAUtagUMHANDLELIST@@@Z; PDB internal.
inline void global_UninitializeUMHandleList(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x541A4U)));
    target(p0);
}

// RVA 0x54860; ?SetScrollBarParameters@Scrollbar@@YAHPEAUtagSBDATA@@PEAUtagSCROLLINFO@@PEAHPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t Scrollbar_SetScrollBarParameters(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54860U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x54B7C; ?LoadAcc@@YAPEAXPEAUHINSTANCE__@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_LoadAcc(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54B7CU)));
    return target(p0, p1);
}

// RVA 0x54CE0; ?FindAccResource@@YAPEAPEAUtagACCELCACHE@@PEAUHACCEL__@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_FindAccResource(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54CE0U)));
    return target(p0, p1);
}

// RVA 0x54D18; ?AddAccResource@@YAXPEAUHACCEL__@@PEAX@Z; PDB internal.
inline void global_AddAccResource(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54D18U)));
    target(p0, p1);
}

// RVA 0x54EAC; ?CommonOpenDesktop@@YAPEAUHDESK__@@PEAU_UNICODE_STRING@@KHK@Z; PDB internal.
[[nodiscard]] inline void* global_CommonOpenDesktop(void* p0, std::uint32_t p1, std::int32_t p2, std::uint32_t p3) {
    using Fn = void* (*)(void*, std::uint32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54EACU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x55060; ?InitializeUMHandleList@@YAJPEAUtagUMHANDLELIST@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitializeUMHandleList(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55060U)));
    return target(p0);
}

// RVA 0x55874; ?CallWindowServiceCallback@@YAXPEAUHWND__@@@Z; PDB internal.
inline void global_CallWindowServiceCallback(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55874U)));
    target(p0);
}

// RVA 0x558F4; ?AddModuleReference@WindowServicesCommon@@YA_NP6AXPEAUHWND__@@@Z@Z; PDB internal.
[[nodiscard]] inline bool WindowServicesCommon_AddModuleReference(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x558F4U)));
    return target(self, p0);
}

// RVA 0x55928; ?ReleaseModuleReference@WindowServicesCommon@@YAXP6AXPEAUHWND__@@@Z@Z; PDB internal.
inline void WindowServicesCommon_ReleaseModuleReference(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55928U)));
    target(self, p0);
}

// RVA 0x561F4; ?LazyInitClientDrawing@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LazyInitClientDrawing() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x561F4U)));
    return target();
}

// RVA 0x56378; ?InitPSBCalcWorker@Scrollbar@@YAXPEAUtagSBCALC@@QEAUtagRECT@@QEAUtagSBDATA@@H@Z; PDB internal.
inline void Scrollbar_InitPSBCalcWorker(void* self, void* p0, const void* p1, const void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, const void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56378U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x5674C; ?RegisterDeviceNotificationWorker@@YAPEAXPEAX0K@Z; PDB internal.
[[nodiscard]] inline void* global_RegisterDeviceNotificationWorker(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5674CU)));
    return target(p0, p1, p2);
}

// RVA 0x56B7C; ?ValidateMENUINFO@@YAHPEBUtagMENUINFO@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ValidateMENUINFO(const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56B7CU)));
    return target(p0, p1);
}

// RVA 0x57460; ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ; PDB internal.
[[nodiscard]] inline void* global_wil_details_GetNtDllModuleHandle() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57460U)));
    return target();
}

// RVA 0x574C8; ?InitializeNtdllUserPfn@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_InitializeNtdllUserPfn() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x574C8U)));
    return target();
}

// RVA 0x58FA4; ?_DefSetText@@YAHPEAUHWND__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__DefSetText(void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58FA4U)));
    return target(p0, p1, p2);
}

// RVA 0x5A448; ?BuildPredefinedReasonArray@@YAHPEAU_REASONDATA@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildPredefinedReasonArray(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A448U)));
    return target(p0, p1, p2);
}

// RVA 0x5A598; ?AppendReason@@YAHPEAU_REASONDATA@@PEAU_REASON@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AppendReason(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A598U)));
    return target(p0, p1);
}

// RVA 0x5A6EC; ?BuildUserDefinedReasonArray@@YAHPEAU_REASONDATA@@PEAUHKEY__@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildUserDefinedReasonArray(void* p0, void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A6ECU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x5AC20; ?CompareReasons@@YAHPEBX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CompareReasons(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AC20U)));
    return target(p0, p1);
}

// RVA 0x5AE08; ?IsInGuestContainer@@YA_NXZ; PDB internal.
[[nodiscard]] inline bool global_IsInGuestContainer() {
    using Fn = bool (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AE08U)));
    return target();
}

// RVA 0x5B258; ?PwndToPsbwnd@Control@Scrollbar@@YAPEAUtagSBWND@@PEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline void* Control_PwndToPsbwnd(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B258U)));
    return target(self, p0);
}

// RVA 0x5B3F4; ?LBEvent@@YAXPEAUtagLBIV@@IH@Z; PDB internal.
inline void global_LBEvent(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B3F4U)));
    target(p0, p1, p2);
}

// RVA 0x5B500; ?UnInitDManipHook@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_UnInitDManipHook() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B500U)));
    return target();
}

// RVA 0x5B68C; ?InitializeIcs@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_InitializeIcs() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B68CU)));
    return target();
}

// RVA 0x5B6C4; ?LoadICSLibrary@@YAPEAUHINSTANCE__@@XZ; PDB internal.
[[nodiscard]] inline void* global_LoadICSLibrary() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B6C4U)));
    return target();
}

// RVA 0x5B950; ?DefaultPreDispatchProc@@YAHPEAUtagMSG@@PEA_JPEAPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t global_DefaultPreDispatchProc(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B950U)));
    return target(p0, p1, p2);
}

// RVA 0x5BC08; ?CommonCreateDesktop@@YAPEAUHDESK__@@PEAU_UNICODE_STRING@@0PEAU_devicemodeW@@KKPEAU_SECURITY_ATTRIBUTES@@K@Z; PDB internal.
[[nodiscard]] inline void* global_CommonCreateDesktop(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, void* p5, std::uint32_t p6) {
    using Fn = void* (*)(void*, void*, void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5BC08U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x5BDBC; ?ECCalcMarginForDBCSFont@@YAXPEAUtagED@@H@Z; PDB internal.
inline void global_ECCalcMarginForDBCSFont(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5BDBCU)));
    target(p0, p1);
}

// RVA 0x5BFD4; ?ECSetMargin@@YAXPEAUtagED@@IJH@Z; PDB internal.
inline void global_ECSetMargin(void* p0, std::uint32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5BFD4U)));
    target(p0, p1, p2, p3);
}

// RVA 0x5C2A0; ?RenderTooltip@@YAXPEAUHWND__@@PEAUHDC__@@PEAUTooltipInfo@@@Z; PDB internal.
inline void global_RenderTooltip(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C2A0U)));
    target(p0, p1, p2);
}

// RVA 0x5C444; ?CloseKeyboardLayoutFile@@YAXPEAXPEAUtagKBDTABLE_MULT_INTERNAL@@@Z; PDB internal.
inline void global_CloseKeyboardLayoutFile(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C444U)));
    target(p0, p1);
}

// RVA 0x5C514; ?EnableScrollBar@Scrollbar@@YAHPEAUtagWND@@IIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t Scrollbar_EnableScrollBar(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C514U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x5C5E0; ?EnableArrows@NonClient@Scrollbar@@YAHPEAUtagWND@@IIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t NonClient_EnableArrows(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C5E0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x5C920; ?LBGetText@@YAHPEAUtagLBIV@@HHHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBGetText(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C920U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x5CA20; ?xxxLBPaint@@YAXPEAUtagLBIV@@PEAUHDC__@@PEAUtagRECT@@@Z; PDB internal.
inline void global_xxxLBPaint(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CA20U)));
    target(p0, p1, p2);
}

// RVA 0x5CD0C; ?xxxLBDrawLBItem@@YAXPEAUtagLBIV@@HPEAUtagRECT@@HPEAUHBRUSH__@@@Z; PDB internal.
inline void global_xxxLBDrawLBItem(void* p0, std::int32_t p1, void* p2, std::int32_t p3, void* p4) {
    using Fn = void (*)(void*, std::int32_t, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CD0CU)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x5CF54; ?GetLpszItem@@YAPEAGPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline void* global_GetLpszItem(void* p0, std::int32_t p1) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CF54U)));
    return target(p0, p1);
}

// RVA 0x5CF94; ?IsSelected@@YAHPEAUtagLBIV@@HI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsSelected(void* p0, std::int32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CF94U)));
    return target(p0, p1, p2);
}

// RVA 0x5CFF0; ?xxxLBGetBrush@@YAPEAUHBRUSH__@@PEAUtagLBIV@@PEAPEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_xxxLBGetBrush(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CFF0U)));
    return target(p0, p1);
}

// RVA 0x5D0E4; ?xxxLBCreate@@YAJPEAUtagLBIV@@PEAUtagWND@@PEAUtagCREATESTRUCTW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBCreate(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D0E4U)));
    return target(p0, p1, p2);
}

// RVA 0x5D4AC; ?InitHStrings@@YAXPEAUtagLBIV@@@Z; PDB internal.
inline void global_InitHStrings(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D4ACU)));
    target(p0);
}

// RVA 0x5D880; ?GetRemoteKeyboardLayout@@YAHPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetRemoteKeyboardLayout(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D880U)));
    return target(p0, p1);
}

// RVA 0x5DAEC; ?LoadAndSendWatermarkStrings@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadAndSendWatermarkStrings() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DAECU)));
    return target();
}

// RVA 0x5E24C; ?CheckValidLayoutName@@YAXPEAG@Z; PDB internal.
inline void global_CheckValidLayoutName(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E24CU)));
    target(p0);
}

// RVA 0x5E2F0; ?_GetWindowWord@@YAGPEAUtagWND@@H@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global__GetWindowWord(void* p0, std::int32_t p1) {
    using Fn = std::uint16_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E2F0U)));
    return target(p0, p1);
}

// RVA 0x5E4D8; ?LoadOLEOnce@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadOLEOnce() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E4D8U)));
    return target();
}

// RVA 0x5E854; ?ExitWindowsWorker@@YAHIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ExitWindowsWorker(std::uint32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E854U)));
    return target(p0, p1);
}

// RVA 0x5E984; ?BltColor@@YAXPEAUHDC__@@PEAUHBRUSH__@@0HHHHHHI@Z; PDB internal.
inline void global_BltColor(void* p0, void* p1, void* p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, std::uint32_t p9) {
    using Fn = void (*)(void*, void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E984U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x5EB8C; ?InitOemXlateTables@@YAXXZ; PDB internal.
inline void global_InitOemXlateTables() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5EB8CU)));
    target();
}

// RVA 0x5F230; ?xxxLBoxCtlHScroll@@YAXPEAUtagLBIV@@HH@Z; PDB internal.
inline void global_xxxLBoxCtlHScroll(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F230U)));
    target(p0, p1, p2);
}

// RVA 0x5FA7C; ?CommonCreateWindowStation@@YAPEAUHWINSTA__@@PEAU_UNICODE_STRING@@KKPEAU_SECURITY_ATTRIBUTES@@@Z; PDB internal.
[[nodiscard]] inline void* global_CommonCreateWindowStation(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FA7CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x5FE54; ?CliSetDefaultImeHotKeys@@YAXPEBU_tagIMEHOTKEY@@HH@Z; PDB internal.
inline void global_CliSetDefaultImeHotKeys(const void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FE54U)));
    target(p0, p1, p2);
}

// RVA 0x60180; ?DlgSetFocus@@YAXPEAUHWND__@@@Z; PDB internal.
inline void global_DlgSetFocus(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60180U)));
    target(p0);
}

// RVA 0x606B4; ?MessageBoxWorker@@YAHPEAU_MSGBOXDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MessageBoxWorker(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x606B4U)));
    return target(p0);
}

// RVA 0x60FAC; ?ECGetDBCSVector@@YAHPEAUtagED@@PEAUHDC__@@E@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECGetDBCSVector(void* p0, void* p1, std::uint8_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60FACU)));
    return target(p0, p1, p2);
}

// RVA 0x61314; ?AllocGestureDataCopy@@YAPEAEPEAUHGESTUREINFO__@@PEAK@Z; PDB internal.
[[nodiscard]] inline void* global_AllocGestureDataCopy(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61314U)));
    return target(p0, p1);
}

// RVA 0x61440; ?RealSystemParametersInfoForDpi@@YAHIIPEAXII@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealSystemParametersInfoForDpi(std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61440U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x61618; ?GetRemoteInputLanguage@@YAHPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetRemoteInputLanguage(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61618U)));
    return target(p0, p1);
}

// RVA 0x61838; ?xxxResetWorld@@YAXPEAUtagLBIV@@HHH@Z; PDB internal.
inline void global_xxxResetWorld(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61838U)));
    target(p0, p1, p2, p3);
}

// RVA 0x620F0; ?xxxBNOwnerDraw@@YAXPEAUtagBUTN@@PEAUHDC__@@I@Z; PDB internal.
inline void global_xxxBNOwnerDraw(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x620F0U)));
    target(p0, p1, p2);
}

// RVA 0x621FC; ?ServiceMessageBox@@YAHPEBG0IK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ServiceMessageBox(const void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x621FCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x625FC; ?GetClientKeyboardType@@YAHPEAU_CLIENTKEYBOARDTYPE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetClientKeyboardType(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x625FCU)));
    return target(p0);
}

// RVA 0x627E4; ?GrowMem@@YAHPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GrowMem(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x627E4U)));
    return target(p0, p1);
}

// RVA 0x628BC; ?CalcClientScrolling@@YAXPEAUHWND__@@IH@Z; PDB internal.
inline void global_CalcClientScrolling(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x628BCU)));
    target(p0, p1, p2);
}

// RVA 0x62D6C; ?xxxLBSetRedraw@@YAXPEAUtagLBIV@@H@Z; PDB internal.
inline void global_xxxLBSetRedraw(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62D6CU)));
    target(p0, p1);
}

// RVA 0x62E5C; ?GetRemoteKeyboardLayoutFromConfigData@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetRemoteKeyboardLayoutFromConfigData() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62E5CU)));
    return target();
}

// RVA 0x637C8; ?xxxLBSetCaret@@YAXPEAUtagLBIV@@H@Z; PDB internal.
inline void global_xxxLBSetCaret(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x637C8U)));
    target(p0, p1);
}

// RVA 0x63838; ?DrawCommandRectangle@@YAXPEAUHWND__@@@Z; PDB internal.
inline void global_DrawCommandRectangle(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63838U)));
    target(p0);
}

// RVA 0x63D4C; ?ComboBoxMsgOKInInit@@YAHIPEA_J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ComboBoxMsgOKInInit(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63D4CU)));
    return target(p0, p1);
}

// RVA 0x63EE0; ?MLCalcXOffset@@YAHPEAUtagED@@PEAUHDC__@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLCalcXOffset(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63EE0U)));
    return target(p0, p1, p2);
}

// RVA 0x63FEC; ?ECTabTheTextOut@@YAIPEAUHDC__@@HHHHPEADHKPEAUtagED@@HHPEAUSTRIPINFO@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECTabTheTextOut(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, void* p5, std::int32_t p6, std::uint32_t p7, void* p8, std::int32_t p9, std::int32_t p10, void* p11) {
    using Fn = std::uint32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::int32_t, std::uint32_t, void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63FECU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x64C78; ?ECReleaseEditDC@@YAXPEAUtagED@@PEAUHDC__@@H@Z; PDB internal.
inline void global_ECReleaseEditDC(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64C78U)));
    target(p0, p1, p2);
}

// RVA 0x64CC0; ?_ClientEventCallback@@YAKPEAUtagCL_INSTANCE_INFO@@PEAUtagEVENT_PACKET@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__ClientEventCallback(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64CC0U)));
    return target(p0, p1);
}

// RVA 0x656B4; ?ECWord@@YAXPEAUtagED@@KHPEAK1@Z; PDB internal.
inline void global_ECWord(void* p0, std::uint32_t p1, std::int32_t p2, void* p3, void* p4) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x656B4U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x65BCC; ?xxxBNReleaseCapture@@YAXPEAUtagBUTN@@H@Z; PDB internal.
inline void global_xxxBNReleaseCapture(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65BCCU)));
    target(p0, p1);
}

// RVA 0x65D1C; ?xxxButtonNotifyParent@@YAXPEAUtagWND@@I@Z; PDB internal.
inline void global_xxxButtonNotifyParent(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65D1CU)));
    target(p0, p1);
}

// RVA 0x65E24; ?GetACPCharSet@@YAIXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetACPCharSet() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65E24U)));
    return target();
}

// RVA 0x65EF4; ?MLCreate@@YAJPEAUtagED@@PEAUtagCREATESTRUCTW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLCreate(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65EF4U)));
    return target(p0, p1);
}

// RVA 0x6602C; ?ECCreate@@YAHPEAUtagED@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECCreate(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6602CU)));
    return target(p0, p1);
}

// RVA 0x6612C; ?ECInitInsert@@YAXPEAUtagED@@PEAUHKL__@@@Z; PDB internal.
inline void global_ECInitInsert(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6612CU)));
    target(p0, p1);
}

// RVA 0x662D4; ?MLMoveSelection@@YAKPEAUtagED@@KH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MLMoveSelection(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x662D4U)));
    return target(p0, p1, p2);
}

// RVA 0x66594; ?LBGetSetItemHeightHandler@@YAHPEAUtagLBIV@@IHI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBGetSetItemHeightHandler(void* p0, std::uint32_t p1, std::int32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66594U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x670E0; ?GetServerIMEKeyboardLayout@@YAKPEAG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetServerIMEKeyboardLayout(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x670E0U)));
    return target(p0);
}

// RVA 0x67418; ?MDICompleteChildCreation@@YAHPEAUHWND__@@PEAUHMENU__@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MDICompleteChildCreation(void* p0, void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67418U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x67708; ?ShutdownConversation@@YAXPEAUtagCONV_INFO@@H@Z; PDB internal.
inline void global_ShutdownConversation(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67708U)));
    target(p0, p1);
}

// RVA 0x67EFC; ?CreateAndSetSharedWindowProp@UserWindowPropMangerClassA@@AEAAPEAU_SHAREDPROP@@PEAUtagCLIENTWNDINFO@@GPEAX@Z; PDB internal.
[[nodiscard]] inline void* UserWindowPropMangerClassA_CreateAndSetSharedWindowProp(void* self, void* p0, std::uint16_t p1, void* p2) {
    using Fn = void* (*)(void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67EFCU)));
    return target(self, p0, p1, p2);
}

// RVA 0x67EFC; ?CreateAndSetSharedWindowProp@UserWindowPropMangerClassW@@AEAAPEAU_SHAREDPROP@@PEAUtagCLIENTWNDINFO@@GPEAX@Z; PDB internal.
[[nodiscard]] inline void* UserWindowPropMangerClassW_CreateAndSetSharedWindowProp(void* self, void* p0, std::uint16_t p1, void* p2) {
    using Fn = void* (*)(void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67EFCU)));
    return target(self, p0, p1, p2);
}

// RVA 0x682BC; ?IsUserSettingEnabled@@YAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsUserSettingEnabled(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x682BCU)));
    return target(p0);
}

// RVA 0x682F8; ?SLKillFocus@@YAXPEAUtagED@@PEAUHWND__@@@Z; PDB internal.
inline void global_SLKillFocus(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x682F8U)));
    target(p0, p1);
}

// RVA 0x683B0; ?AnimInc@@YAHHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AnimInc(std::int32_t p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x683B0U)));
    return target(p0, p1, p2);
}

// RVA 0x68638; ?ShowWindowNoRepaint@@YAXPEAUtagWND@@@Z; PDB internal.
inline void global_ShowWindowNoRepaint(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68638U)));
    target(p0);
}

// RVA 0x68B8C; ?InitializeCsrUserPfn@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_InitializeCsrUserPfn() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68B8CU)));
    return target();
}

// RVA 0x68C90; ?ECNcCreate@@YAHPEAUtagED@@PEAUtagWND@@PEAUtagCREATESTRUCTW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECNcCreate(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68C90U)));
    return target(p0, p1, p2);
}

// RVA 0x68F08; ?CvtDec@@YAXHPEAPEAG@Z; PDB internal.
inline void global_CvtDec(std::int32_t p0, void* p1) {
    using Fn = void (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68F08U)));
    target(p0, p1);
}

// RVA 0x691B0; ?xxxCBSetDroppedSize@@YAXPEAUtagCBox@@PEAUtagRECT@@@Z; PDB internal.
inline void global_xxxCBSetDroppedSize(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x691B0U)));
    target(p0, p1);
}

// RVA 0x69210; ?xxxCBHideListBoxWindow@@YAHPEAUtagCBox@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxCBHideListBoxWindow(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69210U)));
    return target(p0, p1, p2);
}

// RVA 0x69424; ?GetConvContext@@YAXPEAUHWND__@@PEAJ@Z; PDB internal.
inline void global_GetConvContext(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69424U)));
    target(p0, p1);
}

// RVA 0x6946C; ?EndScroll@Scrollbar@@YAXPEAUtagWND@@HH@Z; PDB internal.
inline void Scrollbar_EndScroll(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6946CU)));
    target(self, p0, p1, p2);
}

// RVA 0x698D4; ?xxxCBCalcControlRects@@YAXPEAUtagCBox@@PEAUtagRECT@@@Z; PDB internal.
inline void global_xxxCBCalcControlRects(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x698D4U)));
    target(p0, p1);
}

// RVA 0x69F50; ?xxxBNSetCapture@@YAHPEAUtagBUTN@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxBNSetCapture(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69F50U)));
    return target(p0, p1);
}

// RVA 0x69FAC; ?BNReleaseDC@@YAXPEAUtagBUTN@@PEAUHDC__@@@Z; PDB internal.
inline void global_BNReleaseDC(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69FACU)));
    target(p0, p1);
}

// RVA 0x6A038; ?RemoveOverlaps@@YAXPEAUtagRECT@@I@Z; PDB internal.
inline void global_RemoveOverlaps(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A038U)));
    target(p0, p1);
}

// RVA 0x6A144; ?_ClientCopyDDEOut1@@YAPEAXPEAUtagINTDDEINFO@@@Z; PDB internal.
[[nodiscard]] inline void* global__ClientCopyDDEOut1(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A144U)));
    return target(p0);
}

// RVA 0x6A364; ?MDIRemoveSysMenu@@YAHPEAUHMENU__@@PEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MDIRemoveSysMenu(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A364U)));
    return target(p0, p1);
}

// RVA 0x6A4AC; ?OnDpiChanged@@YAXPEAUtagWND@@IPEAUtagRECT@@@Z; PDB internal.
inline void global_OnDpiChanged(void* p0, std::uint32_t p1, void* p2) {
    using Fn = void (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A4ACU)));
    target(p0, p1, p2);
}

// RVA 0x6AD88; ?xxxGotoNextMnem@@YAPEAUtagWND@@PEAU1@0G@Z; PDB internal.
[[nodiscard]] inline void* global_xxxGotoNextMnem(void* p0, void* p1, std::uint16_t p2) {
    using Fn = void* (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AD88U)));
    return target(p0, p1, p2);
}

// RVA 0x6B0D4; ?MaybeTranslateExecuteData@@YAPEAXPEAXHHH@Z; PDB internal.
[[nodiscard]] inline void* global_MaybeTranslateExecuteData(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void* (*)(void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B0D4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6B2A0; ?MLSetCaretPosition@@YAXPEAUtagED@@PEAUHDC__@@@Z; PDB internal.
inline void global_MLSetCaretPosition(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B2A0U)));
    target(p0, p1);
}

// RVA 0x6B4A0; ?Compare@@YAHPEBG0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Compare(const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B4A0U)));
    return target(p0, p1, p2);
}

// RVA 0x6B99C; ?xxxLBoxCtlScroll@@YAXPEAUtagLBIV@@HH@Z; PDB internal.
inline void global_xxxLBoxCtlScroll(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B99CU)));
    target(p0, p1, p2);
}

// RVA 0x6BB34; ?FindPwndChild@@YAPEAUtagWND@@PEAU1@I@Z; PDB internal.
[[nodiscard]] inline void* global_FindPwndChild(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BB34U)));
    return target(p0, p1);
}

// RVA 0x6BCB4; ?xxxFindString@@YAHPEAUtagLBIV@@PEAGHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxFindString(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BCB4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x6BE84; ?ImeRunHelp@@YAXPEAG@Z; PDB internal.
inline void global_ImeRunHelp(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BE84U)));
    target(p0);
}

// RVA 0x6C0E8; ?ECPrevIch@@YAKPEAUtagED@@PEADK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECPrevIch(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C0E8U)));
    return target(p0, p1, p2);
}

// RVA 0x6C224; ?LinkTransaction@@YAXPEAUtagXACT_INFO@@@Z; PDB internal.
inline void global_LinkTransaction(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C224U)));
    target(p0);
}

// RVA 0x6C250; ?NeedsDisplayWarning@@YAHIII@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NeedsDisplayWarning(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C250U)));
    return target(p0, p1, p2);
}

// RVA 0x6C27C; ?GetCurrentProcessName@@YAHPEAGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetCurrentProcessName(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C27CU)));
    return target(p0, p1);
}

// RVA 0x6C318; ?UnpackAndFreeDDEMLDataHandle@@YAPEAXPEAUHDDEDATA__@@H@Z; PDB internal.
[[nodiscard]] inline void* global_UnpackAndFreeDDEMLDataHandle(void* p0, std::int32_t p1) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C318U)));
    return target(p0, p1);
}

// RVA 0x6C3B0; ?IsValidGlobalHandle@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsValidGlobalHandle(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C3B0U)));
    return target(p0);
}

// RVA 0x6C404; ?InternalCreateDataHandle@@YAPEAUHDDEDATA__@@PEAUtagCL_INSTANCE_INFO@@PEAEKKKGG@Z; PDB internal.
[[nodiscard]] inline void* global_InternalCreateDataHandle(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, std::uint16_t p5, std::uint16_t p6) {
    using Fn = void* (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C404U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x6C698; ?StringDuplicateA@@YAPEADPEBD@Z; PDB internal.
[[nodiscard]] inline void* global_StringDuplicateA(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C698U)));
    return target(p0);
}

// RVA 0x6C724; ?MB_UpdateDlgItem@@YAPEAEPEAUDLGITEMTEMPLATE@@PEAU_MSGBOXDATA@@HJJHHHHPEAGIH@Z; PDB internal.
[[nodiscard]] inline void* global_MB_UpdateDlgItem(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, void* p9, std::uint32_t p10, std::int32_t p11) {
    using Fn = void* (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C724U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x6CA28; ?_ClientCopyDDEIn1@@YAKPEAXPEAUtagINTDDEINFO@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__ClientCopyDDEIn1(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CA28U)));
    return target(p0, p1);
}

// RVA 0x6CC48; ?SLSetSelection@@YAXPEAUtagED@@KK@Z; PDB internal.
inline void global_SLSetSelection(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CC48U)));
    target(p0, p1, p2);
}

// RVA 0x6D1C0; ?GetDialogDpiScaledSize@@YAHPEAUtagWND@@IPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDialogDpiScaledSize(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D1C0U)));
    return target(p0, p1, p2);
}

// RVA 0x6D44C; ?SLChar@@YAXPEAUtagED@@K@Z; PDB internal.
inline void global_SLChar(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D44CU)));
    target(p0, p1);
}

// RVA 0x6E460; ?RealGetScrollInfo@@YAHPEAUHWND__@@HPEAUtagSCROLLINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealGetScrollInfo(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E460U)));
    return target(p0, p1, p2);
}

// RVA 0x6E8E0; ?RealSetScrollInfo@@YAHPEAUHWND__@@HPEBUtagSCROLLINFO@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealSetScrollInfo(void* p0, std::int32_t p1, const void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E8E0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6EB84; ?VerifyScrollBarCode@@YA_NHQEBD@Z; PDB internal.
[[nodiscard]] inline bool global_VerifyScrollBarCode(std::int32_t p0, const void* p1) {
    using Fn = bool (*)(std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EB84U)));
    return target(p0, p1);
}

// RVA 0x6EE70; ?DrawScrollBar@Scrollbar@@YAXPEAUtagWND@@PEAUHDC__@@HH@Z; PDB internal.
inline void Scrollbar_DrawScrollBar(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EE70U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x6EF98; ?GetScrollBarInfo@Scrollbar@@YAHPEAUtagWND@@JPEAUtagSCROLLBARINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Scrollbar_GetScrollBarInfo(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EF98U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6F404; ?GetScrollBarParameters@Scrollbar@@YAHPEAUtagWND@@HPEAUtagSBDATA@@PEAUtagSCROLLINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Scrollbar_GetScrollBarParameters(void* self, void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F404U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x6F614; ?SLPaste@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_SLPaste(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F614U)));
    target(p0);
}

// RVA 0x6F6FC; ?SLPasteText@@YAKPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_SLPasteText(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F6FCU)));
    return target(p0);
}

// RVA 0x6F820; ?ECDeleteText@@YAKPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECDeleteText(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F820U)));
    return target(p0);
}

// RVA 0x6FB10; ?AnimDec@@YAHHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AnimDec(std::int32_t p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FB10U)));
    return target(p0, p1, p2);
}

// RVA 0x6FBCC; ?GetLocalCollection@CLocalHookManager@@CAPEAUtagLOCALHOOKCOLLECTION@@XZ; PDB internal.
[[nodiscard]] inline void* CLocalHookManager_GetLocalCollection() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FBCCU)));
    return target();
}

// RVA 0x6FD4C; ?IMEIndicatorGetMenuIDData@@YAHPEAIPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IMEIndicatorGetMenuIDData(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FD4CU)));
    return target(p0, p1);
}

// RVA 0x70128; ?CItemInWindowVarOwnerDraw@@YAHPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CItemInWindowVarOwnerDraw(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70128U)));
    return target(p0, p1);
}

// RVA 0x701D0; ?GestureIdToString@InputTraceLogging@@CAPEBDK@Z; PDB internal.
[[nodiscard]] inline const void* InputTraceLogging_GestureIdToString(std::uint32_t p0) {
    using Fn = const void* (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x701D0U)));
    return target(p0);
}

// RVA 0x70334; ?IsSharedProp@UserWindowPropMangerClassW@@AEAAGPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t UserWindowPropMangerClassW_IsSharedProp(void* self, const void* p0) {
    using Fn = std::uint16_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70334U)));
    return target(self, p0);
}

// RVA 0x703E0; ?SLUndo@@YAHPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SLUndo(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x703E0U)));
    return target(p0);
}

// RVA 0x70598; ?LBInitDC@@YAXPEAUtagLBIV@@@Z; PDB internal.
inline void global_LBInitDC(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70598U)));
    target(p0);
}

// RVA 0x70630; ?CenterRectangles@@YAXPEAUtagRECT@@I@Z; PDB internal.
inline void global_CenterRectangles(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70630U)));
    target(p0, p1);
}

// RVA 0x70830; ?MLUndo@@YAHPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLUndo(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70830U)));
    return target(p0);
}

// RVA 0x70944; ?SetCommonStateFlags@@YAXPEAUHWND__@@0PEAG@Z; PDB internal.
inline void global_SetCommonStateFlags(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70944U)));
    target(p0, p1, p2);
}

// RVA 0x709E4; ?GetClipboardCodePage@@YAIKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetClipboardCodePage(std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x709E4U)));
    return target(p0, p1);
}

// RVA 0x70A64; ?ECMergeUndoInsertInfo@@YAXPEAUtagUNDO@@KK@Z; PDB internal.
inline void global_ECMergeUndoInsertInfo(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70A64U)));
    target(p0, p1, p2);
}

// RVA 0x70B0C; ?IsSeShutdownNameEnabled@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsSeShutdownNameEnabled() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70B0CU)));
    return target();
}

// RVA 0x70C74; ?GrowUMHandleList@@YAHPEAUtagUMHANDLELIST@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GrowUMHandleList(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70C74U)));
    return target(p0);
}

// RVA 0x70D90; ?ECUpdateFormat@@YAXPEAUtagED@@KK@Z; PDB internal.
inline void global_ECUpdateFormat(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70D90U)));
    target(p0, p1, p2);
}

// RVA 0x70E44; ?xxxCBGetTextLengthHelper@@YAJPEAUtagCBox@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxCBGetTextLengthHelper(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70E44U)));
    return target(p0, p1);
}

// RVA 0x70EA0; ?xxxInvertLBItem@@YAXPEAUtagLBIV@@HH@Z; PDB internal.
inline void global_xxxInvertLBItem(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70EA0U)));
    target(p0, p1, p2);
}

// RVA 0x70FE4; ?IsLocalHookInstalled@CLocalHookManager@@SA_NH@Z; PDB internal.
[[nodiscard]] inline bool CLocalHookManager_IsLocalHookInstalled(std::int32_t p0) {
    using Fn = bool (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70FE4U)));
    return target(p0);
}

// RVA 0x71044; ?xxxPressButton@@YAXPEAUtagCBox@@H@Z; PDB internal.
inline void global_xxxPressButton(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71044U)));
    target(p0, p1);
}

// RVA 0x71104; ?FreeDDEData@@YAXPEAXHH@Z; PDB internal.
inline void global_FreeDDEData(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71104U)));
    target(p0, p1, p2);
}

// RVA 0x712A8; ?MLIchToYPos@@YAHPEAUtagED@@KH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLIchToYPos(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x712A8U)));
    return target(p0, p1, p2);
}

// RVA 0x712F0; ?SLKeyDown@@YAXPEAUtagED@@KH@Z; PDB internal.
inline void global_SLKeyDown(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x712F0U)));
    target(p0, p1, p2);
}

// RVA 0x717BC; ?ECGetModKeys@@YAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECGetModKeys(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x717BCU)));
    return target(p0);
}

// RVA 0x717F8; ?xxxCBNotifyParent@@YAXPEAUtagCBox@@F@Z; PDB internal.
inline void global_xxxCBNotifyParent(void* p0, std::int16_t p1) {
    using Fn = void (*)(void*, std::int16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x717F8U)));
    target(p0, p1);
}

// RVA 0x71840; ?ECNextIch@@YAKPEAUtagED@@PEADK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECNextIch(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71840U)));
    return target(p0, p1, p2);
}

// RVA 0x718A4; ?MLLineLength@@YAKPEAUtagED@@K@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MLLineLength(void* p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x718A4U)));
    return target(p0, p1);
}

// RVA 0x71940; ?MLLine@@YAKPEAUtagED@@K@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MLLine(void* p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71940U)));
    return target(p0, p1);
}

// RVA 0x71B48; ?UT_PrevGroupItem@@YAPEAUtagWND@@PEAU1@0@Z; PDB internal.
[[nodiscard]] inline void* global_UT_PrevGroupItem(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71B48U)));
    return target(p0, p1);
}

// RVA 0x71C60; ?xxxLBoxCtlHScrollMultiColumn@@YAXPEAUtagLBIV@@HH@Z; PDB internal.
inline void global_xxxLBoxCtlHScrollMultiColumn(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71C60U)));
    target(p0, p1, p2);
}

// RVA 0x71D60; ?GetColorObjects@Scrollbar@@YAPEAUHBRUSH__@@PEAUtagWND@@PEAUHDC__@@H@Z; PDB internal.
[[nodiscard]] inline void* Scrollbar_GetColorObjects(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = void* (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71D60U)));
    return target(self, p0, p1, p2);
}

// RVA 0x71DB0; ?xxxNotifyOwner@@YAXPEAUtagLBIV@@H@Z; PDB internal.
inline void global_xxxNotifyOwner(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71DB0U)));
    target(p0, p1);
}

// RVA 0x71DE8; ?xxxCBNcDestroyHandler@@YAXPEAUtagWND@@PEAUtagCBox@@@Z; PDB internal.
inline void global_xxxCBNcDestroyHandler(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71DE8U)));
    target(p0, p1);
}

// RVA 0x71E74; ?ReaderSetCursor@@YAXPEAUtagREADERINFO@@I@Z; PDB internal.
inline void global_ReaderSetCursor(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71E74U)));
    target(p0, p1);
}

// RVA 0x71ECC; ?GetParentArrangeRect@@YAXPEAUtagARRANGEWINDOWSDATA@@PEAUtagMONITOR@@PEAUtagRECT@@@Z; PDB internal.
inline void global_GetParentArrangeRect(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71ECCU)));
    target(p0, p1, p2);
}

// RVA 0x71F1C; ?RemoveHook@CLocalHookManager@@SA_NPEAUHHOOK__@@@Z; PDB internal.
[[nodiscard]] inline bool CLocalHookManager_RemoveHook(void* p0) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71F1CU)));
    return target(p0);
}

// RVA 0x7203C; ?GetPSBInfo@NonClient@Scrollbar@@YAPEAUtagSBINFO@@PEBUtagWND@@@Z; PDB internal.
[[nodiscard]] inline void* NonClient_GetPSBInfo(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7203CU)));
    return target(self, p0);
}

// RVA 0x72098; ?ULongSub@@YAJKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ULongSub(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72098U)));
    return target(p0, p1, p2);
}

// RVA 0x720BC; ?AddLink@@YAHPEAUtagCONV_INFO@@GGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AddLink(void* p0, std::uint16_t p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x720BCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x72298; ?ECCutText@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_ECCutText(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72298U)));
    target(p0);
}

// RVA 0x722E0; ?LBTermDC@@YAXPEAUtagLBIV@@@Z; PDB internal.
inline void global_LBTermDC(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x722E0U)));
    target(p0);
}

// RVA 0x72328; ?GetCharABCWidthsAorW@@YAXPEAUtagED@@PEAUHDC__@@IIPEAU_ABC@@@Z; PDB internal.
inline void global_GetCharABCWidthsAorW(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72328U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x72384; ?IsHelpParent@@YAHPEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsHelpParent(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72384U)));
    return target(p0);
}

// RVA 0x72428; ?UpdatePerUserImmEnabling@@YAXXZ; PDB internal.
inline void global_UpdatePerUserImmEnabling() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72428U)));
    target();
}

// RVA 0x72524; ?UnlinkTransaction@@YAXPEAUtagXACT_INFO@@@Z; PDB internal.
inline void global_UnlinkTransaction(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72524U)));
    target(p0);
}

// RVA 0x72580; ?Remove@?$CBaseLocalHook@$02@@UEAA_NPEAPEAVILocalHook@@@Z; PDB internal.
[[nodiscard]] inline bool CBaseLocalHook_3__Remove(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72580U)));
    return target(self, p0);
}

// RVA 0x72580; ?Remove@?$CBaseLocalHook@$03@@UEAA_NPEAPEAVILocalHook@@@Z; PDB internal.
[[nodiscard]] inline bool CBaseLocalHook_4__Remove(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72580U)));
    return target(self, p0);
}

// RVA 0x72580; ?Remove@?$CBaseLocalHook@$06@@UEAA_NPEAPEAVILocalHook@@@Z; PDB internal.
[[nodiscard]] inline bool CBaseLocalHook_7__Remove(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72580U)));
    return target(self, p0);
}

// RVA 0x7260C; ?MLShiftchLines@@YAXPEAUtagED@@KH@Z; PDB internal.
inline void global_MLShiftchLines(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7260CU)));
    target(p0, p1, p2);
}

// RVA 0x7262C; ?SLInsertText@@YAKPEAUtagED@@PEADK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_SLInsertText(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7262CU)));
    return target(p0, p1, p2);
}

// RVA 0x74870; ?CliSaveImeHotKey@@YAHKIIPEAUHKL__@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CliSaveImeHotKey(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, void* p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74870U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x74B20; ?NumToHexAscii@@YAXKPEAG@Z; PDB internal.
inline void global_NumToHexAscii(std::uint32_t p0, void* p1) {
    using Fn = void (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74B20U)));
    target(p0, p1);
}

// RVA 0x74DE0; ?EnableEnumProc@@YAHPEAUHWND__@@PEAUtagENABLE_ENUM_STRUCT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EnableEnumProc(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74DE0U)));
    return target(p0, p1);
}

// RVA 0x74E78; ?SetEnableState@@YAHPEAUtagCONV_INFO@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SetEnableState(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74E78U)));
    return target(p0, p1);
}

// RVA 0x75080; ?InitDst8@@YAXPEAUtagBITMAPINFOHEADER@@@Z; PDB internal.
inline void global_InitDst8(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75080U)));
    target(p0);
}

// RVA 0x750EC; ?MixRGBI@@YAKPEAKEEEEHH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MixRGBI(void* p0, std::uint8_t p1, std::uint8_t p2, std::uint8_t p3, std::uint8_t p4, std::int32_t p5, std::int32_t p6) {
    using Fn = std::uint32_t (*)(void*, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x750ECU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x75180; ?Pel4Checked@@YAEPEAEI0PEAH@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_Pel4Checked(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::uint8_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75180U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x751B0; ?Scale424@@YAXPEAKPEAEJ1JHHHH1JHHJJ@Z; PDB internal.
inline void global_Scale424(void* p0, void* p1, std::int32_t p2, void* p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, void* p9, std::int32_t p10, std::int32_t p11, std::int32_t p12, std::int32_t p13, std::int32_t p14) {
    using Fn = void (*)(void*, void*, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x751B0U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
}

// RVA 0x753A0; ?Scale48@@YAXPEAKPEAEJ1JHHHH1JHHJJ@Z; PDB internal.
inline void global_Scale48(void* p0, void* p1, std::int32_t p2, void* p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, void* p9, std::int32_t p10, std::int32_t p11, std::int32_t p12, std::int32_t p13, std::int32_t p14) {
    using Fn = void (*)(void*, void*, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x753A0U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
}

// RVA 0x755B0; ?Scale824@@YAXPEAKPEAEJ1JHHHH1JHHJJ@Z; PDB internal.
inline void global_Scale824(void* p0, void* p1, std::int32_t p2, void* p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, void* p9, std::int32_t p10, std::int32_t p11, std::int32_t p12, std::int32_t p13, std::int32_t p14) {
    using Fn = void (*)(void*, void*, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x755B0U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
}

// RVA 0x75770; ?Scale88@@YAXPEAKPEAEJ1JHHHH1JHHJJ@Z; PDB internal.
inline void global_Scale88(void* p0, void* p1, std::int32_t p2, void* p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, void* p9, std::int32_t p10, std::int32_t p11, std::int32_t p12, std::int32_t p13, std::int32_t p14) {
    using Fn = void (*)(void*, void*, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75770U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
}

// RVA 0x75AC0; ?AddHook@CLocalHookManager@@SAPEAUHHOOK__@@IP6A_JH_K_J@Z_N@Z; PDB internal.
[[nodiscard]] inline void* CLocalHookManager_AddHook(std::uint32_t p0, void* p1, bool p2) {
    using Fn = void* (*)(std::uint32_t, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75AC0U)));
    return target(p0, p1, p2);
}

// RVA 0x75BD8; ?CreateHook@CHookFactory@@SAPEAVILocalHook@@I@Z; PDB internal.
[[nodiscard]] inline void* CHookFactory_CreateHook(std::uint32_t p0) {
    using Fn = void* (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75BD8U)));
    return target(p0);
}

// RVA 0x75D2C; ?GetHookChainHeadOfType@CLocalHookManager@@CAPEAPEAVILocalHook@@PEAUtagLOCALHOOKCOLLECTION@@I@Z; PDB internal.
[[nodiscard]] inline void* CLocalHookManager_GetHookChainHeadOfType(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75D2CU)));
    return target(p0, p1);
}

// RVA 0x75D60; ?GetHookType@?$CBaseLocalHook@$02@@UEBAIXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBaseLocalHook_3__GetHookType(const void* self) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75D60U)));
    return target(self);
}

// RVA 0x75D60; ?GetHookType@?$CBaseLocalHook@$03@@UEBAIXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBaseLocalHook_4__GetHookType(const void* self) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75D60U)));
    return target(self);
}

// RVA 0x75D60; ?GetHookType@?$CBaseLocalHook@$06@@UEBAIXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBaseLocalHook_7__GetHookType(const void* self) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75D60U)));
    return target(self);
}

// RVA 0x75D70; ?GetNextHook@?$CBaseLocalHook@$02@@UEBAPEAVILocalHook@@XZ; PDB internal.
[[nodiscard]] inline void* CBaseLocalHook_3__GetNextHook(const void* self) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75D70U)));
    return target(self);
}

// RVA 0x75D70; ?GetNextHook@?$CBaseLocalHook@$03@@UEBAPEAVILocalHook@@XZ; PDB internal.
[[nodiscard]] inline void* CBaseLocalHook_4__GetNextHook(const void* self) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75D70U)));
    return target(self);
}

// RVA 0x75D70; ?GetNextHook@?$CBaseLocalHook@$06@@UEBAPEAVILocalHook@@XZ; PDB internal.
[[nodiscard]] inline void* CBaseLocalHook_7__GetNextHook(const void* self) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75D70U)));
    return target(self);
}

// RVA 0x75D80; ?InsertIntoChain@?$CBaseLocalHook@$02@@UEAAXPEAXPEAPEAVILocalHook@@_N@Z; PDB internal.
inline void CBaseLocalHook_3__InsertIntoChain(void* self, void* p0, void* p1, bool p2) {
    using Fn = void (*)(void*, void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75D80U)));
    target(self, p0, p1, p2);
}

// RVA 0x75D80; ?InsertIntoChain@?$CBaseLocalHook@$03@@UEAAXPEAXPEAPEAVILocalHook@@_N@Z; PDB internal.
inline void CBaseLocalHook_4__InsertIntoChain(void* self, void* p0, void* p1, bool p2) {
    using Fn = void (*)(void*, void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75D80U)));
    target(self, p0, p1, p2);
}

// RVA 0x75D80; ?InsertIntoChain@?$CBaseLocalHook@$06@@UEAAXPEAXPEAPEAVILocalHook@@_N@Z; PDB internal.
inline void CBaseLocalHook_7__InsertIntoChain(void* self, void* p0, void* p1, bool p2) {
    using Fn = void (*)(void*, void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75D80U)));
    target(self, p0, p1, p2);
}

// RVA 0x76030; ?ForceResetUserApiHook@@YAHPEAUHINSTANCE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ForceResetUserApiHook(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76030U)));
    return target(p0);
}

// RVA 0x76078; ?GetMouseKeyState@@YAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t global_GetMouseKeyState() {
    using Fn = std::uint16_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76078U)));
    return target();
}

// RVA 0x76154; ?MDIRedrawFrame@@YAXPEAUHWND__@@H@Z; PDB internal.
inline void global_MDIRedrawFrame(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76154U)));
    target(p0, p1);
}

// RVA 0x76200; ?RealMDIRedrawFrame@@YAXPEAUHWND__@@H@Z; PDB internal.
inline void global_RealMDIRedrawFrame(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76200U)));
    target(p0, p1);
}

// RVA 0x764D0; ?GetPointerFrameArrivalTimes@@YAHIIPEA_K@Z; PE export.
[[nodiscard]] inline std::int32_t global_GetPointerFrameArrivalTimes(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x764D0U)));
    return target(p0, p1, p2);
}

// RVA 0x76500; ?GetPrecisionTouchPadConfiguration@@YAHPEAUTOUCHPAD_PARAMETERS@@@Z; PE export.
[[nodiscard]] inline std::int32_t global_GetPrecisionTouchPadConfiguration(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76500U)));
    return target(p0);
}

// RVA 0x76520; ?SetPrecisionTouchPadConfiguration@@YAHPEAUTOUCHPAD_PARAMETERS@@@Z; PE export.
[[nodiscard]] inline std::int32_t global_SetPrecisionTouchPadConfiguration(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76520U)));
    return target(p0);
}

// RVA 0x76F28; ?DisableDpiCursorScaling@Cursor@InputTraceLogging@@SAXXZ; PDB internal.
inline void Cursor_DisableDpiCursorScaling() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76F28U)));
    target();
}

// RVA 0x76FB0; ?SetThreadCursorCreationScaling@@YAKK@Z; PE export.
[[nodiscard]] inline std::uint32_t global_SetThreadCursorCreationScaling(std::uint32_t p0) {
    using Fn = std::uint32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76FB0U)));
    return target(p0);
}

// RVA 0x774F0; ?xxxCBCommandHandler@@YAJPEAUtagCBox@@KPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxCBCommandHandler(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x774F0U)));
    return target(p0, p1, p2);
}

// RVA 0x77614; ?xxxCBCompleteEditWindow@@YAXPEAUtagCBox@@@Z; PDB internal.
inline void global_xxxCBCompleteEditWindow(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77614U)));
    target(p0);
}

// RVA 0x777D4; ?xxxCBGetFocusHelper@@YAXPEAUtagCBox@@@Z; PDB internal.
inline void global_xxxCBGetFocusHelper(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x777D4U)));
    target(p0);
}

// RVA 0x7786C; ?xxxCBGetTextHelper@@YAJPEAUtagCBox@@HPEAGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxCBGetTextHelper(void* p0, std::int32_t p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7786CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x779C8; ?xxxCBInternalUpdateEditWindow@@YAXPEAUtagCBox@@PEAUHDC__@@@Z; PDB internal.
inline void global_xxxCBInternalUpdateEditWindow(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x779C8U)));
    target(p0, p1);
}

// RVA 0x77F90; ?xxxCBInvertStaticWindow@@YAXPEAUtagCBox@@HPEAUHDC__@@@Z; PDB internal.
inline void global_xxxCBInvertStaticWindow(void* p0, std::int32_t p1, void* p2) {
    using Fn = void (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77F90U)));
    target(p0, p1, p2);
}

// RVA 0x77FD4; ?xxxCBKillFocusHelper@@YAXPEAUtagCBox@@@Z; PDB internal.
inline void global_xxxCBKillFocusHelper(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77FD4U)));
    target(p0);
}

// RVA 0x780B4; ?xxxCBPaint@@YAXPEAUtagCBox@@PEAUHDC__@@@Z; PDB internal.
inline void global_xxxCBPaint(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x780B4U)));
    target(p0, p1);
}

// RVA 0x781E0; ?xxxCBShowListBoxWindow@@YAXPEAUtagCBox@@H@Z; PDB internal.
inline void global_xxxCBShowListBoxWindow(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x781E0U)));
    target(p0, p1);
}

// RVA 0x784B0; ?xxxCBUpdateListBoxWindow@@YAXPEAUtagCBox@@H@Z; PDB internal.
inline void global_xxxCBUpdateListBoxWindow(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x784B0U)));
    target(p0, p1);
}

// RVA 0x78878; ?CBNcCreateHandler@@YAJPEAUtagCBox@@PEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CBNcCreateHandler(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78878U)));
    return target(p0, p1);
}

// RVA 0x78C94; ?xxxCBPosition@@YAXPEAUtagCBox@@@Z; PDB internal.
inline void global_xxxCBPosition(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78C94U)));
    target(p0);
}

// RVA 0x78D0C; ?xxxCBSetEditItemHeight@@YAJPEAUtagCBox@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxCBSetEditItemHeight(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78D0CU)));
    return target(p0, p1);
}

// RVA 0x78E64; ?xxxCBSetFontHandler@@YAXPEAUtagCBox@@PEAXH@Z; PDB internal.
inline void global_xxxCBSetFontHandler(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78E64U)));
    target(p0, p1, p2);
}

// RVA 0x78EFC; ?ConnectConv@@YAPEAUtagCL_CONV_INFO@@PEAUtagCL_INSTANCE_INFO@@GGPEAUHWND__@@1PEAUtagCONVCONTEXT@@PEAUHCONVLIST__@@K@Z; PDB internal.
[[nodiscard]] inline void* global_ConnectConv(void* p0, std::uint16_t p1, std::uint16_t p2, void* p3, void* p4, void* p5, void* p6, std::uint32_t p7) {
    using Fn = void* (*)(void*, std::uint16_t, std::uint16_t, void*, void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78EFCU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x7926C; ?DisconnectConv@@YAXPEAUtagCONV_INFO@@@Z; PDB internal.
inline void global_DisconnectConv(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7926CU)));
    target(p0);
}

// RVA 0x792A0; ?WaitForZombieTerminate@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WaitForZombieTerminate(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x792A0U)));
    return target(p0);
}

// RVA 0x79B10; ?ExitWindowsThread@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ExitWindowsThread(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79B10U)));
    return target(p0);
}

// RVA 0x7A3AC; ?CheckForQueuedMessages@@YAHPEAUtagCONV_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckForQueuedMessages(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A3ACU)));
    return target(p0);
}

// RVA 0x7A6B0; ?ProcessTerminateMsg@@YAXPEAUtagCONV_INFO@@PEAUHWND__@@@Z; PDB internal.
inline void global_ProcessTerminateMsg(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A6B0U)));
    target(p0, p1);
}

// RVA 0x7A6DC; ?FixupDdeExecuteIfNecessary@@YAHPEAPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FixupDdeExecuteIfNecessary(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A6DCU)));
    return target(p0, p1);
}

// RVA 0x7A940; ?_ClientCopyDDEOut2@@YAHPEAUtagINTDDEINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__ClientCopyDDEOut2(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A940U)));
    return target(p0);
}

// RVA 0x7AA14; ?_ClientFreeDDEHandle@@YAHPEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__ClientFreeDDEHandle(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AA14U)));
    return target(p0, p1);
}

// RVA 0x7AC00; ?ExpandRectByNonClientSize@@YAXPEBUtagWND@@IPEAUtagRECT@@@Z; PDB internal.
inline void global_ExpandRectByNonClientSize(const void* p0, std::uint32_t p1, void* p2) {
    using Fn = void (*)(const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AC00U)));
    target(p0, p1, p2);
}

// RVA 0x7AF04; ?SendMessageFontToDescendants@@YAXPEAUtagWND@@PEAUHFONT__@@@Z; PDB internal.
inline void global_SendMessageFontToDescendants(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AF04U)));
    target(p0, p1);
}

// RVA 0x7B5FC; ?ECEnableDisableIME@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_ECEnableDisableIME(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B5FCU)));
    target(p0);
}

// RVA 0x7BADC; ?ECImmSetCompositionFont@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_ECImmSetCompositionFont(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BADCU)));
    target(p0);
}

// RVA 0x7BBAC; ?ECIsCharNumeric@@YAHPEAUtagED@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECIsCharNumeric(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BBACU)));
    return target(p0, p1);
}

// RVA 0x7BC38; ?ECNcDestroyHandler@@YAXPEAUtagWND@@PEAUtagED@@@Z; PDB internal.
inline void global_ECNcDestroyHandler(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BC38U)));
    target(p0, p1);
}

// RVA 0x7BD78; ?ECResultStrHandler@@YAHPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECResultStrHandler(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BD78U)));
    return target(p0);
}

// RVA 0x7BEAC; ?ECSetCaretHandler@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_ECSetCaretHandler(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BEACU)));
    target(p0);
}

// RVA 0x7BFF8; ?ECSetPasswordChar@@YAXPEAUtagED@@I@Z; PDB internal.
inline void global_ECSetPasswordChar(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BFF8U)));
    target(p0, p1);
}

// RVA 0x7C0D0; ?EcImeGetDocFeedMax@@YAKPEAUtagED@@PEAD@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_EcImeGetDocFeedMax(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C0D0U)));
    return target(p0, p1);
}

// RVA 0x7C118; ?EcImeGetDocFeedMin@@YAKPEAUtagED@@PEAD@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_EcImeGetDocFeedMin(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C118U)));
    return target(p0, p1);
}

// RVA 0x7C3F0; ?GetNegABCwidthInfo@@YAHPEAUtagED@@PEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetNegABCwidthInfo(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C3F0U)));
    return target(p0, p1);
}

// RVA 0x7C4C0; ?HanjaKeyHandler@@YAHPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HanjaKeyHandler(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C4C0U)));
    return target(p0);
}

// RVA 0x7C5E8; ?DbcsCombine@@YAGPEAUHWND__@@G@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_DbcsCombine(void* p0, std::uint16_t p1) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C5E8U)));
    return target(p0, p1);
}

// RVA 0x7C690; ?ECAdjustIchNext@@YAKPEAUtagED@@PEADK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECAdjustIchNext(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C690U)));
    return target(p0, p1, p2);
}

// RVA 0x7C6F0; ?ECAnsiPrev@@YAPEADPEAUtagED@@PEAD1@Z; PDB internal.
[[nodiscard]] inline void* global_ECAnsiPrev(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C6F0U)));
    return target(p0, p1, p2);
}

// RVA 0x7C768; ?ECCchInWidth@@YAKPEAUtagED@@PEAUHDC__@@PEADKHH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECCchInWidth(void* p0, void* p1, void* p2, std::uint32_t p3, std::int32_t p4, std::int32_t p5) {
    using Fn = std::uint32_t (*)(void*, void*, void*, std::uint32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C768U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x7C914; ?ECClearText@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_ECClearText(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C914U)));
    target(p0);
}

// RVA 0x7C960; ?ECCopy@@YAKPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECCopy(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C960U)));
    return target(p0);
}

// RVA 0x7CA88; ?ECDoIMEMenuCommand@@YAHPEAUtagED@@HPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECDoIMEMenuCommand(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CA88U)));
    return target(p0, p1, p2);
}

// RVA 0x7CD50; ?ECFindXORblks@@YAXPEAUtagBLOCK@@000@Z; PDB internal.
inline void global_ECFindXORblks(void* p0, void* p1, void* p2, void* p3) {
    using Fn = void (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CD50U)));
    target(p0, p1, p2, p3);
}

// RVA 0x7CDBC; ?ECInOutReconversionMode@@YAXPEAUtagED@@H@Z; PDB internal.
inline void global_ECInOutReconversionMode(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CDBCU)));
    target(p0, p1);
}

// RVA 0x7CE10; ?ECIsAncestorActive@@YAHPEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECIsAncestorActive(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CE10U)));
    return target(p0);
}

// RVA 0x7CE50; ?ECIsDBCSLeadByte@@YAHPEAUtagED@@E@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECIsDBCSLeadByte(void* p0, std::uint8_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CE50U)));
    return target(p0, p1);
}

// RVA 0x7CE90; ?ECMenu@@YAXPEAUHWND__@@PEAUtagED@@PEAUtagPOINT@@@Z; PDB internal.
inline void global_ECMenu(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CE90U)));
    target(p0, p1, p2);
}

// RVA 0x7D54C; ?GetActualNegA@@YAIPEAUHDC__@@PEAUtagED@@HPEADKHPEAUSTRIPINFO@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetActualNegA(void* p0, void* p1, std::int32_t p2, void* p3, std::uint32_t p4, std::int32_t p5, void* p6) {
    using Fn = std::uint32_t (*)(void*, void*, std::int32_t, void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D54CU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x7D7D8; ?NextWordCallBack@@YAXPEAUtagED@@KHPEAK1@Z; PDB internal.
inline void global_NextWordCallBack(void* p0, std::uint32_t p1, std::int32_t p2, void* p3, void* p4) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D7D8U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x7D968; ?MLChangeSelection@@YAXPEAUtagED@@PEAUHDC__@@KK@Z; PDB internal.
inline void global_MLChangeSelection(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D968U)));
    target(p0, p1, p2, p3);
}

// RVA 0x7DA8C; ?MLChar@@YAXPEAUtagED@@KH@Z; PDB internal.
inline void global_MLChar(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DA8CU)));
    target(p0, p1, p2);
}

// RVA 0x7DCDC; ?MLEnsureCaretVisible@@YAHPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLEnsureCaretVisible(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DCDCU)));
    return target(p0);
}

// RVA 0x7DE38; ?MLIchToXYPos@@YAXPEAUtagED@@PEAUHDC__@@KHPEAUtagPOINT@@@Z; PDB internal.
inline void global_MLIchToXYPos(void* p0, void* p1, std::uint32_t p2, std::int32_t p3, void* p4) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DE38U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x7E0A4; ?MLKeyDown@@YAXPEAUtagED@@IH@Z; PDB internal.
inline void global_MLKeyDown(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E0A4U)));
    target(p0, p1, p2);
}

// RVA 0x7E808; ?MLKillFocus@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_MLKillFocus(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E808U)));
    target(p0);
}

// RVA 0x7E8C0; ?MLMouseMotion@@YAXPEAUtagED@@IIPEAUtagPOINT@@@Z; PDB internal.
inline void global_MLMouseMotion(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E8C0U)));
    target(p0, p1, p2, p3);
}

// RVA 0x7EC4C; ?MLMoveSelectionRestricted@@YAKPEAUtagED@@KH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MLMoveSelectionRestricted(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EC4CU)));
    return target(p0, p1, p2);
}

// RVA 0x7EC4C; ?SLMoveSelectionRestricted@@YAKPEAUtagED@@KH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_SLMoveSelectionRestricted(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EC4CU)));
    return target(p0, p1, p2);
}

// RVA 0x7ECE8; ?MLPasteText@@YAKPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MLPasteText(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7ECE8U)));
    return target(p0);
}

// RVA 0x7EE10; ?MLReplaceSel@@YAXPEAUtagED@@PEAD@Z; PDB internal.
inline void global_MLReplaceSel(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EE10U)));
    target(p0, p1);
}

// RVA 0x7EEE8; ?MLSetFocus@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_MLSetFocus(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EEE8U)));
    target(p0);
}

// RVA 0x7F00C; ?SLCalcStringWidth@@YAHPEAUtagED@@PEAUHDC__@@KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SLCalcStringWidth(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F00CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7F0C8; ?SLCalcXOffsetLeft@@YAHPEAUtagED@@PEAUHDC__@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SLCalcXOffsetLeft(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F0C8U)));
    return target(p0, p1, p2);
}

// RVA 0x7F0E8; ?SLCalcXOffsetSpecial@@YAHPEAUtagED@@PEAUHDC__@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SLCalcXOffsetSpecial(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F0E8U)));
    return target(p0, p1, p2);
}

// RVA 0x7F1DC; ?SLDrawLine@@YAXPEAUtagED@@PEAUHDC__@@HHKHH@Z; PDB internal.
inline void global_SLDrawLine(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, std::int32_t p5, std::int32_t p6) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F1DCU)));
    target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x7F5EC; ?SLGetClipRect@@YAXPEAUtagED@@PEAUHDC__@@KHPEAUtagRECT@@@Z; PDB internal.
inline void global_SLGetClipRect(void* p0, void* p1, std::uint32_t p2, std::int32_t p3, void* p4) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F5ECU)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x7F720; ?SLSetFocus@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_SLSetFocus(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F720U)));
    target(p0);
}

// RVA 0x7F80C; ?MLGetLine@@YAJPEAUtagED@@KKPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLGetLine(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F80CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7F8B4; ?MLInsertCrCrLf@@YAHPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLInsertCrCrLf(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F8B4U)));
    return target(p0);
}

// RVA 0x7FAD8; ?MLSetHandle@@YAXPEAUtagED@@PEAX@Z; PDB internal.
inline void global_MLSetHandle(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FAD8U)));
    target(p0, p1);
}

// RVA 0x7FB9C; ?MLSetSelection@@YAXPEAUtagED@@HKK@Z; PDB internal.
inline void global_MLSetSelection(void* p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void (*)(void*, std::int32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB9CU)));
    target(p0, p1, p2, p3);
}

// RVA 0x7FCA4; ?MLSetTabStops@@YAHPEAUtagED@@IPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLSetTabStops(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FCA4U)));
    return target(p0, p1, p2);
}

// RVA 0x7FDFC; ?MLStripCrCrLf@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_MLStripCrCrLf(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FDFCU)));
    target(p0);
}

// RVA 0x7FEE0; ?SLCreate@@YAJPEAUtagED@@PEAUtagCREATESTRUCTW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SLCreate(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FEE0U)));
    return target(p0, p1);
}

// RVA 0x7FFC0; ?ExtractIconFromBMP@@YAIPEAGHHHPEAPEAUHICON__@@I@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ExtractIconFromBMP(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::uint32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FFC0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x80370; ?ApplyFreeDataHandle@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ApplyFreeDataHandle(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80370U)));
    return target(p0);
}

// RVA 0x803BC; ?CopyBitmap@@YAPEAUHBITMAP__@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_CopyBitmap(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x803BCU)));
    return target(p0);
}

// RVA 0x8054C; ?CopyDDEData@@YAPEAXPEAXH@Z; PDB internal.
[[nodiscard]] inline void* global_CopyDDEData(void* p0, std::int32_t p1) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8054CU)));
    return target(p0, p1);
}

// RVA 0x8073C; ?CopyPalette@@YAPEAUHPALETTE__@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_CopyPalette(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8073CU)));
    return target(p0);
}

// RVA 0x80848; ?InternalFreeDataHandle@@YAHPEAUHDDEDATA__@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InternalFreeDataHandle(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80848U)));
    return target(p0, p1);
}

// RVA 0x80E48; ?HelpMenu@@YAIPEAUHWND__@@PEAUtagPOINT@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HelpMenu(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80E48U)));
    return target(p0, p1);
}

// RVA 0x80EE4; ?LaunchHelp@@YAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LaunchHelp(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80EE4U)));
    return target(p0);
}

// RVA 0x81590; ?ParseInstSpecificAtom@@YAPEAUHWND__@@GPEAG@Z; PDB internal.
[[nodiscard]] inline void* global_ParseInstSpecificAtom(std::uint16_t p0, void* p1) {
    using Fn = void* (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81590U)));
    return target(p0, p1);
}

// RVA 0x81780; ?<lambda_invoker_cdecl>@<lambda_152aa9d2a3a0648fa2fa7fcef514b376>@@CA@PEAX@Z; PDB internal.
inline void lambda_152aa9d2a3a0648fa2fa7fcef514b376___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81780U)));
    target(p0);
}

// RVA 0x817B0; ?<lambda_invoker_cdecl>@<lambda_1ad7ecfab602a777ecf020873216a663>@@CA@PEAX@Z; PDB internal.
inline void lambda_1ad7ecfab602a777ecf020873216a663___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x817B0U)));
    target(p0);
}

// RVA 0x817E0; ?<lambda_invoker_cdecl>@<lambda_5035b992506f4af81a770c5842624510>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void lambda_5035b992506f4af81a770c5842624510___lambda_invoker_cdecl(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x817E0U)));
    target(p0, p1, p2);
}

// RVA 0x81850; ?<lambda_invoker_cdecl>@<lambda_d51448ba32f8ef42e59400edd4566183>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void lambda_d51448ba32f8ef42e59400edd4566183___lambda_invoker_cdecl(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81850U)));
    target(p0, p1, p2);
}

// RVA 0x818B0; ?<lambda_invoker_cdecl>@<lambda_fee8cea507d2413a58be13acfb66740a>@@CA@PEAX@Z; PDB internal.
inline void lambda_fee8cea507d2413a58be13acfb66740a___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x818B0U)));
    target(p0);
}

// RVA 0x85D0C; ?LBCalcAllocNeeded@@YAHPEAUtagLBIV@@HPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBCalcAllocNeeded(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85D0CU)));
    return target(p0, p1, p2);
}

// RVA 0x85D7C; ?LBlstrcmpi@@YAHPEAG0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBlstrcmpi(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85D7CU)));
    return target(p0, p1, p2);
}

// RVA 0x85E18; ?xxxLBBinarySearchString@@YAHPEAUtagLBIV@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBBinarySearchString(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85E18U)));
    return target(p0, p1);
}

// RVA 0x85F5C; ?xxxLBInitStorage@@YAJPEAUtagLBIV@@HHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBInitStorage(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85F5CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x86010; ?xxxLBResetContent@@YAHPEAUtagLBIV@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBResetContent(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86010U)));
    return target(p0);
}

// RVA 0x860BC; ?xxxLBSetCount@@YAHPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBSetCount(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x860BCU)));
    return target(p0, p1);
}

// RVA 0x86258; ?xxxLBoxCtlDelete@@YAHPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBoxCtlDelete(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86258U)));
    return target(p0, p1);
}

// RVA 0x86568; ?LBGetDC@@YAHPEAUtagLBIV@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBGetDC(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86568U)));
    return target(p0);
}

// RVA 0x865B4; ?LBGetItemRect@@YAHPEAUtagLBIV@@HPEAUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBGetItemRect(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x865B4U)));
    return target(p0, p1, p2);
}

// RVA 0x86764; ?LBGetScrollFlags@@YAKPEAUtagLBIV@@K@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_LBGetScrollFlags(void* p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86764U)));
    return target(p0, p1);
}

// RVA 0x867D8; ?LBReleaseDC@@YAXPEAUtagLBIV@@@Z; PDB internal.
inline void global_LBReleaseDC(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x867D8U)));
    target(p0);
}

// RVA 0x868B0; ?LBoxGetSelItems@@YAHPEAUtagLBIV@@HHPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBoxGetSelItems(void* p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x868B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x86944; ?SetSelected@@YAXPEAUtagLBIV@@HHI@Z; PDB internal.
inline void global_SetSelected(void* p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86944U)));
    target(p0, p1, p2, p3);
}

// RVA 0x869D8; ?xxxAlterHilite@@YAXPEAUtagLBIV@@HHHHH@Z; PDB internal.
inline void global_xxxAlterHilite(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x869D8U)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x86B88; ?xxxCaretDestroy@@YAXPEAUtagLBIV@@@Z; PDB internal.
inline void global_xxxCaretDestroy(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86B88U)));
    target(p0);
}

// RVA 0x86BF4; ?xxxLBBlockHilite@@YAXPEAUtagLBIV@@HH@Z; PDB internal.
inline void global_xxxLBBlockHilite(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86BF4U)));
    target(p0, p1, p2);
}

// RVA 0x86CC0; ?xxxLBButtonUp@@YAXPEAUtagLBIV@@I@Z; PDB internal.
inline void global_xxxLBButtonUp(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86CC0U)));
    target(p0, p1);
}

// RVA 0x86E3C; ?xxxLBSelRange@@YAXPEAUtagLBIV@@HHH@Z; PDB internal.
inline void global_xxxLBSelRange(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86E3CU)));
    target(p0, p1, p2, p3);
}

// RVA 0x86F04; ?xxxLBSetSel@@YAJPEAUtagLBIV@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBSetSel(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86F04U)));
    return target(p0, p1, p2);
}

// RVA 0x87160; ?xxxLBoxCtlCharInput@@YAXPEAUtagLBIV@@IH@Z; PDB internal.
inline void global_xxxLBoxCtlCharInput(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87160U)));
    target(p0, p1, p2);
}

// RVA 0x87478; ?xxxLBoxCtlKeyInput@@YAXPEAUtagLBIV@@II@Z; PDB internal.
inline void global_xxxLBoxCtlKeyInput(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87478U)));
    target(p0, p1, p2);
}

// RVA 0x87BD0; ?xxxLBoxDrawItem@@YAXPEAUtagLBIV@@HIIPEAUtagRECT@@@Z; PDB internal.
inline void global_xxxLBoxDrawItem(void* p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = void (*)(void*, std::int32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87BD0U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x87CC8; ?xxxSetISelBase@@YAXPEAUtagLBIV@@H@Z; PDB internal.
inline void global_xxxSetISelBase(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87CC8U)));
    target(p0, p1);
}

// RVA 0x885E0; ?ChopText@@YAPEAGPEAUtagWND@@HPEAG@Z; PDB internal.
[[nodiscard]] inline void* global_ChopText(void* p0, std::int32_t p1, void* p2) {
    using Fn = void* (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x885E0U)));
    return target(p0, p1, p2);
}

// RVA 0x887C4; ?DlgDirSelectHelper@@YAHPEAGHPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DlgDirSelectHelper(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x887C4U)));
    return target(p0, p1, p2);
}

// RVA 0x88990; ?LB_CreateLBLine@@YAXPEAU_WIN32_FIND_DATAW@@PEAG@Z; PDB internal.
inline void global_LB_CreateLBLine(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88990U)));
    target(p0, p1);
}

// RVA 0x88A94; ?xxxDlgDirListHelper@@YAHPEAUtagWND@@PEAGPEAEHHIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxDlgDirListHelper(void* p0, void* p1, void* p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5, std::int32_t p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, std::int32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88A94U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x88FE0; ?xxxLbDir@@YAHPEAUtagLBIV@@IPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLbDir(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88FE0U)));
    return target(p0, p1, p2);
}

// RVA 0x89288; ?xxxLbInsertFile@@YAHPEAUtagLBIV@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLbInsertFile(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89288U)));
    return target(p0, p1);
}

// RVA 0x895C8; ?LBCalcItemRowsAndColumns@@YAXPEAUtagLBIV@@@Z; PDB internal.
inline void global_LBCalcItemRowsAndColumns(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x895C8U)));
    target(p0);
}

// RVA 0x8964C; ?LBSetTabStops@@YAHPEAUtagLBIV@@IPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBSetTabStops(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8964CU)));
    return target(p0, p1, p2);
}

// RVA 0x8975C; ?LBCalcVarITopScrollAmt@@YAHPEAUtagLBIV@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBCalcVarITopScrollAmt(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8975CU)));
    return target(p0, p1, p2);
}

// RVA 0x897EC; ?LBGetVariableHeightItemHeight@@YAHPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBGetVariableHeightItemHeight(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x897ECU)));
    return target(p0, p1);
}

// RVA 0x89844; ?LBPage@@YAHPEAUtagLBIV@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBPage(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89844U)));
    return target(p0, p1, p2);
}

// RVA 0x89E58; ?MDIActivateDlgSize@@YAXPEAUHWND__@@HH@Z; PDB internal.
inline void global_MDIActivateDlgSize(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89E58U)));
    target(p0, p1, p2);
}

// RVA 0x8A038; ?xxxInitActivateDlg@@YAXPEAUHWND__@@PEAUtagWND@@@Z; PDB internal.
inline void global_xxxInitActivateDlg(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A038U)));
    target(p0, p1);
}

// RVA 0x8A1EC; ?ArrangeWindows@@YAGPEAUHWND__@@IPEBUtagRECT@@IPEBQEAU1@P6AHPEAUHMONITOR__@@PEAUHDC__@@PEAU2@_J@Z@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_ArrangeWindows(void* p0, std::uint32_t p1, const void* p2, std::uint32_t p3, const void* p4, void* p5) {
    using Fn = std::uint16_t (*)(void*, std::uint32_t, const void*, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A1ECU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x8A424; ?ByteOutsetRect@@YAXPEAUtagRECT@@@Z; PDB internal.
inline void global_ByteOutsetRect(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A424U)));
    target(p0);
}

// RVA 0x8A7B0; ?ScrollMDIChildren@@YAXPEAUHWND__@@HIH@Z; PDB internal.
inline void global_ScrollMDIChildren(void* p0, std::int32_t p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, std::int32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A7B0U)));
    target(p0, p1, p2, p3);
}

// RVA 0x8A930; ?UnmaximizeChildWindows@@YAHPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UnmaximizeChildWindows(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A930U)));
    return target(p0);
}

// RVA 0x8AACC; ?ValidatePositionableWindow@@YAPEAUtagWND@@PEAUHWND__@@PEAU1@1KPEAUtagMONITOR@@PEAK@Z; PDB internal.
[[nodiscard]] inline void* global_ValidatePositionableWindow(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = void* (*)(void*, void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AACCU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x8AED0; ?AddRef@tagMNIDROPTARGET@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t tagMNIDROPTARGET_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AED0U)));
    return target(self);
}

// RVA 0x8AF20; ?DragLeave@tagMNIDROPTARGET@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t tagMNIDROPTARGET_DragLeave(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AF20U)));
    return target(self);
}

// RVA 0x8B150; ?QueryInterface@tagMNIDROPTARGET@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t tagMNIDROPTARGET_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B150U)));
    return target(self, p0, p1);
}

// RVA 0x8B1D0; ?Release@tagMNIDROPTARGET@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t tagMNIDROPTARGET_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B1D0U)));
    return target(self);
}

// RVA 0x8B300; ?MonitorConv@@YAXPEAUtagCONV_INFO@@H@Z; PDB internal.
inline void global_MonitorConv(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B300U)));
    target(p0, p1);
}

// RVA 0x8B444; ?MonitorLink@@YAXPEAUtagCL_INSTANCE_INFO@@HHGGGGHPEAUHCONV__@@1@Z; PDB internal.
inline void global_MonitorLink(void* p0, std::int32_t p1, std::int32_t p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5, std::uint16_t p6, std::int32_t p7, void* p8, void* p9) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B444U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x8B5C0; ?MonitorStringHandle@@YAXPEAUtagCL_INSTANCE_INFO@@PEAUHSZ__@@K@Z; PDB internal.
inline void global_MonitorStringHandle(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B5C0U)));
    target(p0, p1, p2);
}

// RVA 0x8B72C; ?CreateLogSource@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateLogSource() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B72CU)));
    return target();
}

// RVA 0x8B88C; ?EndTaskModalDialog@@YAXPEAUHWND__@@@Z; PDB internal.
inline void global_EndTaskModalDialog(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B88CU)));
    target(p0);
}

// RVA 0x8B904; ?ErrorMessageInst@@YAHPEAU_MSGBOXDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ErrorMessageInst(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B904U)));
    return target(p0);
}

// RVA 0x8BBF0; ?LogMessageBox@@YAHPEAU_ERROR_ELEMENT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LogMessageBox(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BBF0U)));
    return target(p0);
}

// RVA 0x8BD84; ?MB_CopyToClipboard@@YAXPEAUHWND__@@@Z; PDB internal.
inline void global_MB_CopyToClipboard(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BD84U)));
    target(p0);
}

// RVA 0x8BFC0; ?SendHelpMessage@@YAXPEAUHWND__@@HHPEAXKP6AXPEAUtagHELPINFO@@@Z@Z; PDB internal.
inline void global_SendHelpMessage(void* p0, std::int32_t p1, std::int32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BFC0U)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x8C04C; ?StartTaskModalDialog@@YAXPEAUHWND__@@@Z; PDB internal.
inline void global_StartTaskModalDialog(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C04CU)));
    target(p0);
}

// RVA 0x8C760; ?RealDrawCaption@@YAHPEAUHWND__@@PEAUHDC__@@PEBUtagRECT@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealDrawCaption(void* p0, void* p1, const void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C760U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x8D008; ?EnterReaderMode@@YAHPEAUtagREADERMODE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EnterReaderMode(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D008U)));
    return target(p0);
}

// RVA 0x8D15C; ?FScrollEnabled@@YAHPEAUtagWND@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FScrollEnabled(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D15CU)));
    return target(p0, p1);
}

// RVA 0x8D1E8; ?ReaderFeedback@@YAXPEAUtagWND@@PEAUtagREADERINFO@@@Z; PDB internal.
inline void global_ReaderFeedback(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D1E8U)));
    target(p0, p1);
}

// RVA 0x8D3B4; ?IsActiveSessionCountLimited@@YA_NXZ; PDB internal.
[[nodiscard]] inline bool global_IsActiveSessionCountLimited() {
    using Fn = bool (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D3B4U)));
    return target();
}

// RVA 0x8D484; ?ParseReasonCode@@YAHPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ParseReasonCode(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D484U)));
    return target(p0, p1);
}

// RVA 0x8D8C4; ?IsNonClientScrollBarCode@@YA_NI@Z; PDB internal.
[[nodiscard]] inline bool global_IsNonClientScrollBarCode(std::uint32_t p0) {
    using Fn = bool (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D8C4U)));
    return target(p0);
}

// RVA 0x8D8E0; ?RealEnableScrollBar@@YAHPEAUHWND__@@II@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealEnableScrollBar(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D8E0U)));
    return target(p0, p1, p2);
}

// RVA 0x8EB9C; ?CalcTrackDragRect@Scrollbar@@YAXPEAUtagSBTRACK@@@Z; PDB internal.
inline void Scrollbar_CalcTrackDragRect(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EB9CU)));
    target(self, p0);
}

// RVA 0x8ED68; ?ContScroll@Scrollbar@@YAXPEAUtagWND@@H@Z; PDB internal.
inline void Scrollbar_ContScroll(void* self, void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8ED68U)));
    target(self, p0, p1);
}

// RVA 0x8EF30; ?DoScroll@Scrollbar@@YAXPEAUtagWND@@0HHHH@Z; PDB internal.
inline void Scrollbar_DoScroll(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5) {
    using Fn = void (*)(void*, void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EF30U)));
    target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x8F2E8; ?DrawInvertScrollArea@Scrollbar@@YAXPEAUtagWND@@PEAUtagSBTRACK@@HI@Z; PDB internal.
inline void Scrollbar_DrawInvertScrollArea(void* self, void* p0, void* p1, std::int32_t p2, std::uint32_t p3) {
    using Fn = void (*)(void*, void*, void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F2E8U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x8F594; ?DrawSize@Scrollbar@@YAXPEAUtagWND@@PEAUHDC__@@HH@Z; PDB internal.
inline void Scrollbar_DrawSize(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F594U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x8F7A8; ?DrawThumb@Control@Scrollbar@@YAXPEAUtagSBWND@@H@Z; PDB internal.
inline void Control_DrawThumb(void* self, void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F7A8U)));
    target(self, p0, p1);
}

// RVA 0x8F89C; ?EnableArrows@Control@Scrollbar@@YAHPEAUtagWND@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t Control_EnableArrows(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F89CU)));
    return target(self, p0, p1);
}

// RVA 0x8F9A8; ?GetDisableFlags@NonClient@Scrollbar@@YAIPEAUtagWND@@H@Z; PDB internal.
[[nodiscard]] inline std::uint32_t NonClient_GetDisableFlags(void* self, void* p0, std::int32_t p1) {
    using Fn = std::uint32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F9A8U)));
    return target(self, p0, p1);
}

// RVA 0x8FA30; ?GetFnidString@Scrollbar@@YAPEBDPEBUtagWND@@@Z; PDB internal.
[[nodiscard]] inline const void* Scrollbar_GetFnidString(void* self, const void* p0) {
    using Fn = const void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FA30U)));
    return target(self, p0);
}

// RVA 0x8FB5C; ?InitPSBInfo@NonClient@Scrollbar@@YAPEAUtagSBINFO@@PEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline void* NonClient_InitPSBInfo(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FB5CU)));
    return target(self, p0);
}

// RVA 0x8FC64; ?InvertScrollHilite@Scrollbar@@YAXPEAUtagWND@@PEAUtagSBTRACK@@@Z; PDB internal.
inline void Scrollbar_InvertScrollHilite(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FC64U)));
    target(self, p0, p1);
}

// RVA 0x8FD7C; ?MoveThumb@Scrollbar@@YAXPEAUtagWND@@PEAUtagSBCALC@@HH@Z; PDB internal.
inline void Scrollbar_MoveThumb(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FD7CU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x90084; ?RecalcTrackRect@Scrollbar@@YAXPEAUtagSBTRACK@@@Z; PDB internal.
inline void Scrollbar_RecalcTrackRect(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90084U)));
    target(self, p0);
}

// RVA 0x90234; ?SBPosFromPx@Scrollbar@@YAHQEAUtagSBCALC@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t Scrollbar_SBPosFromPx(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90234U)));
    return target(self, p0, p1);
}

// RVA 0x90324; ?SetCaretPosition@Control@Scrollbar@@YAXPEAUtagSBWND@@@Z; PDB internal.
inline void Control_SetCaretPosition(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90324U)));
    target(self, p0);
}

// RVA 0x903C8; ?SetScrollBar@NonClient@Scrollbar@@YAJPEAUtagWND@@HPEAUtagSCROLLINFO@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t NonClient_SetScrollBar(void* self, void* p0, std::int32_t p1, void* p2, std::int32_t p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x903C8U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x907F8; ?Setup@Control@Scrollbar@@YAXPEAUtagSBWND@@@Z; PDB internal.
inline void Control_Setup(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x907F8U)));
    target(self, p0);
}

// RVA 0x90878; ?ShowScrollBar@NonClient@Scrollbar@@YAHPEAUHWND__@@IH@Z; PDB internal.
[[nodiscard]] inline std::int32_t NonClient_ShowScrollBar(void* self, void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90878U)));
    return target(self, p0, p1, p2);
}

// RVA 0x90AD8; ?TestWindowStyle@@YA_NPEAUHWND__@@K@Z; PDB internal.
[[nodiscard]] inline bool global_TestWindowStyle(void* p0, std::uint32_t p1) {
    using Fn = bool (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90AD8U)));
    return target(p0, p1);
}

// RVA 0x93CEC; ?xxxNextAniIconStep@@YAXPEAUtagSTAT@@@Z; PDB internal.
inline void global_xxxNextAniIconStep(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93CECU)));
    target(p0);
}

// RVA 0x93DB4; ?xxxStaticLoadImage@@YAXPEAUtagSTAT@@PEAG@Z; PDB internal.
inline void global_xxxStaticLoadImage(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93DB4U)));
    target(p0, p1);
}

// RVA 0x93F30; ?AllocAndSetDDEData@@YAPEAXPEAEKGG@Z; PDB internal.
[[nodiscard]] inline void* global_AllocAndSetDDEData(void* p0, std::uint32_t p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93F30U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x94984; ?ClStartAdvise@@YAHPEAUtagXACT_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ClStartAdvise(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94984U)));
    return target(p0);
}

// RVA 0x94A78; ?ClStartExecute@@YAHPEAUtagXACT_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ClStartExecute(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94A78U)));
    return target(p0);
}

// RVA 0x94B20; ?ClStartPoke@@YAHPEAUtagXACT_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ClStartPoke(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94B20U)));
    return target(p0);
}

// RVA 0x94BB8; ?ClStartRequest@@YAHPEAUtagXACT_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ClStartRequest(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BB8U)));
    return target(p0);
}

// RVA 0x94C50; ?ClStartUnadvise@@YAHPEAUtagXACT_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ClStartUnadvise(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94C50U)));
    return target(p0);
}

// RVA 0x94D3C; ?CloseTransaction@@YAXPEAUtagCONV_INFO@@G@Z; PDB internal.
inline void global_CloseTransaction(void* p0, std::uint16_t p1) {
    using Fn = void (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94D3CU)));
    target(p0, p1);
}

// RVA 0x94DD0; ?ExtractDDEDataInfo@@YAHPEAXPEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ExtractDDEDataInfo(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94DD0U)));
    return target(p0, p1, p2);
}

// RVA 0x957CC; ?TransactionComplete@@YAHPEAUtagXACT_INFO@@PEAUHDDEDATA__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TransactionComplete(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x957CCU)));
    return target(p0, p1);
}

// RVA 0x95ED8; ?DeleteLinkCount@@YAXPEAUtagCL_INSTANCE_INFO@@PEAUtagLINK_COUNT@@@Z; PDB internal.
inline void global_DeleteLinkCount(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95ED8U)));
    target(p0, p1);
}

// RVA 0x964F0; ?AbandonTransaction@@YAXPEAUtagCONV_INFO@@PEAUtagXACT_INFO@@@Z; PDB internal.
inline void global_AbandonTransaction(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x964F0U)));
    target(p0, p1);
}

// RVA 0x96518; ?ValidateTransaction@@YAHPEAUHCONV__@@PEAXPEAPEAUtagCONV_INFO@@PEAPEAUtagXACT_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ValidateTransaction(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96518U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x96DC0; ?<lambda_invoker_cdecl>@<lambda_0374aa0a5d1201b2358c6bce99369c58>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void lambda_0374aa0a5d1201b2358c6bce99369c58___lambda_invoker_cdecl(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96DC0U)));
    target(p0, p1, p2);
}

// RVA 0x96DD0; ?<lambda_invoker_cdecl>@<lambda_aa194dc0bf891154933407eb98fb868a>@@CA@PEAX@Z; PDB internal.
inline void lambda_aa194dc0bf891154933407eb98fb868a___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96DD0U)));
    target(p0);
}

// RVA 0x97820; ?dummyCtfImmTIMActivate@@YAJPEAUHKL__@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_dummyCtfImmTIMActivate(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97820U)));
    return target(p0, p1);
}

// RVA 0x97C74; ?AddObserver@ClientWindowInfoClass@@SA_NAEBUClientWindowInfoObserver@1@@Z; PDB internal.
[[nodiscard]] inline bool ClientWindowInfoClass_AddObserver(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97C74U)));
    return target(p0);
}

// RVA 0x97CCC; ?InitializeClientWndInfo@ClientWindowInfoClass@@SA_NPEAUtagCLIENTWNDINFO@@@Z; PDB internal.
[[nodiscard]] inline bool ClientWindowInfoClass_InitializeClientWndInfo(void* p0) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97CCCU)));
    return target(p0);
}

// RVA 0x97FB4; ??EHashTableIter@?$HashTable@_N@@QEAAAEAU01@XZ; PDB internal.
[[nodiscard]] inline void* HashTableIter_operator(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97FB4U)));
    return target(self);
}

// RVA 0x9815C; ??_V_SHAREDPROP@@SAXPEAX@Z; PDB internal.
inline void SHAREDPROP_operator_delete(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9815CU)));
    target(p0);
}

// RVA 0x98180; ?Cleanup@?$HashTable@PEAX@@QEAAXXZ; PDB internal.
inline void HashTable_void____Cleanup(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98180U)));
    target(self);
}

// RVA 0x98180; ?Cleanup@?$HashTable@_N@@QEAAXXZ; PDB internal.
inline void HashTable_bool__Cleanup(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98180U)));
    target(self);
}

// RVA 0x9823C; ?CleanupWinpropManager@UserWindowPropMangerClassA@@SAXXZ; PDB internal.
inline void UserWindowPropMangerClassA_CleanupWinpropManager() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9823CU)));
    target();
}

// RVA 0x98358; ?Delete@?$HashTable@PEAX@@QEAAXAEAUHashTableIter@1@@Z; PDB internal.
inline void HashTable_void____Delete(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98358U)));
    target(self, p0);
}

// RVA 0x983A4; ?GetUserWindowProp@UserWindowPropMangerClassA@@SAPEAXPEAUtagWND@@PEBD@Z; PDB internal.
[[nodiscard]] inline void* UserWindowPropMangerClassA_GetUserWindowProp(void* p0, const void* p1) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x983A4U)));
    return target(p0, p1);
}

// RVA 0x984CC; ?Init@?$HashTable@_N@@QEAA_NXZ; PDB internal.
[[nodiscard]] inline bool HashTable_bool__Init(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x984CCU)));
    return target(self);
}

// RVA 0x98500; ?InitPropListForWnd@UserWindowPropMangerClassA@@CA_NPEAUtagCLIENTWNDINFO@@@Z; PDB internal.
[[nodiscard]] inline bool UserWindowPropMangerClassA_InitPropListForWnd(void* p0) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98500U)));
    return target(p0);
}

// RVA 0x9858C; ?InitWinpropManager@UserWindowPropMangerClassA@@SAXXZ; PDB internal.
inline void UserWindowPropMangerClassA_InitWinpropManager() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9858CU)));
    target();
}

// RVA 0x98788; ?IsSharedProp@UserWindowPropMangerClassA@@AEAAGPEBD@Z; PDB internal.
[[nodiscard]] inline std::uint16_t UserWindowPropMangerClassA_IsSharedProp(void* self, const void* p0) {
    using Fn = std::uint16_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98788U)));
    return target(self, p0);
}

// RVA 0x98860; ?RemoveSharedWindowProp@UserWindowPropMangerClassA@@AEAAPEAXPEAUtagWND@@G@Z; PDB internal.
[[nodiscard]] inline void* UserWindowPropMangerClassA_RemoveSharedWindowProp(void* self, void* p0, std::uint16_t p1) {
    using Fn = void* (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98860U)));
    return target(self, p0, p1);
}

// RVA 0x98860; ?RemoveSharedWindowProp@UserWindowPropMangerClassW@@AEAAPEAXPEAUtagWND@@G@Z; PDB internal.
[[nodiscard]] inline void* UserWindowPropMangerClassW_RemoveSharedWindowProp(void* self, void* p0, std::uint16_t p1) {
    using Fn = void* (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98860U)));
    return target(self, p0, p1);
}

// RVA 0x988DC; ?RemoveUserWindowProp@UserWindowPropMangerClassA@@SAPEAXPEAUtagWND@@PEBD@Z; PDB internal.
[[nodiscard]] inline void* UserWindowPropMangerClassA_RemoveUserWindowProp(void* p0, const void* p1) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x988DCU)));
    return target(p0, p1);
}

// RVA 0x989B4; ?SetUserWindowProp@UserWindowPropMangerClassA@@SAHPEAUtagWND@@PEBDPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t UserWindowPropMangerClassA_SetUserWindowProp(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x989B4U)));
    return target(p0, p1, p2);
}

// RVA 0x98D20; ?CleanupPropListForWnd@UserWindowPropMangerClassW@@CA_NPEAUtagCLIENTWNDINFO@@@Z; PDB internal.
[[nodiscard]] inline bool UserWindowPropMangerClassW_CleanupPropListForWnd(void* p0) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98D20U)));
    return target(p0);
}

// RVA 0x98DA8; ?CleanupWinpropManager@UserWindowPropMangerClassW@@SAXXZ; PDB internal.
inline void UserWindowPropMangerClassW_CleanupWinpropManager() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98DA8U)));
    target();
}

// RVA 0x98EC4; ?GetUserWindowProp@UserWindowPropMangerClassW@@SAPEAXPEAUtagWND@@PEBG@Z; PDB internal.
[[nodiscard]] inline void* UserWindowPropMangerClassW_GetUserWindowProp(void* p0, const void* p1) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98EC4U)));
    return target(p0, p1);
}

// RVA 0x98FF0; ?InitPropListForWnd@UserWindowPropMangerClassW@@CA_NPEAUtagCLIENTWNDINFO@@@Z; PDB internal.
[[nodiscard]] inline bool UserWindowPropMangerClassW_InitPropListForWnd(void* p0) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98FF0U)));
    return target(p0);
}

// RVA 0x99140; ?InitWinpropManager@UserWindowPropMangerClassW@@SAXXZ; PDB internal.
inline void UserWindowPropMangerClassW_InitWinpropManager() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99140U)));
    target();
}

// RVA 0x99214; ?InitWinpropManagerInSecondPhase@UserWindowPropMangerClassW@@AEAAXXZ; PDB internal.
inline void UserWindowPropMangerClassW_InitWinpropManagerInSecondPhase(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99214U)));
    target(self);
}

// RVA 0x992B8; ?RemoveUserWindowProp@UserWindowPropMangerClassW@@SAPEAXPEAUtagWND@@PEBG@Z; PDB internal.
[[nodiscard]] inline void* UserWindowPropMangerClassW_RemoveUserWindowProp(void* p0, const void* p1) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x992B8U)));
    return target(p0, p1);
}

// RVA 0x99390; ?SetUserWindowProp@UserWindowPropMangerClassW@@SAHPEAUtagWND@@PEBGPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t UserWindowPropMangerClassW_SetUserWindowProp(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99390U)));
    return target(p0, p1, p2);
}

// RVA 0x9975C; ?AddInputSinkToVisual@@YAJPEAUIVisualInternal@Internal@Composition@UI@Windows@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AddInputSinkToVisual(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9975CU)));
    return target(p0, p1);
}

// RVA 0x99870; ?CreatePalmRejectionDelayZoneInternal@@YAJPEAUIVisualInternal@Internal@Composition@UI@Windows@@PEBUtagRECT@@01HPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreatePalmRejectionDelayZoneInternal(void* p0, const void* p1, void* p2, const void* p3, std::int32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99870U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x99DF0; ?InternalRelease@?$ComPtr@UIVisual@Composition@UI@Windows@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_Windows__UI__Composition__IVisual__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99DF0U)));
    return target(self);
}

// RVA 0x99DF0; ?InternalRelease@?$ComPtr@UIVisualInternal@Internal@Composition@UI@Windows@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_Windows__UI__Composition__Internal__IVisualInternal__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99DF0U)));
    return target(self);
}

// RVA 0x9AC00; ?SetVideoTimeout@@YAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SetVideoTimeout(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AC00U)));
    return target(p0);
}

// RVA 0x9BAB8; ?CopyLogFontAtoW@@YAXPEAUtagLOGFONTW@@PEAUtagLOGFONTA@@@Z; PDB internal.
inline void global_CopyLogFontAtoW(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BAB8U)));
    target(p0, p1);
}

// RVA 0x9BE40; ?FindAdapterAndSourceForHash@DXGADAPTERSOURCEHASH@@QEAAJIPEAU_LUID@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t DXGADAPTERSOURCEHASH_FindAdapterAndSourceForHash(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BE40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x9BEDC; ?FindHashForAdapterAndSource@DXGADAPTERSOURCEHASH@@QEAAJPEBU_LUID@@IPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t DXGADAPTERSOURCEHASH_FindHashForAdapterAndSource(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BEDCU)));
    return target(self, p0, p1, p2);
}

// RVA 0x9C0A0; ?AddNextContiguousRectangle@@YAPEAPEAUtagRECT@@PEAPEAU1@0I@Z; PDB internal.
[[nodiscard]] inline void* global_AddNextContiguousRectangle(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C0A0U)));
    return target(p0, p1, p2);
}

// RVA 0x9C2C0; ?RemoveGaps@@YAHPEAUtagRECT@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RemoveGaps(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C2C0U)));
    return target(p0, p1);
}

// RVA 0x9C46C; ?RemoveOverlap@@YAPEAUtagRECT@@PEAU1@00@Z; PDB internal.
[[nodiscard]] inline void* global_RemoveOverlap(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C46CU)));
    return target(p0, p1, p2);
}

// RVA 0x9C798; ?DrawScrollArrow@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DrawScrollArrow(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C798U)));
    return target(p0, p1, p2);
}

// RVA 0x9C7C8; ?FillTriangle@@YAHPEAUHDC__@@PEAUtagRECT@@PEAUHBRUSH__@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FillTriangle(void* p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C7C8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x9C870; ?UserTextOutWInternal@@YAHPEAUHDC__@@HHPEBGIK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UserTextOutWInternal(void* p0, std::int32_t p1, std::int32_t p2, const void* p3, std::uint32_t p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C870U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x9C9C8; ?GETCLIENTWNDINFOOFFSET@@YAHPEBUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GETCLIENTWNDINFOOFFSET(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C9C8U)));
    return target(p0);
}

} // namespace windissect_calls
