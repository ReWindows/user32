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
if (live_timestamp != 3788104097U || rva >= image_size) return nullptr;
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
namespace windissect_calls { inline constexpr const char* expected_binary_sha256 = "0178536e572f7443ce276c92ec19a2265cebf223be3b535423e537f8f8a14080"; }

// RVA 0x1618; ?CvtDec@@YAXHPEAPEAG@Z; PDB internal.
inline void global_CvtDec(std::int32_t p0, void* p1) {
    using Fn = void (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1618U)));
    target(p0, p1);
}

// RVA 0x17BC; ?ValidateMENUINFO@@YAHPEBUtagMENUINFO@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ValidateMENUINFO(const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17BCU)));
    return target(p0, p1);
}

// RVA 0x1A74; ?DT_BreakAWord@@YAPEBGPEAUHDC__@@PEBGHHIHPEAUDRAWTEXTDATA@@H@Z; PDB internal.
[[nodiscard]] inline const void* global_DT_BreakAWord(void* p0, const void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, std::int32_t p5, void* p6, std::int32_t p7) {
    using Fn = const void* (*)(void*, const void*, std::int32_t, std::int32_t, std::uint32_t, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A74U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x1C4C; ?xxxBNReleaseCapture@@YAXPEAUtagBUTN@@H@Z; PDB internal.
inline void global_xxxBNReleaseCapture(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C4CU)));
    target(p0, p1);
}

// RVA 0x1CA4; ?RemoveHook@CLocalHookManager@@SA_NPEAUHHOOK__@@@Z; PDB internal.
[[nodiscard]] inline bool CLocalHookManager_RemoveHook(void* p0) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CA4U)));
    return target(p0);
}

// RVA 0x1D10; ?Remove@?$CBaseLocalHook@$03@@UEAA_NPEAPEAVILocalHook@@@Z; PDB internal.
[[nodiscard]] inline bool CBaseLocalHook_4__Remove(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D10U)));
    return target(self, p0);
}

// RVA 0x1E90; ?AddHook@CLocalHookManager@@SAPEAUHHOOK__@@IP6A_JH_K_J@Z_N@Z; PDB internal.
[[nodiscard]] inline void* CLocalHookManager_AddHook(std::uint32_t p0, void* p1, bool p2) {
    using Fn = void* (*)(std::uint32_t, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E90U)));
    return target(p0, p1, p2);
}

// RVA 0x1F10; ?CreateHook@CHookFactory@@SAPEAVILocalHook@@I@Z; PDB internal.
[[nodiscard]] inline void* CHookFactory_CreateHook(std::uint32_t p0) {
    using Fn = void* (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F10U)));
    return target(p0);
}

// RVA 0x21CC; ?GetHookChainHeadOfType@CLocalHookManager@@CAPEAPEAVILocalHook@@PEAUtagLOCALHOOKCOLLECTION@@I@Z; PDB internal.
[[nodiscard]] inline void* CLocalHookManager_GetHookChainHeadOfType(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21CCU)));
    return target(p0, p1);
}

// RVA 0x228C; ?GetLocalCollection@CLocalHookManager@@CAPEAUtagLOCALHOOKCOLLECTION@@XZ; PDB internal.
[[nodiscard]] inline void* CLocalHookManager_GetLocalCollection() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x228CU)));
    return target();
}

// RVA 0x22DC; ?xxxLBoxDoDeleteItems@@YAXPEAUtagLBIV@@@Z; PDB internal.
inline void global_xxxLBoxDoDeleteItems(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22DCU)));
    target(p0);
}

// RVA 0x2308; ?xxxDestroyLBox@@YAXPEAUtagLBIV@@PEAUtagWND@@@Z; PDB internal.
inline void global_xxxDestroyLBox(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2308U)));
    target(p0, p1);
}

// RVA 0x23F0; ?xxxLBSetFont@@YAXPEAUtagLBIV@@PEAXH@Z; PDB internal.
inline void global_xxxLBSetFont(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23F0U)));
    target(p0, p1, p2);
}

// RVA 0x24EC; ?GrowMem@@YAHPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GrowMem(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24ECU)));
    return target(p0, p1);
}

// RVA 0x2598; ?xxxRestoreDlgFocus@@YAHPEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxRestoreDlgFocus(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2598U)));
    return target(p0);
}

// RVA 0x2658; ?InitHStrings@@YAXPEAUtagLBIV@@@Z; PDB internal.
inline void global_InitHStrings(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2658U)));
    target(p0);
}

// RVA 0x269C; ?xxxLBCreate@@YAJPEAUtagLBIV@@PEAUtagWND@@PEAUtagCREATESTRUCTW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBCreate(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x269CU)));
    return target(p0, p1, p2);
}

// RVA 0x2954; ?xxxLBSize@@YAXPEAUtagLBIV@@HH@Z; PDB internal.
inline void global_xxxLBSize(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2954U)));
    target(p0, p1, p2);
}

// RVA 0x2D48; ?RegisterClassExWOWA@@YAGPEAUtagWNDCLASSEXA@@PEAUtagWOWCLS@@GKH@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_RegisterClassExWOWA(void* p0, void* p1, std::uint16_t p2, std::uint32_t p3, std::int32_t p4) {
    using Fn = std::uint16_t (*)(void*, void*, std::uint16_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D48U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x3068; ?InternalFindWindowExA@@YAPEAUHWND__@@PEAU1@0PEBD1K@Z; PDB internal.
[[nodiscard]] inline void* global_InternalFindWindowExA(void* p0, void* p1, const void* p2, const void* p3, std::uint32_t p4) {
    using Fn = void* (*)(void*, void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3068U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x31AC; ?RtlCaptureAnsiString@@YAHPEAU_IN_STRING@@PEBDH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RtlCaptureAnsiString(void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31ACU)));
    return target(p0, p1, p2);
}

// RVA 0x32A0; ?InitClsMenuNameA@@YAHPEAUtagCLSMENUNAME@@PEBDPEAU_IN_STRING@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitClsMenuNameA(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32A0U)));
    return target(p0, p1, p2);
}

// RVA 0x331C; ?FreeLookasideEntry@@YAXPEAU_LOOKASIDE@@PEAX@Z; PDB internal.
inline void global_FreeLookasideEntry(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x331CU)));
    target(p0, p1);
}

// RVA 0x3394; ?xxxSaveDlgFocus@@YAHPEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxSaveDlgFocus(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3394U)));
    return target(p0);
}

// RVA 0x36F0; ?xxxBNGetDC@@YAPEAUHDC__@@PEAUtagBUTN@@PEAPEAUHBRUSH__@@@Z; PDB internal.
[[nodiscard]] inline void* global_xxxBNGetDC(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36F0U)));
    return target(p0, p1);
}

// RVA 0x3730; ?DlgSetFocus@@YAXPEAUHWND__@@@Z; PDB internal.
inline void global_DlgSetFocus(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3730U)));
    target(p0);
}

// RVA 0x376C; ?xxxLBoxCtlHScroll@@YAXPEAUtagLBIV@@HH@Z; PDB internal.
inline void global_xxxLBoxCtlHScroll(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x376CU)));
    target(p0, p1, p2);
}

// RVA 0x37FC; ?xxxNewITopEx@@YAXPEAUtagLBIV@@HK@Z; PDB internal.
inline void global_xxxNewITopEx(void* p0, std::int32_t p1, std::uint32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37FCU)));
    target(p0, p1, p2);
}

// RVA 0x38A8; ?LBSetCItemFullMax@@YAXPEAUtagLBIV@@@Z; PDB internal.
inline void global_LBSetCItemFullMax(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38A8U)));
    target(p0);
}

// RVA 0x38F4; ?RtlCaptureLargeAnsiString@@YAHPEAU_LARGE_IN_STRING@@PEBDH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RtlCaptureLargeAnsiString(void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38F4U)));
    return target(p0, p1, p2);
}

// RVA 0x39D0; ?GetSizeDialogTemplate@@YAKPEAUHINSTANCE__@@PEBUDLGTEMPLATE@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetSizeDialogTemplate(void* p0, const void* p1) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39D0U)));
    return target(p0, p1);
}

// RVA 0x3AF8; ?SkipIDorString@@YAPEAEPEAE@Z; PDB internal.
[[nodiscard]] inline void* global_SkipIDorString(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3AF8U)));
    return target(p0);
}

// RVA 0x3B98; ?GetACPCharSet@@YAIXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetACPCharSet() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B98U)));
    return target();
}

// RVA 0x3CA4; ?CreateDlgFont@@YAPEAUHFONT__@@PEAUHDC__@@PEAPEAGPEAUDLGTEMPLATE2@@KPEAHII@Z; PDB internal.
[[nodiscard]] inline void* global_CreateDlgFont(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5, std::uint32_t p6) {
    using Fn = void* (*)(void*, void*, void*, std::uint32_t, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3CA4U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x3F58; ?FixupDlgFaceName@@YAXPEAUtagLOGFONTW@@EEPEBG@Z; PDB internal.
inline void global_FixupDlgFaceName(void* p0, std::uint8_t p1, std::uint8_t p2, const void* p3) {
    using Fn = void (*)(void*, std::uint8_t, std::uint8_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F58U)));
    target(p0, p1, p2, p3);
}

// RVA 0x4000; ?FixupDlgLogFont@@YAHPEAUHDC__@@PEAUtagLOGFONTW@@PEAUDLGTEMPLATE2@@EPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FixupDlgLogFont(void* p0, void* p1, void* p2, std::uint8_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint8_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4000U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x4090; ?SkipSz@@YAPEAEPEAG@Z; PDB internal.
[[nodiscard]] inline void* global_SkipSz(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4090U)));
    return target(p0);
}

// RVA 0x40B8; ?xxxCheckDefPushButton@@YAXPEAUtagWND@@PEAUHWND__@@1@Z; PDB internal.
inline void global_xxxCheckDefPushButton(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40B8U)));
    target(p0, p1, p2);
}

// RVA 0x4640; ?xxxLBShowHideScrollBars@@YAXPEAUtagLBIV@@@Z; PDB internal.
inline void global_xxxLBShowHideScrollBars(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4640U)));
    target(p0);
}

// RVA 0x46D8; ?xxxSetLBScrollParms@@YAHPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxSetLBScrollParms(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46D8U)));
    return target(p0, p1);
}

// RVA 0x48C0; ?xxxCheckRedraw@@YAXPEAUtagLBIV@@HH@Z; PDB internal.
inline void global_xxxCheckRedraw(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48C0U)));
    target(p0, p1, p2);
}

// RVA 0x490C; ?xxxLBInvalidateRect@@YAHPEAUtagLBIV@@PEAUtagRECT@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBInvalidateRect(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x490CU)));
    return target(p0, p1, p2);
}

// RVA 0x49A0; ?CItemInWindow@@YAHPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CItemInWindow(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49A0U)));
    return target(p0, p1);
}

// RVA 0x4A04; ?LBEvent@@YAXPEAUtagLBIV@@IH@Z; PDB internal.
inline void global_LBEvent(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A04U)));
    target(p0, p1, p2);
}

// RVA 0x4BA0; ?GetDialogMonitor@@YAPEAUtagMONITOR@@PEAUHWND__@@K@Z; PDB internal.
[[nodiscard]] inline void* global_GetDialogMonitor(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BA0U)));
    return target(p0, p1);
}

// RVA 0x4C70; ?RealAdjustWindowRectEx@@YAHPEAUtagRECT@@KHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealAdjustWindowRectEx(void* p0, std::uint32_t p1, std::int32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C70U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x4F04; ?RepositionRect@@YAXPEAUtagMONITOR@@PEAUtagRECT@@KK@Z; PDB internal.
inline void global_RepositionRect(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F04U)));
    target(p0, p1, p2, p3);
}

// RVA 0x5174; ?_FindDlgItem@@YAPEAUtagWND@@PEAU1@K@Z; PDB internal.
[[nodiscard]] inline void* global__FindDlgItem(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5174U)));
    return target(p0, p1);
}

// RVA 0x51EC; ?xxxRemoveDefaultButton@@YAXPEAUtagWND@@0@Z; PDB internal.
inline void global_xxxRemoveDefaultButton(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51ECU)));
    target(p0, p1);
}

// RVA 0x5294; ?_GetNextDlgTabItem@@YAPEAUtagWND@@PEAU1@0H@Z; PDB internal.
[[nodiscard]] inline void* global__GetNextDlgTabItem(void* p0, void* p1, std::int32_t p2) {
    using Fn = void* (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5294U)));
    return target(p0, p1, p2);
}

// RVA 0x5344; ?_NextControl@@YAPEAUtagWND@@PEAU1@0I@Z; PDB internal.
[[nodiscard]] inline void* global__NextControl(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5344U)));
    return target(p0, p1, p2);
}

// RVA 0x54A4; ?_GetChildControl@@YAPEAUtagWND@@PEAU1@0@Z; PDB internal.
[[nodiscard]] inline void* global__GetChildControl(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54A4U)));
    return target(p0, p1);
}

// RVA 0x5700; ?xxxLBInsertItem@@YAHPEAUtagLBIV@@PEAGHI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBInsertItem(void* p0, void* p1, std::int32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5700U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x59C8; ?VersionRegisterClass@@YAHPEAG0PEAU_ACTIVATION_CONTEXT@@PEAPEAUHINSTANCE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_VersionRegisterClass(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59C8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x5B1C; ?StringDuplicateW@@YAPEAGPEBG@Z; PDB internal.
[[nodiscard]] inline void* global_StringDuplicateW(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B1CU)));
    return target(p0);
}

// RVA 0x6F78; ?RegisterIMEClass@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_RegisterIMEClass() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F78U)));
    return target();
}

// RVA 0x7358; ?RegisterClassExWOWW@@YAGPEAUtagWNDCLASSEXW@@PEAUtagWOWCLS@@GKH@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_RegisterClassExWOWW(void* p0, void* p1, std::uint16_t p2, std::uint32_t p3, std::int32_t p4) {
    using Fn = std::uint16_t (*)(void*, void*, std::uint16_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7358U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x764C; ?InitClsMenuNameW@@YAHPEAUtagCLSMENUNAME@@PEBGPEAU_IN_STRING@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitClsMenuNameW(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x764CU)));
    return target(p0, p1, p2);
}

// RVA 0x8068; ?ClassNameToVersion@@YAPEAGPEBGPEAGIPEAPEAGPEAPEAU_ACTIVATION_CONTEXT@@H@Z; PDB internal.
[[nodiscard]] inline void* global_ClassNameToVersion(const void* p0, void* p1, std::uint32_t p2, void* p3, void* p4, std::int32_t p5) {
    using Fn = void* (*)(const void*, void*, std::uint32_t, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8068U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x82BC; ?RegisterDefaultClass@@YAHPEBGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RegisterDefaultClass(const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82BCU)));
    return target(p0, p1);
}

// RVA 0x851C; ?CreateIMEUI@@YAPEAUHWND__@@PEAUtagIMEUI@@PEAUHKL__@@@Z; PDB internal.
[[nodiscard]] inline void* global_CreateIMEUI(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x851CU)));
    return target(p0, p1);
}

// RVA 0x8660; ?RealSystemParametersInfoA@@YAHIIPEAXI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealSystemParametersInfoA(std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8660U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x8FA4; ?InitLookaside@@YAJPEAU_LOOKASIDE@@KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitLookaside(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FA4U)));
    return target(p0, p1, p2);
}

// RVA 0x95AC; ?AllocLookasideEntry@@YAPEAXPEAU_LOOKASIDE@@@Z; PDB internal.
[[nodiscard]] inline void* global_AllocLookasideEntry(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95ACU)));
    return target(p0);
}

// RVA 0x963C; ?CtfLoadThreadLayout@@YAXPEAUtagIMEUI@@@Z; PDB internal.
inline void global_CtfLoadThreadLayout(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x963CU)));
    target(p0);
}

// RVA 0x968C; ?ImeWndCreateHandler@@YAJPEAUtagIMEUI@@PEAUtagCREATESTRUCTW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ImeWndCreateHandler(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x968CU)));
    return target(p0, p1);
}

// RVA 0x97A0; ?ImeMarkUsedContext@@YAXPEAUHWND__@@PEAUHIMC__@@@Z; PDB internal.
inline void global_ImeMarkUsedContext(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97A0U)));
    target(p0, p1);
}

// RVA 0x97F0; ?ImeIsUsableContext@@YAHPEAUHWND__@@PEAUHIMC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ImeIsUsableContext(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97F0U)));
    return target(p0, p1);
}

// RVA 0x9918; ?ImeSetImc@@YAXPEAUtagIMEUI@@PEAUHIMC__@@@Z; PDB internal.
inline void global_ImeSetImc(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9918U)));
    target(p0, p1);
}

// RVA 0x9AF0; ?SendOpenStatusNotify@@YAXPEAUtagIMEUI@@PEAUHWND__@@H@Z; PDB internal.
inline void global_SendOpenStatusNotify(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AF0U)));
    target(p0, p1, p2);
}

// RVA 0x9B48; ?IsLocalHookInstalled@CLocalHookManager@@SA_NH@Z; PDB internal.
[[nodiscard]] inline bool CLocalHookManager_IsLocalHookInstalled(std::int32_t p0) {
    using Fn = bool (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B48U)));
    return target(p0);
}

// RVA 0x9C74; ?SendRegisterMessageToClass@@YAXGIGPEAUHWND__@@H@Z; PDB internal.
inline void global_SendRegisterMessageToClass(std::uint16_t p0, std::uint32_t p1, std::uint16_t p2, void* p3, std::int32_t p4) {
    using Fn = void (*)(std::uint16_t, std::uint32_t, std::uint16_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C74U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0xA08C; ?FocusSetIMCContext@@YAXPEAUHWND__@@H@Z; PDB internal.
inline void global_FocusSetIMCContext(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA08CU)));
    target(p0, p1);
}

// RVA 0xA580; ?_PeekMessage@@YAHPEAUtagMSG@@PEAUHWND__@@IIIIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PeekMessage(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, std::int32_t p6) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA580U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xAD68; ?ValidateHwndNoRip@@YAPEAUtagWND@@PEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline void* global_ValidateHwndNoRip(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD68U)));
    return target(p0);
}

// RVA 0xF5C0; ?BuildHwndList@@YAKPEAUHDESK__@@PEAUHWND__@@HHKPEAPEAU_tagHWNDCACHE@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_BuildHwndList(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::uint32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF5C0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xFCC0; ?_GetWindowLong@@YAKPEAUtagWND@@HH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__GetWindowLong(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFCC0U)));
    return target(p0, p1, p2);
}

// RVA 0x10204; ?_GetDlgItem@@YAPEAUtagWND@@PEAU1@H@Z; PDB internal.
[[nodiscard]] inline void* global__GetDlgItem(void* p0, std::int32_t p1) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10204U)));
    return target(p0, p1);
}

// RVA 0x10240; ?RealGetScrollInfo@@YAHPEAUHWND__@@HPEAUtagSCROLLINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealGetScrollInfo(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10240U)));
    return target(p0, p1, p2);
}

// RVA 0x10CD0; ?GetResizeBorderWidthForDpiWithAppCompat2@@YAHIK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetResizeBorderWidthForDpiWithAppCompat2(std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10CD0U)));
    return target(p0, p1);
}

// RVA 0x10E28; ?ValidateHwnd@@YAPEAUtagWND@@PEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline void* global_ValidateHwnd(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10E28U)));
    return target(p0);
}

// RVA 0x10F20; ?_SetWindowLong@@YAJPEAUHWND__@@HJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__SetWindowLong(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10F20U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x10FD4; ?GetCurrentThreadCompositedDpiContext@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetCurrentThreadCompositedDpiContext() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10FD4U)));
    return target();
}

// RVA 0x11060; ?RealGetSystemMetrics@@YAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealGetSystemMetrics(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11060U)));
    return target(p0);
}

// RVA 0x11748; ?GetWindowFrameMetricForDpiWithCompatFlags2@@YAHHIK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetWindowFrameMetricForDpiWithCompatFlags2(std::int32_t p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(std::int32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11748U)));
    return target(p0, p1, p2);
}

// RVA 0x11C04; ?_GetClassLong@@YAKPEAUtagWND@@HH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__GetClassLong(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11C04U)));
    return target(p0, p1, p2);
}

// RVA 0x126F4; ?ValidateDialogPwnd@@YAHPEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ValidateDialogPwnd(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x126F4U)));
    return target(p0);
}

// RVA 0x12788; ?SetThreadDpiAwarenessContextFromWindow@@YAKPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_SetThreadDpiAwarenessContextFromWindow(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12788U)));
    return target(p0);
}

// RVA 0x12A78; ?_BeginIfHookedDManipHook@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global__BeginIfHookedDManipHook() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12A78U)));
    return target();
}

// RVA 0x12B9C; ?_BeginIfHookedUserApiHook@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global__BeginIfHookedUserApiHook() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12B9CU)));
    return target();
}

// RVA 0x12BCC; ?IsInsideUserApiHook@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsInsideUserApiHook() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12BCCU)));
    return target();
}

// RVA 0x12C6C; ?IsMsgOverride@@YAHIPEAUtagMSGMASK@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsMsgOverride(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12C6CU)));
    return target(p0, p1);
}

// RVA 0x14058; ?LoadIcoCur@@YAPEAUHICON__@@PEAUHINSTANCE__@@PEBGPEAGKKI@Z; PDB internal.
[[nodiscard]] inline void* global_LoadIcoCur(void* p0, const void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5) {
    using Fn = void* (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14058U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x14250; ?GetIcoCurHeight@@YAKKHIK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetIcoCurHeight(std::uint32_t p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::uint32_t (*)(std::uint32_t, std::int32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14250U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x14290; ?GetIcoCurWidth@@YAKKHIK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetIcoCurWidth(std::uint32_t p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::uint32_t (*)(std::uint32_t, std::int32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14290U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x142D4; ?FindExistingCursorIcon@@YAPEAUHICON__@@PEAGPEBGPEAUtagCURSORFIND@@@Z; PDB internal.
[[nodiscard]] inline void* global_FindExistingCursorIcon(void* p0, const void* p1, void* p2) {
    using Fn = void* (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x142D4U)));
    return target(p0, p1, p2);
}

// RVA 0x14380; ?_MonitorFromWindowInternal@@YAPEAUtagMONITOR@@PEAUtagWND@@KH@Z; PDB internal.
[[nodiscard]] inline void* global__MonitorFromWindowInternal(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void* (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14380U)));
    return target(p0, p1, p2);
}

// RVA 0x14520; ?GetCurrentThreadCompositedDpi@@YAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t global_GetCurrentThreadCompositedDpi() {
    using Fn = std::uint16_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14520U)));
    return target();
}

// RVA 0x1498C; ?RtlGetIdFromDirectory@@YAHPEAEHHHKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RtlGetIdFromDirectory(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1498CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x14ACC; ?GetBestImage@@YAIPEAUtagRESDIR@@IHHIH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetBestImage(void* p0, std::uint32_t p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, std::int32_t p5) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::int32_t, std::int32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14ACCU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x14BE4; ?GetResourceBpp@@YAIPEAUtagRESDIR@@H@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetResourceBpp(void* p0, std::int32_t p1) {
    using Fn = std::uint32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14BE4U)));
    return target(p0, p1);
}

// RVA 0x14C2C; ?GetIcoCurBpp@@YAKI@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetIcoCurBpp(std::uint32_t p0) {
    using Fn = std::uint32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14C2CU)));
    return target(p0);
}

// RVA 0x14C64; ?WowGetModuleFileName@@YAHPEAUHINSTANCE__@@PEAGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WowGetModuleFileName(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14C64U)));
    return target(p0, p1, p2);
}

// RVA 0x14D2C; ?ObjectFromDIBResource@@YAPEAXPEAUHINSTANCE__@@PEBGPEAGKKI@Z; PDB internal.
[[nodiscard]] inline void* global_ObjectFromDIBResource(void* p0, const void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5) {
    using Fn = void* (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D2CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x14EF0; ?LoadDIB@@YAPEAXPEAUHINSTANCE__@@PEBGPEAGKKIPEAK@Z; PDB internal.
[[nodiscard]] inline void* global_LoadDIB(void* p0, const void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, void* p6) {
    using Fn = void* (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14EF0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x15164; ?SplFreeResource@@YAXPEAXPEAUHINSTANCE__@@I@Z; PDB internal.
inline void global_SplFreeResource(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15164U)));
    target(p0, p1, p2);
}

// RVA 0x151F4; ?InternalCopyImage@@YAPEAXPEAXIHHI@Z; PDB internal.
[[nodiscard]] inline void* global_InternalCopyImage(void* p0, std::uint32_t p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4) {
    using Fn = void* (*)(void*, std::uint32_t, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x151F4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x152B0; ?ConvertDIBIcon@@YAPEAUHICON__@@PEAUtagBITMAPINFOHEADER@@KPEAUHINSTANCE__@@PEBGHKKI@Z; PDB internal.
[[nodiscard]] inline void* global_ConvertDIBIcon(void* p0, std::uint32_t p1, void* p2, const void* p3, std::int32_t p4, std::uint32_t p5, std::uint32_t p6, std::uint32_t p7) {
    using Fn = void* (*)(void*, std::uint32_t, void*, const void*, std::int32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x152B0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x158CC; ?CreateIcoCur@@YAPEAUHICON__@@PEAUtagCURSORDATA@@@Z; PDB internal.
[[nodiscard]] inline void* global_CreateIcoCur(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x158CCU)));
    return target(p0);
}

// RVA 0x15BB0; ?_SetCursorIconData@@YAHPEAUHICON__@@PEAUtagCURSORDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__SetCursorIconData(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15BB0U)));
    return target(p0, p1);
}

// RVA 0x15C80; ?CopyBmp@@YAPEAUHBITMAP__@@PEAU1@HHI@Z; PDB internal.
[[nodiscard]] inline void* global_CopyBmp(void* p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3) {
    using Fn = void* (*)(void*, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15C80U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x15D54; ?AcquireGlobalGdiResources@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_AcquireGlobalGdiResources() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15D54U)));
    return target();
}

// RVA 0x15D9C; ?ChangeDibColors@@YAXPEAUtagBITMAPINFOHEADER@@I@Z; PDB internal.
inline void global_ChangeDibColors(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15D9CU)));
    target(p0, p1);
}

// RVA 0x15E84; ?HowManyColors@@YAHPEFAUtagBITMAPINFOHEADER@@HPEAPEAEPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HowManyColors(const void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15E84U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x15EF8; ?ConvertPNGToDIBIcon@@YAPEAXPEAEK@Z; PDB internal.
[[nodiscard]] inline void* global_ConvertPNGToDIBIcon(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15EF8U)));
    return target(p0, p1);
}

// RVA 0x15F48; ?CheckImageSize@@YAHPEFAUtagBITMAPINFOHEADER@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckImageSize(const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15F48U)));
    return target(p0, p1);
}

// RVA 0x16024; ?BitmapSize@@YAHJJJPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BitmapSize(std::int32_t p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16024U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x16068; ?BitmapWidth@@YAHJJPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BitmapWidth(std::int32_t p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16068U)));
    return target(p0, p1, p2);
}

// RVA 0x160AC; ?ULongAdd@@YAJKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ULongAdd(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x160ACU)));
    return target(p0, p1, p2);
}

// RVA 0x160CC; ?CopyIcoCur@@YAPEAUHICON__@@PEAU1@HHHI@Z; PDB internal.
[[nodiscard]] inline void* global_CopyIcoCur(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4) {
    using Fn = void* (*)(void*, std::int32_t, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x160CCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x16480; ?CopyImageFromRes@@YAPEAUHICON__@@PEAG0PEAUtagCURSORFIND@@I@Z; PDB internal.
[[nodiscard]] inline void* global_CopyImageFromRes(void* p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = void* (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16480U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x16634; ?LookupIconIdFromDirectoryWorker@@YAHPEAEHHHKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LookupIconIdFromDirectoryWorker(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16634U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x166A8; ?GetIconIdEx@@YAIPEAUHINSTANCE__@@PEAXPEBGKKIPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetIconIdEx(void* p0, void* p1, const void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, void* p6) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x166A8U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x16764; ?LoadBmp@@YAPEAUHBITMAP__@@PEAUHINSTANCE__@@PEBGHHI@Z; PDB internal.
[[nodiscard]] inline void* global_LoadBmp(void* p0, const void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4) {
    using Fn = void* (*)(void*, const void*, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16764U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x16B58; ?LoadImageInternal@@YAPEAXPEAUHINSTANCE__@@PEBGIHHI@Z; PDB internal.
[[nodiscard]] inline void* global_LoadImageInternal(void* p0, const void* p1, std::uint32_t p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5) {
    using Fn = void* (*)(void*, const void*, std::uint32_t, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16B58U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x16CF0; ?ValidateDpiAwarenessContextEx@@YAKPEAUDPI_AWARENESS_CONTEXT__@@_N@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ValidateDpiAwarenessContextEx(void* p0, bool p1) {
    using Fn = std::uint32_t (*)(void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16CF0U)));
    return target(p0, p1);
}

// RVA 0x16E44; ?WowGetModuleHandle@@YAPEAUHINSTANCE__@@PEBG@Z; PDB internal.
[[nodiscard]] inline void* global_WowGetModuleHandle(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16E44U)));
    return target(p0);
}

// RVA 0x16EDC; ?GetUserWindowProp@UserWindowPropMangerClassW@@SAPEAXPEAUtagWND@@PEBG@Z; PDB internal.
[[nodiscard]] inline void* UserWindowPropMangerClassW_GetUserWindowProp(void* p0, const void* p1) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16EDCU)));
    return target(p0, p1);
}

// RVA 0x16FDC; ?SetUserWindowProp@UserWindowPropMangerClassW@@SAHPEAUtagWND@@PEBGPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t UserWindowPropMangerClassW_SetUserWindowProp(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16FDCU)));
    return target(p0, p1, p2);
}

// RVA 0x171F0; ?GetRegistryKeyDWORDValue@@YAKPEAG0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetRegistryKeyDWORDValue(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x171F0U)));
    return target(p0, p1);
}

// RVA 0x17248; ?GetRegistryKeyValue@@YAKPEAG0PEAU_KEY_VALUE_PARTIAL_INFORMATION@@K@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetRegistryKeyValue(void* p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17248U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x17ADC; ?IsSharedProp@UserWindowPropMangerClassW@@AEAAGPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t UserWindowPropMangerClassW_IsSharedProp(void* self, const void* p0) {
    using Fn = std::uint16_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17ADCU)));
    return target(self, p0);
}

// RVA 0x17BC0; ?InitPropListForWnd@UserWindowPropMangerClassW@@CA_NPEAUtagCLIENTWNDINFO@@@Z; PDB internal.
[[nodiscard]] inline bool UserWindowPropMangerClassW_InitPropListForWnd(void* p0) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17BC0U)));
    return target(p0);
}

// RVA 0x17D10; ??EHashTableIter@?$HashTable@_N@@QEAAAEAU01@XZ; PDB internal.
[[nodiscard]] inline void* HashTableIter_operator(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17D10U)));
    return target(self);
}

// RVA 0x17E08; ?CreateAndSetSharedWindowProp@UserWindowPropMangerClassW@@AEAAPEAU_SHAREDPROP@@PEAUtagCLIENTWNDINFO@@GPEAX@Z; PDB internal.
[[nodiscard]] inline void* UserWindowPropMangerClassW_CreateAndSetSharedWindowProp(void* self, void* p0, std::uint16_t p1, void* p2) {
    using Fn = void* (*)(void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17E08U)));
    return target(self, p0, p1, p2);
}

// RVA 0x189AC; ?InitProcessDpiAwareness@@YAXXZ; PDB internal.
inline void global_InitProcessDpiAwareness() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x189ACU)));
    target();
}

// RVA 0x18AF8; ?InitProcessGdiScaling@@YAXXZ; PDB internal.
inline void global_InitProcessGdiScaling() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18AF8U)));
    target();
}

// RVA 0x18D14; ?InitProcessSystemDpiBehavior@@YAXXZ; PDB internal.
inline void global_InitProcessSystemDpiBehavior() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18D14U)));
    target();
}

// RVA 0x18EF0; ?TryGetDwordIFEO@@YAHPEBGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TryGetDwordIFEO(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18EF0U)));
    return target(p0, p1);
}

// RVA 0x18F40; ?ParseGdiScalingElement@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ParseGdiScalingElement() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18F40U)));
    return target();
}

// RVA 0x18FCC; ?InitializeNtdllUserPfn@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_InitializeNtdllUserPfn() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18FCCU)));
    return target();
}

// RVA 0x1937C; ?InitInstrument@@YAHPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitInstrument(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1937CU)));
    return target(p0);
}

// RVA 0x196EC; ?_InitializeImmEntryTable@@YAXXZ; PDB internal.
inline void global__InitializeImmEntryTable() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x196ECU)));
    target();
}

// RVA 0x1A0A8; ?GetImmFileName@@YAXPEAGI@Z; PDB internal.
inline void global_GetImmFileName(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A0A8U)));
    target(p0, p1);
}

// RVA 0x1A57C; ?CommonOpenDesktop@@YAPEAUHDESK__@@PEAU_UNICODE_STRING@@KHK@Z; PDB internal.
[[nodiscard]] inline void* global_CommonOpenDesktop(void* p0, std::uint32_t p1, std::int32_t p2, std::uint32_t p3) {
    using Fn = void* (*)(void*, std::uint32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A57CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1A664; ?CliSetSingleHotKey@@YAHPEAU_KEY_BASIC_INFORMATION@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CliSetSingleHotKey(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A664U)));
    return target(p0, p1);
}

// RVA 0x1A764; ?CliReadRegistryValue@@YAKPEAXPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_CliReadRegistryValue(void* p0, const void* p1) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A764U)));
    return target(p0, p1);
}

// RVA 0x1A80C; ?CliImmSetHotKeyWorker@@YAHKIIPEAUHKL__@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CliImmSetHotKeyWorker(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A80CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1A880; ?CliGetImeHotKeysFromRegistry@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CliGetImeHotKeysFromRegistry() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A880U)));
    return target();
}

// RVA 0x1A9CC; ?CommonOpenWindowStation@@YAPEAUHWINSTA__@@PEBU_UNICODE_STRING@@HK@Z; PDB internal.
[[nodiscard]] inline void* global_CommonOpenWindowStation(const void* p0, std::int32_t p1, std::uint32_t p2) {
    using Fn = void* (*)(const void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A9CCU)));
    return target(p0, p1, p2);
}

// RVA 0x1AAF0; ?InitPropListForWnd@UserWindowPropMangerClassA@@CA_NPEAUtagCLIENTWNDINFO@@@Z; PDB internal.
[[nodiscard]] inline bool UserWindowPropMangerClassA_InitPropListForWnd(void* p0) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AAF0U)));
    return target(p0);
}

// RVA 0x1AB24; ?InitWinpropManagerInSecondPhase@UserWindowPropMangerClassW@@AEAAXXZ; PDB internal.
inline void UserWindowPropMangerClassW_InitWinpropManagerInSecondPhase(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AB24U)));
    target(self);
}

// RVA 0x1ABE4; ?InitWinpropManagerInSecondPhase@UserWindowPropMangerClassA@@AEAAXXZ; PDB internal.
inline void UserWindowPropMangerClassA_InitWinpropManagerInSecondPhase(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1ABE4U)));
    target(self);
}

// RVA 0x1B14C; ?GetKeyboardDllName@@YAPEAGPEAG0GPEAI1@Z; PDB internal.
[[nodiscard]] inline void* global_GetKeyboardDllName(void* p0, void* p1, std::uint16_t p2, void* p3, void* p4) {
    using Fn = void* (*)(void*, void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B14CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1B554; ?CliImmInitializeHotKeys@@YAXKPEAUHKL__@@@Z; PDB internal.
inline void global_CliImmInitializeHotKeys(std::uint32_t p0, void* p1) {
    using Fn = void (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B554U)));
    target(p0, p1);
}

// RVA 0x1B6A8; ?SetFeKeyboardFlags@@YAXGPEAUtagFE_KEYBOARDS@@@Z; PDB internal.
inline void global_SetFeKeyboardFlags(std::uint16_t p0, void* p1) {
    using Fn = void (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B6A8U)));
    target(p0, p1);
}

// RVA 0x1B6F8; ?OpenKeyboardLayoutFile@@YAPEAXPEAGGPEAI111PEAUtagKBDTABLE_MULT_INTERNAL@@@Z; PDB internal.
[[nodiscard]] inline void* global_OpenKeyboardLayoutFile(void* p0, std::uint16_t p1, void* p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = void* (*)(void*, std::uint16_t, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B6F8U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x1B7BC; ?OpenKeyboardLayoutFileWorker@@YAPEAXPEAG0PEBIPEAI2PEAUtagKBDTABLE_MULT_INTERNAL@@@Z; PDB internal.
[[nodiscard]] inline void* global_OpenKeyboardLayoutFileWorker(void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5) {
    using Fn = void* (*)(void*, void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B7BCU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1BC54; ?HasExtension@@YAKPEAG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HasExtension(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BC54U)));
    return target(p0);
}

// RVA 0x1BE84; ?CliGetPreloadKeyboardLayouts@@YAXPEAUtagFE_KEYBOARDS@@@Z; PDB internal.
inline void global_CliGetPreloadKeyboardLayouts(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BE84U)));
    target(p0);
}

// RVA 0x1BF78; ?LoadKeyboardLayoutWorker@@YAPEAUHKL__@@PEAU1@PEBGGIH@Z; PDB internal.
[[nodiscard]] inline void* global_LoadKeyboardLayoutWorker(void* p0, const void* p1, std::uint16_t p2, std::uint32_t p3, std::int32_t p4) {
    using Fn = void* (*)(void*, const void*, std::uint16_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BF78U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1C098; ?CloseKeyboardLayoutFile@@YAXPEAXPEAUtagKBDTABLE_MULT_INTERNAL@@@Z; PDB internal.
inline void global_CloseKeyboardLayoutFile(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C098U)));
    target(p0, p1);
}

// RVA 0x1C0D8; ?_LoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAXIIPEAUtagKBDTABLE_MULT_INTERNAL@@PEAU1@PEBGII@Z; PDB internal.
[[nodiscard]] inline void* global__LoadKeyboardLayoutEx(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4, const void* p5, std::uint32_t p6, std::uint32_t p7) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t, void*, void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C0D8U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x1C180; ?MakeInstSpecificAtom@@YAGGPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_MakeInstSpecificAtom(std::uint16_t p0, void* p1) {
    using Fn = std::uint16_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C180U)));
    return target(p0, p1);
}

// RVA 0x1C49C; ?GlobalToLocalAtom@@YAGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_GlobalToLocalAtom(std::uint16_t p0) {
    using Fn = std::uint16_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C49CU)));
    return target(p0);
}

// RVA 0x1C6E0; ?CheckValidLayoutName@@YAXPEAG@Z; PDB internal.
inline void global_CheckValidLayoutName(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C6E0U)));
    target(p0);
}

// RVA 0x1C874; ?UpdatePerUserImmEnabling@@YAXXZ; PDB internal.
inline void global_UpdatePerUserImmEnabling() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C874U)));
    target();
}

// RVA 0x1C9E0; ?GetRemoteKeyboardLayout@@YAHPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetRemoteKeyboardLayout(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C9E0U)));
    return target(p0, p1);
}

// RVA 0x1CBC0; ?InternalDdeInitialize@@YAIPEAKP6APEAUHDDEDATA__@@IIPEAUHCONV__@@PEAUHSZ__@@2PEAU1@_K4@ZKH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_InternalDdeInitialize(void* p0, void* p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CBC0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1CDEC; ?AddInstance@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_AddInstance(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CDECU)));
    return target(p0);
}

// RVA 0x1D018; ?LoadAndSendWatermarkStrings@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadAndSendWatermarkStrings() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D018U)));
    return target();
}

// RVA 0x1D0A8; ?CommonCreateWindowStation@@YAPEAUHWINSTA__@@PEAU_UNICODE_STRING@@KKPEAU_SECURITY_ATTRIBUTES@@@Z; PDB internal.
[[nodiscard]] inline void* global_CommonCreateWindowStation(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D0A8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1D380; ?LoadCursorsAndIcons@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadCursorsAndIcons() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D380U)));
    return target();
}

// RVA 0x1D3E4; ?LoadIcons@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadIcons() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D3E4U)));
    return target();
}

// RVA 0x1D864; ?InitClientDrawing@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_InitClientDrawing() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D864U)));
    return target();
}

// RVA 0x1D8B8; ?InitOemXlateTables@@YAXXZ; PDB internal.
inline void global_InitOemXlateTables() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D8B8U)));
    target();
}

// RVA 0x1DB20; ?GetWindowWorker@@YAPEAUtagWND@@PEAU1@IH@Z; PDB internal.
[[nodiscard]] inline void* global_GetWindowWorker(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void* (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DB20U)));
    return target(p0, p1, p2);
}

// RVA 0x1E41C; ?DT_DrawJustifiedLine@@YAXPEAUHDC__@@HPEBGHIPEAUDRAWTEXTDATA@@H@Z; PDB internal.
inline void global_DT_DrawJustifiedLine(void* p0, std::int32_t p1, const void* p2, std::int32_t p3, std::uint32_t p4, void* p5, std::int32_t p6) {
    using Fn = void (*)(void*, std::int32_t, const void*, std::int32_t, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E41CU)));
    target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x1E4FC; ?DT_GetLineBreak@@YAPEAGPEAUHDC__@@PEBGHKPEAHPEAUDRAWTEXTDATA@@H@Z; PDB internal.
[[nodiscard]] inline void* global_DT_GetLineBreak(void* p0, const void* p1, std::int32_t p2, std::uint32_t p3, void* p4, void* p5, std::int32_t p6) {
    using Fn = void* (*)(void*, const void*, std::int32_t, std::uint32_t, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E4FCU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x1ED10; ?DT_InitDrawTextInfo@@YAHPEAUHDC__@@PEAUtagRECT@@IPEAUDRAWTEXTDATA@@PEAUtagDRAWTEXTPARAMS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DT_InitDrawTextInfo(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1ED10U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1EF48; ?AddEllipsisAndDrawLine@@YAHPEAUHDC__@@HPEAGHKPEAUDRAWTEXTDATA@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AddEllipsisAndDrawLine(void* p0, std::int32_t p1, void* p2, std::int32_t p3, std::uint32_t p4, void* p5, std::int32_t p6) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, std::int32_t, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EF48U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x1F16C; ?DT_DrawStr@@YAHPEAUHDC__@@HHPEBGHHIPEAUDRAWTEXTDATA@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DT_DrawStr(void* p0, std::int32_t p1, std::int32_t p2, const void* p3, std::int32_t p4, std::int32_t p5, std::uint32_t p6, void* p7, std::int32_t p8) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, const void*, std::int32_t, std::int32_t, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F16CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x1F244; ?NeedsEndEllipsis@@YAHPEAUHDC__@@PEBGPEAHPEAUDRAWTEXTDATA@@I3H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NeedsEndEllipsis(void* p0, const void* p1, void* p2, void* p3, std::uint32_t p4, void* p5, std::int32_t p6) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F244U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x1F3A0; ?DT_GetExtentMinusPrefixes@@YAHPEAUHDC__@@PEBGHIHPEAUDRAWTEXTDATA@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DT_GetExtentMinusPrefixes(void* p0, const void* p1, std::int32_t p2, std::uint32_t p3, std::int32_t p4, void* p5, std::int32_t p6) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, std::uint32_t, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F3A0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x1F4A8; ?DT_AdjustBreakForSurrogatesAndVariationSelectors@@YAHPEBGHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DT_AdjustBreakForSurrogatesAndVariationSelectors(const void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F4A8U)));
    return target(p0, p1, p2);
}

// RVA 0x1F544; ?DT_GetLongChar@@YAKPEBGHH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_DT_GetLongChar(const void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F544U)));
    return target(p0, p1, p2);
}

// RVA 0x1F588; ?GetNextWordbreak@@YAPEBGKPEBG0KPEAUDRAWTEXTDATA@@@Z; PDB internal.
[[nodiscard]] inline const void* global_GetNextWordbreak(std::uint32_t p0, const void* p1, const void* p2, std::uint32_t p3, void* p4) {
    using Fn = const void* (*)(std::uint32_t, const void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F588U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1F750; ?DT_AdjustWhiteSpaces@@YAPEBGPEBGPEAHI@Z; PDB internal.
[[nodiscard]] inline const void* global_DT_AdjustWhiteSpaces(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = const void* (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F750U)));
    return target(p0, p1, p2);
}

// RVA 0x1FB54; ?ThunkedMenuItemInfo@@YAHPEAUHMENU__@@IHHPEAUtagMENUITEMINFOW@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThunkedMenuItemInfo(void* p0, std::uint32_t p1, std::int32_t p2, std::int32_t p3, void* p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FB54U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1FD90; ?GetMenuItemInfoInternalW@@YAHPEAUHMENU__@@IHPEAUtagMENUITEMINFOW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetMenuItemInfoInternalW(void* p0, std::uint32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FD90U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x20100; ?ValidateMENUITEMINFO@@YAHPEAUtagMENUITEMINFOW@@0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ValidateMENUITEMINFO(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20100U)));
    return target(p0, p1, p2);
}

// RVA 0x204B0; ?RealGetSystemMetricsForDpi@@YAHHI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealGetSystemMetricsForDpi(std::int32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x204B0U)));
    return target(p0, p1);
}

// RVA 0x20770; ?RealMsgWaitForMultipleObjectsEx@@YAKKPEBQEAXKKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_RealMsgWaitForMultipleObjectsEx(std::uint32_t p0, const void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = std::uint32_t (*)(std::uint32_t, const void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20770U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x21220; ?Scale3232@@YAXPEAKPEAEJHHHH1JHHJ@Z; PDB internal.
inline void global_Scale3232(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, void* p7, std::int32_t p8, std::int32_t p9, std::int32_t p10, std::int32_t p11) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21220U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x21400; ?MixRGBA@@YAKKKKKHH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MixRGBA(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, std::int32_t p4, std::int32_t p5) {
    using Fn = std::uint32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21400U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x21E04; ?CommonLoadMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_CommonLoadMenu(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21E04U)));
    return target(p0, p1);
}

// RVA 0x21ED8; ?MenuLoadWinTemplates@@YAPEAEPEAEPEAPEAUHMENU__@@@Z; PDB internal.
[[nodiscard]] inline void* global_MenuLoadWinTemplates(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21ED8U)));
    return target(p0, p1);
}

// RVA 0x22080; ?MenuLoadChicagoTemplates@@YAPEAUMENUITEMTEMPLATE2@@PEAU1@PEAPEAUHMENU__@@GI@Z; PDB internal.
[[nodiscard]] inline void* global_MenuLoadChicagoTemplates(void* p0, void* p1, std::uint16_t p2, std::uint32_t p3) {
    using Fn = void* (*)(void*, void*, std::uint16_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22080U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x22C44; ?FixupCallbackPointers@@YAXPEAU_CAPTUREBUF@@@Z; PDB internal.
inline void global_FixupCallbackPointers(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22C44U)));
    target(p0);
}

// RVA 0x22C70; ?InitUserApiHook@@YAHPEAUHINSTANCE__@@P6AHKPEAX@Z@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitUserApiHook(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22C70U)));
    return target(p0, p1);
}

// RVA 0x22E38; ?CopyMsgMask@@YAXPEAUtagMSGMASK@@0PEAEK@Z; PDB internal.
inline void global_CopyMsgMask(void* p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = void (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22E38U)));
    target(p0, p1, p2, p3);
}

// RVA 0x22E7C; ?ResetUserApiHook@@YAXPEAUtagUSERAPIHOOK@@@Z; PDB internal.
inline void global_ResetUserApiHook(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22E7CU)));
    target(p0);
}

// RVA 0x23630; ?RealSystemParametersInfoW@@YAHIIPEAXI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealSystemParametersInfoW(std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23630U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x24208; ?LoadCursorIconFromFileMap@@YAPEAXPEAU_FILEINFO@@PEAPEAGKKKPEAH@Z; PDB internal.
[[nodiscard]] inline void* global_LoadCursorIconFromFileMap(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, void* p5) {
    using Fn = void* (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24208U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x243A0; ?ReadChunk@@YAHPEAU_FILEINFO@@PEAU_RTAG@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReadChunk(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x243A0U)));
    return target(p0, p1, p2);
}

// RVA 0x243F4; ?RtlLoadObjectFromDIBFile@@YAPEAXPEBGPEAGKKI@Z; PDB internal.
[[nodiscard]] inline void* global_RtlLoadObjectFromDIBFile(const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = void* (*)(const void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x243F4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x249E8; ?LoadAniIcon@@YAPEAUHICON__@@PEAU_FILEINFO@@PEAGKKK@Z; PDB internal.
[[nodiscard]] inline void* global_LoadAniIcon(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = void* (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x249E8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x24D74; ?ReadIconFromFileMap@@YAPEAUHICON__@@PEAU_FILEINFO@@HKKK@Z; PDB internal.
[[nodiscard]] inline void* global_ReadIconFromFileMap(void* p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = void* (*)(void*, std::int32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24D74U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x24E88; ?ReadFilePtr@@YAHPEAU_FILEINFO@@PEAPEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReadFilePtr(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24E88U)));
    return target(p0, p1, p2);
}

// RVA 0x2521C; ?ReadFilePtrCopy@@YAHPEAU_FILEINFO@@PEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReadFilePtrCopy(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2521CU)));
    return target(p0, p1, p2);
}

// RVA 0x25274; ?ReadIconGuts@@YAPEAUtagCURSORRESOURCE@@PEAU_FILEINFO@@PEAKPEAUtagNEWHEADER@@HPEAPEAGHHK@Z; PDB internal.
[[nodiscard]] inline void* global_ReadIconGuts(void* p0, void* p1, void* p2, std::int32_t p3, void* p4, std::int32_t p5, std::int32_t p6, std::uint32_t p7) {
    using Fn = void* (*)(void*, void*, void*, std::int32_t, void*, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25274U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x255D0; ?GetNextFilePtr@@YAPEAEQEAU_FILEINFO@@K@Z; PDB internal.
[[nodiscard]] inline void* global_GetNextFilePtr(const void* p0, std::uint32_t p1) {
    using Fn = void* (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x255D0U)));
    return target(p0, p1);
}

// RVA 0x259C4; ?CreateAniIcon@@YAPEAUHICON__@@PEBGPEAGHPEAKHPEAPEAU1@K2K@Z; PDB internal.
[[nodiscard]] inline void* global_CreateAniIcon(const void* p0, void* p1, std::int32_t p2, void* p3, std::int32_t p4, void* p5, std::uint32_t p6, void* p7, std::uint32_t p8) {
    using Fn = void* (*)(const void*, void*, std::int32_t, void*, std::int32_t, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x259C4U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x25CD0; ?LazyInitClientDrawing@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LazyInitClientDrawing() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25CD0U)));
    return target();
}

// RVA 0x25E9C; ?InternalFindWindowExW@@YAPEAUHWND__@@PEAU1@0PEBG1K@Z; PDB internal.
[[nodiscard]] inline void* global_InternalFindWindowExW(void* p0, void* p1, const void* p2, const void* p3, std::uint32_t p4) {
    using Fn = void* (*)(void*, void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25E9CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x26374; ?IsMetaFile@@YAHPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsMetaFile(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26374U)));
    return target(p0);
}

// RVA 0x263A8; ?Convert1BppToMonoBitmap@@YAPEAUHBITMAP__@@PEAUHDC__@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_Convert1BppToMonoBitmap(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x263A8U)));
    return target(p0, p1);
}

// RVA 0x26784; ??$DisplayDelete@UDISPLAYCONFIG_PATH_INFO_INTERNAL@@@@YAXPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@@Z; PDB internal.
inline void global_DisplayDelete_struct_DISPLAYCONFIG_PATH_INFO_INTERNAL(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26784U)));
    target(p0);
}

// RVA 0x26A78; ?UninitializeUMHandleList@@YAXPEAUtagUMHANDLELIST@@@Z; PDB internal.
inline void global_UninitializeUMHandleList(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26A78U)));
    target(p0);
}

// RVA 0x26BE0; ?InitializeClientWndInfo@ClientWindowInfoClass@@SA_NPEAUtagCLIENTWNDINFO@@@Z; PDB internal.
[[nodiscard]] inline bool ClientWindowInfoClass_InitializeClientWndInfo(void* p0) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26BE0U)));
    return target(p0);
}

// RVA 0x26DF0; ?Cleanup@?$HashTable@PEAX@@QEAAXXZ; PDB internal.
inline void HashTable_void____Cleanup(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26DF0U)));
    target(self);
}

// RVA 0x26DF0; ?Cleanup@?$HashTable@_N@@QEAAXXZ; PDB internal.
inline void HashTable_bool__Cleanup(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26DF0U)));
    target(self);
}

// RVA 0x270C0; ?ChangeDispSettingsNotificationW@@YAXPEAU_UNICODE_STRING@@PEAU_devicemodeW@@KJ@Z; PDB internal.
inline void global_ChangeDispSettingsNotificationW(void* p0, void* p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x270C0U)));
    target(p0, p1, p2, p3);
}

// RVA 0x277B0; ?SP_GetFmtValue@@YAPEBDPEBDPEAH@Z; PDB internal.
[[nodiscard]] inline const void* global_SP_GetFmtValue(const void* p0, void* p1) {
    using Fn = const void* (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x277B0U)));
    return target(p0, p1);
}

// RVA 0x277E0; ?SP_Reverse@@YAXPEAD0@Z; PDB internal.
inline void global_SP_Reverse(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x277E0U)));
    target(p0, p1);
}

// RVA 0x27884; ?InitializeUMHandleList@@YAJPEAUtagUMHANDLELIST@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitializeUMHandleList(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27884U)));
    return target(p0);
}

// RVA 0x279B8; ?LoadAcc@@YAPEAXPEAUHINSTANCE__@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_LoadAcc(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x279B8U)));
    return target(p0, p1);
}

// RVA 0x27B6C; ?FindAccResource@@YAPEAPEAUtagACCELCACHE@@PEAUHACCEL__@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_FindAccResource(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27B6CU)));
    return target(p0, p1);
}

// RVA 0x27BA8; ?AddAccResource@@YAXPEAUHACCEL__@@PEAX@Z; PDB internal.
inline void global_AddAccResource(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27BA8U)));
    target(p0, p1);
}

// RVA 0x28014; ?CreateDpiCursors@@YAXPEAUHICON__@@PEAUHINSTANCE__@@PEBGKKK@Z; PDB internal.
inline void global_CreateDpiCursors(void* p0, void* p1, const void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5) {
    using Fn = void (*)(void*, void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28014U)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x28440; ?RealSetScrollInfo@@YAHPEAUHWND__@@HPEBUtagSCROLLINFO@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealSetScrollInfo(void* p0, std::int32_t p1, const void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28440U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x284A0; ?CleanupPropListForWnd@UserWindowPropMangerClassW@@CA_NPEAUtagCLIENTWNDINFO@@@Z; PDB internal.
[[nodiscard]] inline bool UserWindowPropMangerClassW_CleanupPropListForWnd(void* p0) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x284A0U)));
    return target(p0);
}

// RVA 0x287B0; ?RealSetWindowRgn@@YAHPEAUHWND__@@PEAUHRGN__@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealSetWindowRgn(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x287B0U)));
    return target(p0, p1, p2);
}

// RVA 0x289F0; ?_EndDManipHook@@YAXXZ; PDB internal.
inline void global__EndDManipHook() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x289F0U)));
    target();
}

// RVA 0x28AE0; ?ScaleDIB@@YAHPEAUtagBITMAPINFOHEADER@@PEAX01J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScaleDIB(void* p0, void* p1, void* p2, void* p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28AE0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x28E3C; ?_SetWindowsHookEx@@YAPEAUHHOOK__@@PEAXPEAGKHP6A_JXZK@Z; PDB internal.
[[nodiscard]] inline void* global__SetWindowsHookEx(void* p0, void* p1, std::uint32_t p2, std::int32_t p3, void* p4, std::uint32_t p5) {
    using Fn = void* (*)(void*, void*, std::uint32_t, std::int32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28E3CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x28ED8; ?InitWinpropManager@UserWindowPropMangerClassW@@SAXXZ; PDB internal.
inline void UserWindowPropMangerClassW_InitWinpropManager() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28ED8U)));
    target();
}

// RVA 0x28F60; ?AddObserver@ClientWindowInfoClass@@SA_NAEBUClientWindowInfoObserver@1@@Z; PDB internal.
[[nodiscard]] inline bool ClientWindowInfoClass_AddObserver(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28F60U)));
    return target(p0);
}

// RVA 0x2903C; ?Init@?$HashTable@_N@@QEAA_NXZ; PDB internal.
[[nodiscard]] inline bool HashTable_bool__Init(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2903CU)));
    return target(self);
}

// RVA 0x29148; ?DestroyIMEUI@@YAXPEAUtagIMEUI@@@Z; PDB internal.
inline void global_DestroyIMEUI(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29148U)));
    target(p0);
}

// RVA 0x292F0; ?PowerNotificationCallback@@YAKPEAXK0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PowerNotificationCallback(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x292F0U)));
    return target(p0, p1, p2);
}

// RVA 0x294A0; ?RealEnableScrollBar@@YAHPEAUHWND__@@II@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealEnableScrollBar(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x294A0U)));
    return target(p0, p1, p2);
}

// RVA 0x29CFC; ?SP_ReverseW@@YAXPEAG0@Z; PDB internal.
inline void global_SP_ReverseW(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29CFCU)));
    target(p0, p1);
}

// RVA 0x29D24; ?SP_GetFmtValueW@@YAPEBGPEBGPEAH@Z; PDB internal.
[[nodiscard]] inline const void* global_SP_GetFmtValueW(const void* p0, void* p1) {
    using Fn = const void* (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29D24U)));
    return target(p0, p1);
}

// RVA 0x2A674; ?ClearUserApiHook@@YAHPEAUHINSTANCE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ClearUserApiHook(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A674U)));
    return target(p0);
}

// RVA 0x2A928; ?RegisterService@@YAXHGPEAUHWND__@@@Z; PDB internal.
inline void global_RegisterService(std::int32_t p0, std::uint16_t p1, void* p2) {
    using Fn = void (*)(std::int32_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A928U)));
    target(p0, p1, p2);
}

// RVA 0x2A9C0; ?LocalToGlobalAtom@@YAGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_LocalToGlobalAtom(std::uint16_t p0) {
    using Fn = std::uint16_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A9C0U)));
    return target(p0);
}

// RVA 0x2AA34; ?IncLocalAtomCount@@YAGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_IncLocalAtomCount(std::uint16_t p0) {
    using Fn = std::uint16_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2AA34U)));
    return target(p0);
}

// RVA 0x2AAA8; ?ValidateHSZ@@YAKPEAUHSZ__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ValidateHSZ(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2AAA8U)));
    return target(p0);
}

// RVA 0x2AAFC; ?InternalDdeCreateStringHandle@@YAPEAUHSZ__@@KPEAXH@Z; PDB internal.
[[nodiscard]] inline void* global_InternalDdeCreateStringHandle(std::uint32_t p0, void* p1, std::int32_t p2) {
    using Fn = void* (*)(std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2AAFCU)));
    return target(p0, p1, p2);
}

// RVA 0x2ABB8; ?ValidateInstance@@YAPEAUtagCL_INSTANCE_INFO@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_ValidateInstance(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2ABB8U)));
    return target(p0);
}

// RVA 0x2B1F0; ?RealSystemParametersInfoForDpi@@YAHIIPEAXII@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealSystemParametersInfoForDpi(std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B1F0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x2B54C; ?CreateLocalMemHandle@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_CreateLocalMemHandle(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B54CU)));
    return target(p0);
}

// RVA 0x2B5E0; ?GetParentDialog@@YAPEAUtagWND@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_GetParentDialog(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B5E0U)));
    return target(p0);
}

// RVA 0x2B6EC; ?CallWindowServiceCallback@@YAXPEAUHWND__@@@Z; PDB internal.
inline void global_CallWindowServiceCallback(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B6ECU)));
    target(p0);
}

// RVA 0x2B844; ?ClientEmptyClipboard@@YAXXZ; PDB internal.
inline void global_ClientEmptyClipboard() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B844U)));
    target();
}

// RVA 0x2B8E4; ?DeleteClientClipboardHandle@@YAHPEAU_HANDLENODE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DeleteClientClipboardHandle(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B8E4U)));
    return target(p0);
}

// RVA 0x2B980; ?RealGetQueueStatus@@YAKI@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_RealGetQueueStatus(std::uint32_t p0) {
    using Fn = std::uint32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B980U)));
    return target(p0);
}

// RVA 0x2B9B0; ?AdjustQsBits@@YAKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_AdjustQsBits(std::uint32_t p0) {
    using Fn = std::uint32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B9B0U)));
    return target(p0);
}

// RVA 0x2BA8C; ?RegisterDeviceNotificationWorker@@YAPEAXPEAX0K@Z; PDB internal.
[[nodiscard]] inline void* global_RegisterDeviceNotificationWorker(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BA8CU)));
    return target(p0, p1, p2);
}

// RVA 0x2BB20; ?InsertIntoChain@?$CBaseLocalHook@$03@@UEAAXPEAXPEAPEAVILocalHook@@_N@Z; PDB internal.
inline void CBaseLocalHook_4__InsertIntoChain(void* self, void* p0, void* p1, bool p2) {
    using Fn = void (*)(void*, void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BB20U)));
    target(self, p0, p1, p2);
}

// RVA 0x2BF5C; ?ExitWindowsWorker@@YAHIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ExitWindowsWorker(std::uint32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BF5CU)));
    return target(p0, p1);
}

// RVA 0x2C1A8; ?CommonCreateDesktop@@YAPEAUHDESK__@@PEAU_UNICODE_STRING@@0PEAU_devicemodeW@@KKPEAU_SECURITY_ATTRIBUTES@@K@Z; PDB internal.
[[nodiscard]] inline void* global_CommonCreateDesktop(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, void* p5, std::uint32_t p6) {
    using Fn = void* (*)(void*, void*, void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C1A8U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x2C370; ?IncGlobalAtomCount@@YAGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_IncGlobalAtomCount(std::uint16_t p0) {
    using Fn = std::uint16_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C370U)));
    return target(p0);
}

// RVA 0x2C478; ?GetRegistryKeyWtoIValue@@YAKPEAG0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetRegistryKeyWtoIValue(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C478U)));
    return target(p0, p1);
}

// RVA 0x2CA0C; ?InitializeCsrUserPfn@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_InitializeCsrUserPfn() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CA0CU)));
    return target();
}

// RVA 0x2CE80; ?GetHookType@?$CBaseLocalHook@$02@@UEBAIXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBaseLocalHook_3__GetHookType(const void* self) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CE80U)));
    return target(self);
}

// RVA 0x2CE80; ?GetHookType@?$CBaseLocalHook@$03@@UEBAIXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBaseLocalHook_4__GetHookType(const void* self) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CE80U)));
    return target(self);
}

// RVA 0x2CE80; ?GetHookType@?$CBaseLocalHook@$06@@UEBAIXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBaseLocalHook_7__GetHookType(const void* self) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CE80U)));
    return target(self);
}

// RVA 0x2CE90; ?GetNextHook@?$CBaseLocalHook@$02@@UEBAPEAVILocalHook@@XZ; PDB internal.
[[nodiscard]] inline void* CBaseLocalHook_3__GetNextHook(const void* self) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CE90U)));
    return target(self);
}

// RVA 0x2CE90; ?GetNextHook@?$CBaseLocalHook@$03@@UEBAPEAVILocalHook@@XZ; PDB internal.
[[nodiscard]] inline void* CBaseLocalHook_4__GetNextHook(const void* self) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CE90U)));
    return target(self);
}

// RVA 0x2CE90; ?GetNextHook@?$CBaseLocalHook@$06@@UEBAPEAVILocalHook@@XZ; PDB internal.
[[nodiscard]] inline void* CBaseLocalHook_7__GetNextHook(const void* self) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CE90U)));
    return target(self);
}

// RVA 0x2CEC0; ?DefaultPreDispatchProc@@YAHPEAUtagMSG@@PEA_JPEAPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t global_DefaultPreDispatchProc(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CEC0U)));
    return target(p0, p1, p2);
}

// RVA 0x2CF10; ?AddRef@tagMNIDROPTARGET@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t tagMNIDROPTARGET_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CF10U)));
    return target(self);
}

// RVA 0x2CF20; ?dummyCtfImmTIMActivate@@YAJPEAUHKL__@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_dummyCtfImmTIMActivate(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CF20U)));
    return target(p0, p1);
}

// RVA 0x2CF50; ?CreateScreenBitmap@@YAPEAUHBITMAP__@@HHIIPEADPEAH@Z; PDB internal.
[[nodiscard]] inline void* global_CreateScreenBitmap(std::int32_t p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = void* (*)(std::int32_t, std::int32_t, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CF50U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x2DE40; ?xxxMDIDestroy@@YAXPEAUtagWND@@PEAUHWND__@@@Z; PDB internal.
inline void global_xxxMDIDestroy(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2DE40U)));
    target(p0, p1);
}

// RVA 0x2DF04; ?ModifyMenuItem@@YAXPEAUtagWND@@@Z; PDB internal.
inline void global_ModifyMenuItem(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2DF04U)));
    target(p0);
}

// RVA 0x2E1B4; ?ChildMinMaxInfo@@YAXPEAUtagWND@@PEAUtagMINMAXINFO@@@Z; PDB internal.
inline void global_ChildMinMaxInfo(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E1B4U)));
    target(p0, p1);
}

// RVA 0x2E244; ?xxxChildResize@@YAXPEAUtagWND@@I@Z; PDB internal.
inline void global_xxxChildResize(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E244U)));
    target(p0, p1);
}

// RVA 0x2E8C4; ?RecalculateScrollRanges@@YAXPEAUtagWND@@H@Z; PDB internal.
inline void global_RecalculateScrollRanges(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E8C4U)));
    target(p0, p1);
}

// RVA 0x2E908; ?MDISetMenu@@YAPEAUHMENU__@@PEAUtagWND@@HPEAU1@1@Z; PDB internal.
[[nodiscard]] inline void* global_MDISetMenu(void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = void* (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E908U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2EB28; ?FindPwndChild@@YAPEAUtagWND@@PEAU1@I@Z; PDB internal.
[[nodiscard]] inline void* global_FindPwndChild(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EB28U)));
    return target(p0, p1);
}

// RVA 0x2EB64; ?SwitchWindowsMenus@@YAHPEAUHMENU__@@00@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SwitchWindowsMenus(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EB64U)));
    return target(p0, p1, p2);
}

// RVA 0x2EBF0; ?ShiftMenuIDs@@YAXPEAUtagWND@@0@Z; PDB internal.
inline void global_ShiftMenuIDs(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EBF0U)));
    target(p0, p1);
}

// RVA 0x2ECA4; ?xxxMDIActivate@@YAXPEAUtagWND@@0@Z; PDB internal.
inline void global_xxxMDIActivate(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2ECA4U)));
    target(p0, p1);
}

// RVA 0x2EE08; ?AppendToWindowsMenu@@YAHPEAUtagWND@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AppendToWindowsMenu(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EE08U)));
    return target(p0, p1);
}

// RVA 0x2EF38; ?MakeMenuItem@@YAXPEAGIPEAUtagWND@@@Z; PDB internal.
inline void global_MakeMenuItem(void* p0, std::uint32_t p1, void* p2) {
    using Fn = void (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EF38U)));
    target(p0, p1, p2);
}

// RVA 0x2F044; ?MDIAddSysMenu@@YAHPEAUHMENU__@@PEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MDIAddSysMenu(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F044U)));
    return target(p0, p1);
}

// RVA 0x2F248; ?MDIRedrawFrame@@YAXPEAUHWND__@@H@Z; PDB internal.
inline void global_MDIRedrawFrame(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F248U)));
    target(p0, p1);
}

// RVA 0x2F2B0; ?ClearWindowState@@YAXPEAUtagWND@@I@Z; PDB internal.
inline void global_ClearWindowState(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F2B0U)));
    target(p0, p1);
}

// RVA 0x2F324; ?MDIRemoveSysMenu@@YAHPEAUHMENU__@@PEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MDIRemoveSysMenu(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F324U)));
    return target(p0, p1);
}

// RVA 0x2F370; ?xxxSetFrameTitle@@YAXPEAUtagWND@@0PEAG@Z; PDB internal.
inline void global_xxxSetFrameTitle(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F370U)));
    target(p0, p1, p2);
}

// RVA 0x2F4F8; ?_DefSetText@@YAHPEAUHWND__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__DefSetText(void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F4F8U)));
    return target(p0, p1, p2);
}

// RVA 0x2F7B0; ?xxxStaticPaint@@YAXPEAUtagSTAT@@PEAUHDC__@@H@Z; PDB internal.
inline void global_xxxStaticPaint(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F7B0U)));
    target(p0, p1, p2);
}

// RVA 0x2F9DC; ?PaintRect@@YAHPEAUHWND__@@0PEAUHDC__@@PEAUHBRUSH__@@PEAUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PaintRect(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F9DCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x300E0; ?ConvertMemHandle@@YAPEAXPEAXI@Z; PDB internal.
[[nodiscard]] inline void* global_ConvertMemHandle(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x300E0U)));
    return target(p0, p1);
}

// RVA 0x304A0; ?EnableMMCSSForRIT@@YAXH@Z; PDB internal.
inline void global_EnableMMCSSForRIT(std::int32_t p0) {
    using Fn = void (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x304A0U)));
    target(p0);
}

// RVA 0x30548; ?LoadAvrt@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadAvrt() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30548U)));
    return target();
}

// RVA 0x306B8; ?CreateMDIChild@@YAHPEAUtagSHORTCREATE@@PEAUtagMDICREATESTRUCTW@@KPEAPEAUHMENU__@@PEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateMDIChild(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x306B8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x308FC; ?MDICheckCascadeRect@@YAXPEAUtagWND@@PEAUtagRECT@@@Z; PDB internal.
inline void global_MDICheckCascadeRect(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x308FCU)));
    target(p0, p1);
}

// RVA 0x30990; ?GetCascadeWindowPos@@YAXPEBUtagRECT@@HPEAU1@@Z; PDB internal.
inline void global_GetCascadeWindowPos(const void* p0, std::int32_t p1, void* p2) {
    using Fn = void (*)(const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30990U)));
    target(p0, p1, p2);
}

// RVA 0x30F94; ?ChangeDispSettingsNotificationA@@YAXPEAU_UNICODE_STRING@@PEAU_devicemodeW@@KJ@Z; PDB internal.
inline void global_ChangeDispSettingsNotificationA(void* p0, void* p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30F94U)));
    target(p0, p1, p2, p3);
}

// RVA 0x31508; ?FindWinHelpWindow@@YAPEAUHWND__@@PEBGKH@Z; PDB internal.
[[nodiscard]] inline void* global_FindWinHelpWindow(const void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void* (*)(const void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31508U)));
    return target(p0, p1, p2);
}

// RVA 0x31710; ?MDICompleteChildCreation@@YAHPEAUHWND__@@PEAUHMENU__@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MDICompleteChildCreation(void* p0, void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31710U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x318F0; ?CreateIcoCurIndirect@@YAPEAUHICON__@@PEAUtagCURSORDATA@@IIPEBE1@Z; PDB internal.
[[nodiscard]] inline void* global_CreateIcoCurIndirect(void* p0, std::uint32_t p1, std::uint32_t p2, const void* p3, const void* p4) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x318F0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x31D54; ?IsFontNotGood@@YAEPEAGPEBGPEAUtagTEXTMETRICW@@@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_IsFontNotGood(void* p0, const void* p1, void* p2) {
    using Fn = std::uint8_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31D54U)));
    return target(p0, p1, p2);
}

// RVA 0x3236C; ?OnDpiChanged@@YAXPEAUtagWND@@IPEAUtagRECT@@@Z; PDB internal.
inline void global_OnDpiChanged(void* p0, std::uint32_t p1, void* p2) {
    using Fn = void (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3236CU)));
    target(p0, p1, p2);
}

// RVA 0x32450; ?RealMDIRedrawFrame@@YAXPEAUHWND__@@H@Z; PDB internal.
inline void global_RealMDIRedrawFrame(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32450U)));
    target(p0, p1);
}

// RVA 0x324CC; ?StaticRepaint@@YAXPEAUtagSTAT@@@Z; PDB internal.
inline void global_StaticRepaint(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x324CCU)));
    target(p0);
}

// RVA 0x32530; ?CompareReasons@@YAHPEBX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CompareReasons(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32530U)));
    return target(p0, p1);
}

// RVA 0x32878; ?BuildUserDefinedReasonArray@@YAHPEAU_REASONDATA@@PEAUHKEY__@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildUserDefinedReasonArray(void* p0, void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32878U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x32A34; ?BuildPredefinedReasonArray@@YAHPEAU_REASONDATA@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildPredefinedReasonArray(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32A34U)));
    return target(p0, p1, p2);
}

// RVA 0x32B58; ?AppendReason@@YAHPEAU_REASONDATA@@PEAU_REASON@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AppendReason(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32B58U)));
    return target(p0, p1);
}

// RVA 0x33264; ?CsrTestShutdownPrivilege@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CsrTestShutdownPrivilege(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33264U)));
    return target(p0);
}

// RVA 0x33430; ?GetRemoteInputLanguage@@YAHPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetRemoteInputLanguage(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33430U)));
    return target(p0, p1);
}

// RVA 0x3352C; ?GetRemoteKeyboardLayoutFromConfigData@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetRemoteKeyboardLayoutFromConfigData() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3352CU)));
    return target();
}

// RVA 0x335D8; ?RepaintButton@@YAXPEAUtagBUTN@@@Z; PDB internal.
inline void global_RepaintButton(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x335D8U)));
    target(p0);
}

// RVA 0x3544C; ?Pel24Checked@@YAKPEAEI0PEAH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_Pel24Checked(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3544CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x3546C; ?Pel32Checked@@YAKPEAEI0PEAH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_Pel32Checked(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3546CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x3548C; ?Pel4Checked@@YAEPEAEI0PEAH@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_Pel4Checked(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::uint8_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3548CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x354BC; ?Pel8Checked@@YAEPEAEI0PEAH@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_Pel8Checked(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::uint8_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x354BCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x354DC; ?SmartStretchDIBits@@YAHPEAUHDC__@@HHHHHHHHPEAXKPEAUtagBITMAPINFO@@IK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SmartStretchDIBits(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, void* p9, std::uint32_t p10, void* p11, std::uint32_t p12, std::uint32_t p13) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::uint32_t, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x354DCU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0x35954; ?BitmapFromDIB@@YAPEAUHBITMAP__@@HHGGIHHPEADKPEAUtagBITMAPINFO@@PEAUHPALETTE__@@@Z; PDB internal.
[[nodiscard]] inline void* global_BitmapFromDIB(std::int32_t p0, std::int32_t p1, std::uint16_t p2, std::uint16_t p3, std::uint32_t p4, std::int32_t p5, std::int32_t p6, void* p7, std::uint32_t p8, void* p9, void* p10) {
    using Fn = void* (*)(std::int32_t, std::int32_t, std::uint16_t, std::uint16_t, std::uint32_t, std::int32_t, std::int32_t, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35954U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x35D60; ?ConvertDIBBitmap@@YAPEAUHBITMAP__@@PEFAUtagBITMAPINFOHEADER@@KKKIPEAPEAU2@PEAPEADPEAK@Z; PDB internal.
[[nodiscard]] inline void* global_ConvertDIBBitmap(const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, void* p5, void* p6, void* p7) {
    using Fn = void* (*)(const void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35D60U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x360E4; ?CopyDibHdr@@YAPEAUtagBITMAPINFOHEADER@@PEFAU1@KPEAPEADPEAH@Z; PDB internal.
[[nodiscard]] inline void* global_CopyDibHdr(const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = void* (*)(const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x360E4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x36444; ?DIBFromBitmap@@YAPEAXPEAUHBITMAP__@@PEAUHDC__@@PEAK@Z; PDB internal.
[[nodiscard]] inline void* global_DIBFromBitmap(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36444U)));
    return target(p0, p1, p2);
}

// RVA 0x36640; ?LoadCursorIconFromResource@@YAPEAXPEAEKPEBGHHI@Z; PDB internal.
[[nodiscard]] inline void* global_LoadCursorIconFromResource(void* p0, std::uint32_t p1, const void* p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5) {
    using Fn = void* (*)(void*, std::uint32_t, const void*, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36640U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x366F8; ?IsActiveSessionCountLimited@@YA_NXZ; PDB internal.
[[nodiscard]] inline bool global_IsActiveSessionCountLimited() {
    using Fn = bool (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x366F8U)));
    return target();
}

// RVA 0x4B938; ?CliSaveImeHotKey@@YAHKIIPEAUHKL__@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CliSaveImeHotKey(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, void* p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B938U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x4BBEC; ?NumToHexAscii@@YAXKPEAG@Z; PDB internal.
inline void global_NumToHexAscii(std::uint32_t p0, void* p1) {
    using Fn = void (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BBECU)));
    target(p0, p1);
}

// RVA 0x4BCC8; ?SkipChunk@@YAHPEAU_FILEINFO@@PEAU_RTAG@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SkipChunk(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BCC8U)));
    return target(p0, p1);
}

// RVA 0x4BDA0; ?BNCalcRect@@YAXPEAUtagWND@@PEAUHDC__@@PEAUtagRECT@@HI@Z; PDB internal.
inline void global_BNCalcRect(void* p0, void* p1, void* p2, std::int32_t p3, std::uint32_t p4) {
    using Fn = void (*)(void*, void*, void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BDA0U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x4C154; ?BNMultiExtent@@YAXGPEAUHDC__@@PEAUtagRECT@@PEAGHPEAH3@Z; PDB internal.
inline void global_BNMultiExtent(std::uint16_t p0, void* p1, void* p2, void* p3, std::int32_t p4, void* p5, void* p6) {
    using Fn = void (*)(std::uint16_t, void*, void*, void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C154U)));
    target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x4C23C; ?BNReleaseDC@@YAXPEAUtagBUTN@@PEAUHDC__@@@Z; PDB internal.
inline void global_BNReleaseDC(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C23CU)));
    target(p0, p1);
}

// RVA 0x4C364; ?GetAlignment@@YAGPEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_GetAlignment(void* p0) {
    using Fn = std::uint16_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C364U)));
    return target(p0);
}

// RVA 0x4C3D0; ?IsPushButton@@YAIPEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_IsPushButton(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C3D0U)));
    return target(p0);
}

// RVA 0x4C400; ?xxxBNDrawText@@YAXPEAUtagBUTN@@PEAUHDC__@@HH@Z; PDB internal.
inline void global_xxxBNDrawText(void* p0, void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C400U)));
    target(p0, p1, p2, p3);
}

// RVA 0x4C8F0; ?xxxBNInitDC@@YAPEAUHBRUSH__@@PEAUtagBUTN@@PEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline void* global_xxxBNInitDC(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C8F0U)));
    return target(p0, p1);
}

// RVA 0x4CA00; ?xxxBNOwnerDraw@@YAXPEAUtagBUTN@@PEAUHDC__@@I@Z; PDB internal.
inline void global_xxxBNOwnerDraw(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CA00U)));
    target(p0, p1, p2);
}

// RVA 0x4CAFC; ?xxxBNPaint@@YAXPEAUtagBUTN@@PEAUHDC__@@@Z; PDB internal.
inline void global_xxxBNPaint(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CAFCU)));
    target(p0, p1);
}

// RVA 0x4CDCC; ?xxxBNSetCapture@@YAHPEAUtagBUTN@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxBNSetCapture(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CDCCU)));
    return target(p0, p1);
}

// RVA 0x4CE24; ?xxxButtonDrawCheck@@YAXPEAUtagBUTN@@PEAUHDC__@@PEAUHBRUSH__@@@Z; PDB internal.
inline void global_xxxButtonDrawCheck(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CE24U)));
    target(p0, p1, p2);
}

// RVA 0x4D090; ?xxxButtonDrawNewState@@YAXPEAUtagBUTN@@PEAUHDC__@@PEAUHBRUSH__@@I@Z; PDB internal.
inline void global_xxxButtonDrawNewState(void* p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = void (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D090U)));
    target(p0, p1, p2, p3);
}

// RVA 0x4D108; ?xxxButtonNotifyParent@@YAXPEAUtagWND@@I@Z; PDB internal.
inline void global_xxxButtonNotifyParent(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D108U)));
    target(p0, p1);
}

// RVA 0x4D154; ?xxxDrawButton@@YAXPEAUtagBUTN@@PEAUHDC__@@I@Z; PDB internal.
inline void global_xxxDrawButton(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D154U)));
    target(p0, p1, p2);
}

// RVA 0x4D260; ?EnableEnumProc@@YAHPEAUHWND__@@PEAUtagENABLE_ENUM_STRUCT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EnableEnumProc(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D260U)));
    return target(p0, p1);
}

// RVA 0x4D308; ?SetEnableState@@YAHPEAUtagCONV_INFO@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SetEnableState(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D308U)));
    return target(p0, p1);
}

// RVA 0x4D444; ?_ClientEventCallback@@YAKPEAUtagCL_INSTANCE_INFO@@PEAUtagEVENT_PACKET@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__ClientEventCallback(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D444U)));
    return target(p0, p1);
}

// RVA 0x4DC20; ?InitDst8@@YAXPEAUtagBITMAPINFOHEADER@@@Z; PDB internal.
inline void global_InitDst8(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4DC20U)));
    target(p0);
}

// RVA 0x4DC84; ?MixRGBI@@YAKPEAKEEEEHH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MixRGBI(void* p0, std::uint8_t p1, std::uint8_t p2, std::uint8_t p3, std::uint8_t p4, std::int32_t p5, std::int32_t p6) {
    using Fn = std::uint32_t (*)(void*, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4DC84U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x4DD20; ?Scale2424@@YAXPEAKPEAEJHHHH1JHHJ@Z; PDB internal.
inline void global_Scale2424(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, void* p7, std::int32_t p8, std::int32_t p9, std::int32_t p10, std::int32_t p11) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4DD20U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x4DF00; ?Scale424@@YAXPEAKPEAEJHHHH1JHHJ@Z; PDB internal.
inline void global_Scale424(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, void* p7, std::int32_t p8, std::int32_t p9, std::int32_t p10, std::int32_t p11) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4DF00U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x4E0F0; ?Scale48@@YAXPEAKPEAEJHHHH1JHHJ@Z; PDB internal.
inline void global_Scale48(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, void* p7, std::int32_t p8, std::int32_t p9, std::int32_t p10, std::int32_t p11) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E0F0U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x4E2F0; ?Scale824@@YAXPEAKPEAEJHHHH1JHHJ@Z; PDB internal.
inline void global_Scale824(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, void* p7, std::int32_t p8, std::int32_t p9, std::int32_t p10, std::int32_t p11) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E2F0U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x4E4E0; ?Scale88@@YAXPEAKPEAEJHHHH1JHHJ@Z; PDB internal.
inline void global_Scale88(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, void* p7, std::int32_t p8, std::int32_t p9, std::int32_t p10, std::int32_t p11) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E4E0U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x4EA14; ?AllocGestureDataCopy@@YAPEAEPEAUHGESTUREINFO__@@PEAK@Z; PDB internal.
[[nodiscard]] inline void* global_AllocGestureDataCopy(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4EA14U)));
    return target(p0, p1);
}

// RVA 0x4EAF0; ?CopyGestureInfoHandle@@YAHPEAUHGESTUREINFO__@@PEAPEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CopyGestureInfoHandle(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4EAF0U)));
    return target(p0, p1);
}

// RVA 0x4EF7C; ?PromoteToGesture@Pointer@InputTraceLogging@@SAXPEAUHWND__@@PEBUtagGESTUREINFO@@@Z; PDB internal.
inline void Pointer_PromoteToGesture(void* p0, const void* p1) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4EF7CU)));
    target(p0, p1);
}

// RVA 0x4F670; ?InsertIntoChain@?$CBaseLocalHook@$02@@UEAAXPEAXPEAPEAVILocalHook@@_N@Z; PDB internal.
inline void CBaseLocalHook_3__InsertIntoChain(void* self, void* p0, void* p1, bool p2) {
    using Fn = void (*)(void*, void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F670U)));
    target(self, p0, p1, p2);
}

// RVA 0x4F670; ?InsertIntoChain@?$CBaseLocalHook@$06@@UEAAXPEAXPEAPEAVILocalHook@@_N@Z; PDB internal.
inline void CBaseLocalHook_7__InsertIntoChain(void* self, void* p0, void* p1, bool p2) {
    using Fn = void (*)(void*, void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F670U)));
    target(self, p0, p1, p2);
}

// RVA 0x4F6B0; ?Remove@?$CBaseLocalHook@$02@@UEAA_NPEAPEAVILocalHook@@@Z; PDB internal.
[[nodiscard]] inline bool CBaseLocalHook_3__Remove(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F6B0U)));
    return target(self, p0);
}

// RVA 0x4F6B0; ?Remove@?$CBaseLocalHook@$06@@UEAA_NPEAPEAVILocalHook@@@Z; PDB internal.
[[nodiscard]] inline bool CBaseLocalHook_7__Remove(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F6B0U)));
    return target(self, p0);
}

// RVA 0x4FA80; ?ForceResetUserApiHook@@YAHPEAUHINSTANCE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ForceResetUserApiHook(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4FA80U)));
    return target(p0);
}

// RVA 0x4FAC8; ?GetMouseKeyState@@YAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t global_GetMouseKeyState() {
    using Fn = std::uint16_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4FAC8U)));
    return target();
}

// RVA 0x4FE94; ?UnInitDManipHook@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_UnInitDManipHook() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4FE94U)));
    return target();
}

// RVA 0x500C0; ?GetPointerFrameArrivalTimes@@YAHIIPEA_K@Z; PE export.
[[nodiscard]] inline std::int32_t global_GetPointerFrameArrivalTimes(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x500C0U)));
    return target(p0, p1, p2);
}

// RVA 0x5067C; ?InitializeIcs@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_InitializeIcs() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5067CU)));
    return target();
}

// RVA 0x506B0; ?LoadICSLibrary@@YAPEAUHINSTANCE__@@XZ; PDB internal.
[[nodiscard]] inline void* global_LoadICSLibrary() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x506B0U)));
    return target();
}

// RVA 0x508F0; ?WOWFindResourceExWCover@@YAPEAXPEAXPEBG1G@Z; PDB internal.
[[nodiscard]] inline void* global_WOWFindResourceExWCover(void* p0, const void* p1, const void* p2, std::uint16_t p3) {
    using Fn = void* (*)(void*, const void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x508F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x509A0; ?WOWLoadBitmapA@@YAPEAUHBITMAP__@@PEAUHINSTANCE__@@PEBDPEAEK@Z; PDB internal.
[[nodiscard]] inline void* global_WOWLoadBitmapA(void* p0, const void* p1, void* p2, std::uint32_t p3) {
    using Fn = void* (*)(void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x509A0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x50A70; ?WowServerLoadCreateCursorIcon@@YAPEAUHICON__@@PEAXPEAGKPEBGK01H@Z; PDB internal.
[[nodiscard]] inline void* global_WowServerLoadCreateCursorIcon(void* p0, void* p1, std::uint32_t p2, const void* p3, std::uint32_t p4, void* p5, void* p6, std::int32_t p7) {
    using Fn = void* (*)(void*, void*, std::uint32_t, const void*, std::uint32_t, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50A70U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x51400; ?GetTouchInputDataSize@@YAII@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetTouchInputDataSize(std::uint32_t p0) {
    using Fn = std::uint32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51400U)));
    return target(p0);
}

// RVA 0x51424; ?GetTouchInputInfoWorker@@YAHPEAUHTOUCHINPUT__@@IPEAUtagTOUCHINPUT@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetTouchInputInfoWorker(void* p0, std::uint32_t p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51424U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x51638; ?PromoteToTouch@Pointer@InputTraceLogging@@SAXPEAUHWND__@@IPEBUtagTOUCHINPUT@@@Z; PDB internal.
inline void Pointer_PromoteToTouch(void* p0, std::uint32_t p1, const void* p2) {
    using Fn = void (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51638U)));
    target(p0, p1, p2);
}

// RVA 0x51AB0; ?ComboBoxMsgOKInInit@@YAHIPEA_J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ComboBoxMsgOKInInit(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51AB0U)));
    return target(p0, p1);
}

// RVA 0x52F3C; ?xxxCBCommandHandler@@YAJPEAUtagCBox@@KPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxCBCommandHandler(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x52F3CU)));
    return target(p0, p1, p2);
}

// RVA 0x53060; ?xxxCBCompleteEditWindow@@YAXPEAUtagCBox@@@Z; PDB internal.
inline void global_xxxCBCompleteEditWindow(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53060U)));
    target(p0);
}

// RVA 0x53274; ?xxxCBGetFocusHelper@@YAXPEAUtagCBox@@@Z; PDB internal.
inline void global_xxxCBGetFocusHelper(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53274U)));
    target(p0);
}

// RVA 0x53310; ?xxxCBGetTextHelper@@YAJPEAUtagCBox@@HPEAGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxCBGetTextHelper(void* p0, std::int32_t p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53310U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x534AC; ?xxxCBGetTextLengthHelper@@YAJPEAUtagCBox@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxCBGetTextLengthHelper(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x534ACU)));
    return target(p0, p1);
}

// RVA 0x53508; ?xxxCBHideListBoxWindow@@YAHPEAUtagCBox@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxCBHideListBoxWindow(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53508U)));
    return target(p0, p1, p2);
}

// RVA 0x53674; ?xxxCBInternalUpdateEditWindow@@YAXPEAUtagCBox@@PEAUHDC__@@@Z; PDB internal.
inline void global_xxxCBInternalUpdateEditWindow(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53674U)));
    target(p0, p1);
}

// RVA 0x53C94; ?xxxCBInvertStaticWindow@@YAXPEAUtagCBox@@HPEAUHDC__@@@Z; PDB internal.
inline void global_xxxCBInvertStaticWindow(void* p0, std::int32_t p1, void* p2) {
    using Fn = void (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53C94U)));
    target(p0, p1, p2);
}

// RVA 0x53CD4; ?xxxCBKillFocusHelper@@YAXPEAUtagCBox@@@Z; PDB internal.
inline void global_xxxCBKillFocusHelper(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53CD4U)));
    target(p0);
}

// RVA 0x53E28; ?xxxCBNotifyParent@@YAXPEAUtagCBox@@F@Z; PDB internal.
inline void global_xxxCBNotifyParent(void* p0, std::int16_t p1) {
    using Fn = void (*)(void*, std::int16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53E28U)));
    target(p0, p1);
}

// RVA 0x53E74; ?xxxCBPaint@@YAXPEAUtagCBox@@PEAUHDC__@@@Z; PDB internal.
inline void global_xxxCBPaint(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53E74U)));
    target(p0, p1);
}

// RVA 0x53FAC; ?xxxCBShowListBoxWindow@@YAXPEAUtagCBox@@H@Z; PDB internal.
inline void global_xxxCBShowListBoxWindow(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53FACU)));
    target(p0, p1);
}

// RVA 0x542AC; ?xxxCBUpdateListBoxWindow@@YAXPEAUtagCBox@@H@Z; PDB internal.
inline void global_xxxCBUpdateListBoxWindow(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x542ACU)));
    target(p0, p1);
}

// RVA 0x54420; ?xxxPressButton@@YAXPEAUtagCBox@@H@Z; PDB internal.
inline void global_xxxPressButton(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54420U)));
    target(p0, p1);
}

// RVA 0x54768; ?CBNcCreateHandler@@YAJPEAUtagCBox@@PEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CBNcCreateHandler(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54768U)));
    return target(p0, p1);
}

// RVA 0x547D8; ?xxxCBCalcControlRects@@YAXPEAUtagCBox@@PEAUtagRECT@@@Z; PDB internal.
inline void global_xxxCBCalcControlRects(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x547D8U)));
    target(p0, p1);
}

// RVA 0x54DF4; ?xxxCBNcDestroyHandler@@YAXPEAUtagWND@@PEAUtagCBox@@@Z; PDB internal.
inline void global_xxxCBNcDestroyHandler(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54DF4U)));
    target(p0, p1);
}

// RVA 0x54E80; ?xxxCBPosition@@YAXPEAUtagCBox@@@Z; PDB internal.
inline void global_xxxCBPosition(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54E80U)));
    target(p0);
}

// RVA 0x54EF0; ?xxxCBSetDroppedSize@@YAXPEAUtagCBox@@PEAUtagRECT@@@Z; PDB internal.
inline void global_xxxCBSetDroppedSize(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54EF0U)));
    target(p0, p1);
}

// RVA 0x54F50; ?xxxCBSetEditItemHeight@@YAJPEAUtagCBox@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxCBSetEditItemHeight(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54F50U)));
    return target(p0, p1);
}

// RVA 0x550A8; ?xxxCBSetFontHandler@@YAXPEAUtagCBox@@PEAXH@Z; PDB internal.
inline void global_xxxCBSetFontHandler(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x550A8U)));
    target(p0, p1, p2);
}

// RVA 0x55140; ?ConnectConv@@YAPEAUtagCL_CONV_INFO@@PEAUtagCL_INSTANCE_INFO@@GGPEAUHWND__@@1PEAUtagCONVCONTEXT@@PEAUHCONVLIST__@@K@Z; PDB internal.
[[nodiscard]] inline void* global_ConnectConv(void* p0, std::uint16_t p1, std::uint16_t p2, void* p3, void* p4, void* p5, void* p6, std::uint32_t p7) {
    using Fn = void* (*)(void*, std::uint16_t, std::uint16_t, void*, void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55140U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x55490; ?DisconnectConv@@YAXPEAUtagCONV_INFO@@@Z; PDB internal.
inline void global_DisconnectConv(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55490U)));
    target(p0);
}

// RVA 0x554BC; ?FreeConversationResources@@YAXPEAUtagCONV_INFO@@@Z; PDB internal.
inline void global_FreeConversationResources(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x554BCU)));
    target(p0);
}

// RVA 0x55780; ?InitiateEnumerationProc@@YAHPEAUHWND__@@PEAUtagINIT_ENUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitiateEnumerationProc(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55780U)));
    return target(p0, p1);
}

// RVA 0x55928; ?SetCommonStateFlags@@YAXPEAUHWND__@@0PEAG@Z; PDB internal.
inline void global_SetCommonStateFlags(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55928U)));
    target(p0, p1, p2);
}

// RVA 0x559A8; ?ShutdownConversation@@YAXPEAUtagCONV_INFO@@H@Z; PDB internal.
inline void global_ShutdownConversation(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x559A8U)));
    target(p0, p1);
}

// RVA 0x55A7C; ?UnlinkConvFromOthers@@YAXPEAUtagCONV_INFO@@H@Z; PDB internal.
inline void global_UnlinkConvFromOthers(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55A7CU)));
    target(p0, p1);
}

// RVA 0x55CB8; ?ValidateConnectParameters@@YAHPEAXPEAPEAUtagCL_INSTANCE_INFO@@PEAPEAUHSZ__@@PEAU2@PEAGPEAPEAUtagCONVCONTEXT@@PEAPEAUHWND__@@PEAUHCONVLIST__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ValidateConnectParameters(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55CB8U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x55E80; ?WaitForZombieTerminate@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WaitForZombieTerminate(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55E80U)));
    return target(p0);
}

// RVA 0x568F0; ?ExitWindowsThread@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ExitWindowsThread(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x568F0U)));
    return target(p0);
}

// RVA 0x56928; ?IsSeShutdownNameEnabled@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsSeShutdownNameEnabled() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56928U)));
    return target();
}

// RVA 0x56A84; ?NeedsDisplayWarning@@YAHIII@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NeedsDisplayWarning(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56A84U)));
    return target(p0, p1, p2);
}

// RVA 0x56E84; ?TabTextOut@@YAJPEAUHDC__@@HHPEBGHHPEBHHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TabTextOut(void* p0, std::int32_t p1, std::int32_t p2, const void* p3, std::int32_t p4, std::int32_t p5, const void* p6, std::int32_t p7, std::int32_t p8, std::int32_t p9) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, const void*, std::int32_t, std::int32_t, const void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56E84U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x57D04; ?CheckForQueuedMessages@@YAHPEAUtagCONV_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckForQueuedMessages(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57D04U)));
    return target(p0);
}

// RVA 0x58360; ?ProcessDDEMLInitiate@@YAXPEAUtagCL_INSTANCE_INFO@@PEAUHWND__@@GG@Z; PDB internal.
inline void global_ProcessDDEMLInitiate(void* p0, void* p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = void (*)(void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58360U)));
    target(p0, p1, p2, p3);
}

// RVA 0x58B58; ?ProcessTerminateMsg@@YAXPEAUtagCONV_INFO@@PEAUHWND__@@@Z; PDB internal.
inline void global_ProcessTerminateMsg(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58B58U)));
    target(p0, p1);
}

// RVA 0x58B94; ?FixupDdeExecuteIfNecessary@@YAHPEAPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FixupDdeExecuteIfNecessary(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58B94U)));
    return target(p0, p1);
}

// RVA 0x58DE8; ?IsValidGlobalHandle@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsValidGlobalHandle(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58DE8U)));
    return target(p0);
}

// RVA 0x58E3C; ?_ClientCopyDDEIn1@@YAKPEAXPEAUtagINTDDEINFO@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__ClientCopyDDEIn1(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58E3CU)));
    return target(p0, p1);
}

// RVA 0x5905C; ?_ClientCopyDDEOut1@@YAPEAXPEAUtagINTDDEINFO@@@Z; PDB internal.
[[nodiscard]] inline void* global__ClientCopyDDEOut1(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5905CU)));
    return target(p0);
}

// RVA 0x59188; ?_ClientCopyDDEOut2@@YAHPEAUtagINTDDEINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__ClientCopyDDEOut2(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59188U)));
    return target(p0);
}

// RVA 0x5925C; ?_ClientFreeDDEHandle@@YAHPEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__ClientFreeDDEHandle(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5925CU)));
    return target(p0, p1);
}

// RVA 0x596B0; ?GetMessageBoxFontForDpi@@YAPEAUHFONT__@@I@Z; PDB internal.
[[nodiscard]] inline void* global_GetMessageBoxFontForDpi(std::uint32_t p0) {
    using Fn = void* (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x596B0U)));
    return target(p0);
}

// RVA 0x59840; ?GetDialogDpiScaledSize@@YAHPEAUtagWND@@IPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDialogDpiScaledSize(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59840U)));
    return target(p0, p1, p2);
}

// RVA 0x59DA0; ?SendMessageFontToDescendants@@YAXPEAUtagWND@@PEAUHFONT__@@@Z; PDB internal.
inline void global_SendMessageFontToDescendants(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59DA0U)));
    target(p0, p1);
}

// RVA 0x5A39C; ?_GetNextDlgGroupItem@@YAPEAUtagWND@@PEAU1@0H@Z; PDB internal.
[[nodiscard]] inline void* global__GetNextDlgGroupItem(void* p0, void* p1, std::int32_t p2) {
    using Fn = void* (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A39CU)));
    return target(p0, p1, p2);
}

// RVA 0x5A4BC; ?_PrevControl@@YAPEAUtagWND@@PEAU1@0I@Z; PDB internal.
[[nodiscard]] inline void* global__PrevControl(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A4BCU)));
    return target(p0, p1, p2);
}

// RVA 0x5A5D0; ?FindMnemChar@@YAHPEAGGHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindMnemChar(void* p0, std::uint16_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A5D0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x5A71C; ?xxxGNM_FindNextMnem@@YAPEAUtagWND@@PEAU1@0G@Z; PDB internal.
[[nodiscard]] inline void* global_xxxGNM_FindNextMnem(void* p0, void* p1, std::uint16_t p2) {
    using Fn = void* (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A71CU)));
    return target(p0, p1, p2);
}

// RVA 0x5A894; ?xxxGotoNextMnem@@YAPEAUtagWND@@PEAU1@0G@Z; PDB internal.
[[nodiscard]] inline void* global_xxxGotoNextMnem(void* p0, void* p1, std::uint16_t p2) {
    using Fn = void* (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A894U)));
    return target(p0, p1, p2);
}

// RVA 0x5AA94; ?ECCalcMarginForDBCSFont@@YAXPEAUtagED@@H@Z; PDB internal.
inline void global_ECCalcMarginForDBCSFont(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AA94U)));
    target(p0, p1);
}

// RVA 0x5AC8C; ?ECCreate@@YAHPEAUtagED@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECCreate(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AC8CU)));
    return target(p0, p1);
}

// RVA 0x5AD90; ?ECEnableDisableIME@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_ECEnableDisableIME(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AD90U)));
    target(p0);
}

// RVA 0x5AE6C; ?ECGetText@@YAKPEAUtagED@@KPEADH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECGetText(void* p0, std::uint32_t p1, void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AE6CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x5B304; ?ECImmSetCompositionFont@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_ECImmSetCompositionFont(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B304U)));
    target(p0);
}

// RVA 0x5B3C8; ?ECImmSetCompositionWindow@@YAXPEAUtagED@@JJ@Z; PDB internal.
inline void global_ECImmSetCompositionWindow(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B3C8U)));
    target(p0, p1, p2);
}

// RVA 0x5B554; ?ECInitInsert@@YAXPEAUtagED@@PEAUHKL__@@@Z; PDB internal.
inline void global_ECInitInsert(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B554U)));
    target(p0, p1);
}

// RVA 0x5B5C4; ?ECIsCharNumeric@@YAHPEAUtagED@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECIsCharNumeric(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B5C4U)));
    return target(p0, p1);
}

// RVA 0x5B650; ?ECNcCreate@@YAHPEAUtagED@@PEAUtagWND@@PEAUtagCREATESTRUCTW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECNcCreate(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B650U)));
    return target(p0, p1, p2);
}

// RVA 0x5B83C; ?ECNcDestroyHandler@@YAXPEAUtagWND@@PEAUtagED@@@Z; PDB internal.
inline void global_ECNcDestroyHandler(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B83CU)));
    target(p0, p1);
}

// RVA 0x5B984; ?ECResultStrHandler@@YAHPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECResultStrHandler(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B984U)));
    return target(p0);
}

// RVA 0x5BABC; ?ECSetCaretHandler@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_ECSetCaretHandler(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5BABCU)));
    target(p0);
}

// RVA 0x5BC04; ?ECSetFont@@YAXPEAUtagED@@PEAUHFONT__@@H@Z; PDB internal.
inline void global_ECSetFont(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5BC04U)));
    target(p0, p1, p2);
}

// RVA 0x5C1CC; ?ECSetMargin@@YAXPEAUtagED@@IJH@Z; PDB internal.
inline void global_ECSetMargin(void* p0, std::uint32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C1CCU)));
    target(p0, p1, p2, p3);
}

// RVA 0x5C300; ?ECSetPasswordChar@@YAXPEAUtagED@@I@Z; PDB internal.
inline void global_ECSetPasswordChar(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C300U)));
    target(p0, p1);
}

// RVA 0x5C3D8; ?ECSize@@YAXPEAUtagED@@PEAUtagRECT@@H@Z; PDB internal.
inline void global_ECSize(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C3D8U)));
    target(p0, p1, p2);
}

// RVA 0x5C5F8; ?EcImeGetDocFeedMax@@YAKPEAUtagED@@PEAD@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_EcImeGetDocFeedMax(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C5F8U)));
    return target(p0, p1);
}

// RVA 0x5C640; ?EcImeGetDocFeedMin@@YAKPEAUtagED@@PEAD@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_EcImeGetDocFeedMin(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C640U)));
    return target(p0, p1);
}

// RVA 0x5C918; ?GetCharABCWidthsAorW@@YAXPEAUtagED@@PEAUHDC__@@IIPEAU_ABC@@@Z; PDB internal.
inline void global_GetCharABCWidthsAorW(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C918U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x5C954; ?GetNegABCwidthInfo@@YAHPEAUtagED@@PEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetNegABCwidthInfo(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C954U)));
    return target(p0, p1);
}

// RVA 0x5CA24; ?HanjaKeyHandler@@YAHPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HanjaKeyHandler(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CA24U)));
    return target(p0);
}

// RVA 0x5CB68; ?UserGetCharDimensionsEx@@YAHPEAUHDC__@@PEAUHFONT__@@PEAUtagTEXTMETRICW@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UserGetCharDimensionsEx(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CB68U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x5CCA0; ?DbcsCombine@@YAGPEAUHWND__@@G@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_DbcsCombine(void* p0, std::uint16_t p1) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CCA0U)));
    return target(p0, p1);
}

// RVA 0x5CD50; ?ECAdjustIch@@YAKPEAUtagED@@PEADK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECAdjustIch(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CD50U)));
    return target(p0, p1, p2);
}

// RVA 0x5CDC0; ?ECAdjustIchNext@@YAKPEAUtagED@@PEADK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECAdjustIchNext(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CDC0U)));
    return target(p0, p1, p2);
}

// RVA 0x5CE20; ?ECAnsiPrev@@YAPEADPEAUtagED@@PEAD1@Z; PDB internal.
[[nodiscard]] inline void* global_ECAnsiPrev(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CE20U)));
    return target(p0, p1, p2);
}

// RVA 0x5CE98; ?ECCalcChangeSelection@@YAHPEAUtagED@@KKPEAUtagBLOCK@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECCalcChangeSelection(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CE98U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x5CF7C; ?ECCchInWidth@@YAKPEAUtagED@@PEAUHDC__@@PEADKHH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECCchInWidth(void* p0, void* p1, void* p2, std::uint32_t p3, std::int32_t p4, std::int32_t p5) {
    using Fn = std::uint32_t (*)(void*, void*, void*, std::uint32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CF7CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x5D134; ?ECClearText@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_ECClearText(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D134U)));
    target(p0);
}

// RVA 0x5D180; ?ECCopy@@YAKPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECCopy(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D180U)));
    return target(p0);
}

// RVA 0x5D2A8; ?ECCutText@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_ECCutText(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D2A8U)));
    target(p0);
}

// RVA 0x5D2F0; ?ECDeleteText@@YAKPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECDeleteText(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D2F0U)));
    return target(p0);
}

// RVA 0x5D5F8; ?ECDoIMEMenuCommand@@YAHPEAUtagED@@HPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECDoIMEMenuCommand(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D5F8U)));
    return target(p0, p1, p2);
}

// RVA 0x5D8C4; ?ECEmptyUndo@@YAXPEAUtagUNDO@@@Z; PDB internal.
inline void global_ECEmptyUndo(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D8C4U)));
    target(p0);
}

// RVA 0x5D8FC; ?ECFindXORblks@@YAXPEAUtagBLOCK@@000@Z; PDB internal.
inline void global_ECFindXORblks(void* p0, void* p1, void* p2, void* p3) {
    using Fn = void (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D8FCU)));
    target(p0, p1, p2, p3);
}

// RVA 0x5D95C; ?ECGetBrush@@YAPEAUHBRUSH__@@PEAUtagED@@PEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline void* global_ECGetBrush(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D95CU)));
    return target(p0, p1);
}

// RVA 0x5DA10; ?ECGetControlBrush@@YAPEAUHBRUSH__@@PEAUtagED@@PEAUHDC__@@J@Z; PDB internal.
[[nodiscard]] inline void* global_ECGetControlBrush(void* p0, void* p1, std::int32_t p2) {
    using Fn = void* (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DA10U)));
    return target(p0, p1, p2);
}

// RVA 0x5DAD0; ?ECGetDBCSVector@@YAHPEAUtagED@@PEAUHDC__@@E@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECGetDBCSVector(void* p0, void* p1, std::uint8_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DAD0U)));
    return target(p0, p1, p2);
}

// RVA 0x5DC40; ?ECGetEditDC@@YAPEAUHDC__@@PEAUtagED@@H@Z; PDB internal.
[[nodiscard]] inline void* global_ECGetEditDC(void* p0, std::int32_t p1) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DC40U)));
    return target(p0, p1);
}

// RVA 0x5DCC0; ?ECGetModKeys@@YAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECGetModKeys(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DCC0U)));
    return target(p0);
}

// RVA 0x5DD04; ?ECInOutReconversionMode@@YAXPEAUtagED@@H@Z; PDB internal.
inline void global_ECInOutReconversionMode(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DD04U)));
    target(p0, p1);
}

// RVA 0x5DD50; ?ECInsertText@@YAHPEAUtagED@@PEADPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECInsertText(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DD50U)));
    return target(p0, p1, p2);
}

// RVA 0x5E1D0; ?ECInvalidateClient@@YAXPEAUtagED@@H@Z; PDB internal.
inline void global_ECInvalidateClient(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E1D0U)));
    target(p0, p1);
}

// RVA 0x5E254; ?ECIsAncestorActive@@YAHPEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECIsAncestorActive(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E254U)));
    return target(p0);
}

// RVA 0x5E2A0; ?ECIsDBCSLeadByte@@YAHPEAUtagED@@E@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECIsDBCSLeadByte(void* p0, std::uint8_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E2A0U)));
    return target(p0, p1);
}

// RVA 0x5E2EC; ?ECLock@@YAPEADPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline void* global_ECLock(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E2ECU)));
    return target(p0);
}

// RVA 0x5E380; ?ECMenu@@YAXPEAUHWND__@@PEAUtagED@@PEAUtagPOINT@@@Z; PDB internal.
inline void global_ECMenu(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E380U)));
    target(p0, p1, p2);
}

// RVA 0x5E6E4; ?ECMergeUndoInsertInfo@@YAXPEAUtagUNDO@@KK@Z; PDB internal.
inline void global_ECMergeUndoInsertInfo(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E6E4U)));
    target(p0, p1, p2);
}

// RVA 0x5E780; ?ECNextIch@@YAKPEAUtagED@@PEADK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECNextIch(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E780U)));
    return target(p0, p1, p2);
}

// RVA 0x5E7E4; ?ECPrevIch@@YAKPEAUtagED@@PEADK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECPrevIch(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E7E4U)));
    return target(p0, p1, p2);
}

// RVA 0x5E908; ?ECReleaseEditDC@@YAXPEAUtagED@@PEAUHDC__@@H@Z; PDB internal.
inline void global_ECReleaseEditDC(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E908U)));
    target(p0, p1, p2);
}

// RVA 0x5E94C; ?ECResetTextInfo@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_ECResetTextInfo(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E94CU)));
    target(p0);
}

// RVA 0x5EA68; ?ECSaveUndo@@YAXPEAUtagUNDO@@0H@Z; PDB internal.
inline void global_ECSaveUndo(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5EA68U)));
    target(p0, p1, p2);
}

// RVA 0x5EA90; ?ECSetEditClip@@YAXPEAUtagED@@PEAUHDC__@@H@Z; PDB internal.
inline void global_ECSetEditClip(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5EA90U)));
    target(p0, p1, p2);
}

// RVA 0x5EE84; ?ECSetText@@YAHPEAUtagED@@PEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECSetText(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5EE84U)));
    return target(p0, p1);
}

// RVA 0x5EFD8; ?ECTabTheTextOut@@YAIPEAUHDC__@@HHHHPEADHKPEAUtagED@@HHPEAUSTRIPINFO@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECTabTheTextOut(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, void* p5, std::int32_t p6, std::uint32_t p7, void* p8, std::int32_t p9, std::int32_t p10, void* p11) {
    using Fn = std::uint32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::int32_t, std::uint32_t, void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5EFD8U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x5FB38; ?ECUnlock@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_ECUnlock(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FB38U)));
    target(p0);
}

// RVA 0x5FBE8; ?ECUpdateFormat@@YAXPEAUtagED@@KK@Z; PDB internal.
inline void global_ECUpdateFormat(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FBE8U)));
    target(p0, p1, p2);
}

// RVA 0x5FC9C; ?ECWord@@YAXPEAUtagED@@KHPEAK1@Z; PDB internal.
inline void global_ECWord(void* p0, std::uint32_t p1, std::int32_t p2, void* p3, void* p4) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FC9CU)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x60300; ?GetActualNegA@@YAIPEAUHDC__@@PEAUtagED@@HPEADKHPEAUSTRIPINFO@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetActualNegA(void* p0, void* p1, std::int32_t p2, void* p3, std::uint32_t p4, std::int32_t p5, void* p6) {
    using Fn = std::uint32_t (*)(void*, void*, std::int32_t, void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60300U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x60584; ?NextWordCallBack@@YAXPEAUtagED@@KHPEAK1@Z; PDB internal.
inline void global_NextWordCallBack(void* p0, std::uint32_t p1, std::int32_t p2, void* p3, void* p4) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60584U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x606C4; ?NextWordLpkCallBack@@YAXPEAUtagED@@KHPEAK1@Z; PDB internal.
inline void global_NextWordLpkCallBack(void* p0, std::uint32_t p1, std::int32_t p2, void* p3, void* p4) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x606C4U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x60770; ?ULongSub@@YAJKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ULongSub(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60770U)));
    return target(p0, p1, p2);
}

// RVA 0x615F4; ?MLBuildchLines@@YAXPEAUtagED@@KHHPEAJ1@Z; PDB internal.
inline void global_MLBuildchLines(void* p0, std::uint32_t p1, std::int32_t p2, std::int32_t p3, void* p4, void* p5) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x615F4U)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x61C6C; ?MLCalcXOffset@@YAHPEAUtagED@@PEAUHDC__@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLCalcXOffset(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61C6CU)));
    return target(p0, p1, p2);
}

// RVA 0x61D74; ?MLChangeSelection@@YAXPEAUtagED@@PEAUHDC__@@KK@Z; PDB internal.
inline void global_MLChangeSelection(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61D74U)));
    target(p0, p1, p2, p3);
}

// RVA 0x61E98; ?MLChar@@YAXPEAUtagED@@KH@Z; PDB internal.
inline void global_MLChar(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61E98U)));
    target(p0, p1, p2);
}

// RVA 0x62100; ?MLDeleteText@@YAKPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MLDeleteText(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62100U)));
    return target(p0);
}

// RVA 0x623A8; ?MLDrawText@@YAXPEAUtagED@@PEAUHDC__@@KKH@Z; PDB internal.
inline void global_MLDrawText(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::int32_t p4) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x623A8U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x633F0; ?MLEnsureCaretVisible@@YAHPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLEnsureCaretVisible(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x633F0U)));
    return target(p0);
}

// RVA 0x6354C; ?MLIchToLine@@YAHPEAUtagED@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLIchToLine(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6354CU)));
    return target(p0, p1);
}

// RVA 0x635B8; ?MLIchToXYPos@@YAXPEAUtagED@@PEAUHDC__@@KHPEAUtagPOINT@@@Z; PDB internal.
inline void global_MLIchToXYPos(void* p0, void* p1, std::uint32_t p2, std::int32_t p3, void* p4) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x635B8U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x63808; ?MLIchToYPos@@YAHPEAUtagED@@KH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLIchToYPos(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63808U)));
    return target(p0, p1, p2);
}

// RVA 0x63850; ?MLInsertText@@YAKPEAUtagED@@PEADKH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MLInsertText(void* p0, void* p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63850U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x63D84; ?MLInsertchLine@@YAHPEAUtagED@@KKH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLInsertchLine(void* p0, std::uint32_t p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63D84U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x63E98; ?MLKeyDown@@YAXPEAUtagED@@IH@Z; PDB internal.
inline void global_MLKeyDown(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63E98U)));
    target(p0, p1, p2);
}

// RVA 0x645DC; ?MLKillFocus@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_MLKillFocus(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x645DCU)));
    target(p0);
}

// RVA 0x6469C; ?MLLine@@YAKPEAUtagED@@K@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MLLine(void* p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6469CU)));
    return target(p0, p1);
}

// RVA 0x64764; ?MLMouseMotion@@YAXPEAUtagED@@IIPEAUtagPOINT@@@Z; PDB internal.
inline void global_MLMouseMotion(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64764U)));
    target(p0, p1, p2, p3);
}

// RVA 0x64AE0; ?MLMouseToIch@@YAKPEAUtagED@@PEAUHDC__@@PEAUtagPOINT@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MLMouseToIch(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64AE0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x64E5C; ?MLMoveSelection@@YAKPEAUtagED@@KH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MLMoveSelection(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64E5CU)));
    return target(p0, p1, p2);
}

// RVA 0x64F9C; ?MLMoveSelectionRestricted@@YAKPEAUtagED@@KH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MLMoveSelectionRestricted(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64F9CU)));
    return target(p0, p1, p2);
}

// RVA 0x64F9C; ?SLMoveSelectionRestricted@@YAKPEAUtagED@@KH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_SLMoveSelectionRestricted(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64F9CU)));
    return target(p0, p1, p2);
}

// RVA 0x65038; ?MLPaint@@YAXPEAUtagED@@PEAUHDC__@@PEAUtagRECT@@@Z; PDB internal.
inline void global_MLPaint(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65038U)));
    target(p0, p1, p2);
}

// RVA 0x65190; ?MLPasteText@@YAKPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MLPasteText(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65190U)));
    return target(p0);
}

// RVA 0x652B8; ?MLReplaceSel@@YAXPEAUtagED@@PEAD@Z; PDB internal.
inline void global_MLReplaceSel(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x652B8U)));
    target(p0, p1);
}

// RVA 0x65398; ?MLScroll@@YAJPEAUtagED@@HHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLScroll(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65398U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x65A2C; ?MLSetCaretPosition@@YAXPEAUtagED@@PEAUHDC__@@@Z; PDB internal.
inline void global_MLSetCaretPosition(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65A2CU)));
    target(p0, p1);
}

// RVA 0x65BEC; ?MLSetFocus@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_MLSetFocus(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65BECU)));
    target(p0);
}

// RVA 0x65D14; ?MLShiftchLines@@YAXPEAUtagED@@KH@Z; PDB internal.
inline void global_MLShiftchLines(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65D14U)));
    target(p0, p1, p2);
}

// RVA 0x65D34; ?MLSize@@YAXPEAUtagED@@H@Z; PDB internal.
inline void global_MLSize(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65D34U)));
    target(p0, p1);
}

// RVA 0x65DC4; ?MLUpdateiCaretLine@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_MLUpdateiCaretLine(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65DC4U)));
    target(p0);
}

// RVA 0x65E74; ?SLCalcStringWidth@@YAHPEAUtagED@@PEAUHDC__@@KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SLCalcStringWidth(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65E74U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x65F34; ?SLCalcXOffsetLeft@@YAHPEAUtagED@@PEAUHDC__@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SLCalcXOffsetLeft(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65F34U)));
    return target(p0, p1, p2);
}

// RVA 0x65F54; ?SLCalcXOffsetSpecial@@YAHPEAUtagED@@PEAUHDC__@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SLCalcXOffsetSpecial(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65F54U)));
    return target(p0, p1, p2);
}

// RVA 0x66048; ?SLChangeSelection@@YAXPEAUtagED@@PEAUHDC__@@KK@Z; PDB internal.
inline void global_SLChangeSelection(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66048U)));
    target(p0, p1, p2, p3);
}

// RVA 0x66294; ?SLChar@@YAXPEAUtagED@@K@Z; PDB internal.
inline void global_SLChar(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66294U)));
    target(p0, p1);
}

// RVA 0x665BC; ?SLDrawLine@@YAXPEAUtagED@@PEAUHDC__@@HHKHH@Z; PDB internal.
inline void global_SLDrawLine(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, std::int32_t p5, std::int32_t p6) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x665BCU)));
    target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x66A14; ?SLDrawText@@YAXPEAUtagED@@PEAUHDC__@@K@Z; PDB internal.
inline void global_SLDrawText(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66A14U)));
    target(p0, p1, p2);
}

// RVA 0x67450; ?SLGetClipRect@@YAXPEAUtagED@@PEAUHDC__@@KHPEAUtagRECT@@@Z; PDB internal.
inline void global_SLGetClipRect(void* p0, void* p1, std::uint32_t p2, std::int32_t p3, void* p4) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67450U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x67588; ?SLIchToLeftXPos@@YAHPEAUtagED@@PEAUHDC__@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SLIchToLeftXPos(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67588U)));
    return target(p0, p1, p2);
}

// RVA 0x67724; ?SLInsertText@@YAKPEAUtagED@@PEADK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_SLInsertText(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67724U)));
    return target(p0, p1, p2);
}

// RVA 0x678D8; ?SLKeyDown@@YAXPEAUtagED@@KH@Z; PDB internal.
inline void global_SLKeyDown(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x678D8U)));
    target(p0, p1, p2);
}

// RVA 0x67D1C; ?SLKillFocus@@YAXPEAUtagED@@PEAUHWND__@@@Z; PDB internal.
inline void global_SLKillFocus(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67D1CU)));
    target(p0, p1);
}

// RVA 0x67DD0; ?SLMouseMotion@@YAXPEAUtagED@@IIPEAUtagPOINT@@@Z; PDB internal.
inline void global_SLMouseMotion(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67DD0U)));
    target(p0, p1, p2, p3);
}

// RVA 0x68098; ?SLMouseToIch@@YAKPEAUtagED@@PEAUHDC__@@PEAUtagPOINT@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_SLMouseToIch(void* p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68098U)));
    return target(p0, p1, p2);
}

// RVA 0x68330; ?SLPaint@@YAXPEAUtagED@@PEAUHDC__@@@Z; PDB internal.
inline void global_SLPaint(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68330U)));
    target(p0, p1);
}

// RVA 0x6844C; ?SLPaste@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_SLPaste(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6844CU)));
    target(p0);
}

// RVA 0x68508; ?SLPasteText@@YAKPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_SLPasteText(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68508U)));
    return target(p0);
}

// RVA 0x6862C; ?SLReplaceSel@@YAXPEAUtagED@@PEAD@Z; PDB internal.
inline void global_SLReplaceSel(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6862CU)));
    target(p0, p1);
}

// RVA 0x687B4; ?SLScrollText@@YAHPEAUtagED@@PEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SLScrollText(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x687B4U)));
    return target(p0, p1);
}

// RVA 0x68A34; ?SLSetCaretPosition@@YAXPEAUtagED@@PEAUHDC__@@@Z; PDB internal.
inline void global_SLSetCaretPosition(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68A34U)));
    target(p0, p1);
}

// RVA 0x68B30; ?SLSetFocus@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_SLSetFocus(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68B30U)));
    target(p0);
}

// RVA 0x68C2C; ?SLSetSelection@@YAXPEAUtagED@@KK@Z; PDB internal.
inline void global_SLSetSelection(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68C2CU)));
    target(p0, p1, p2);
}

// RVA 0x68CB4; ?MLGetLine@@YAJPEAUtagED@@KKPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLGetLine(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68CB4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x68D60; ?MLInsertCrCrLf@@YAHPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLInsertCrCrLf(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68D60U)));
    return target(p0);
}

// RVA 0x68F94; ?MLLineLength@@YAKPEAUtagED@@K@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MLLineLength(void* p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68F94U)));
    return target(p0, p1);
}

// RVA 0x69030; ?MLSetHandle@@YAXPEAUtagED@@PEAX@Z; PDB internal.
inline void global_MLSetHandle(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69030U)));
    target(p0, p1);
}

// RVA 0x69118; ?MLSetSelection@@YAXPEAUtagED@@HKK@Z; PDB internal.
inline void global_MLSetSelection(void* p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void (*)(void*, std::int32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69118U)));
    target(p0, p1, p2, p3);
}

// RVA 0x69224; ?MLSetTabStops@@YAHPEAUtagED@@IPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLSetTabStops(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69224U)));
    return target(p0, p1, p2);
}

// RVA 0x6937C; ?MLStripCrCrLf@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_MLStripCrCrLf(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6937CU)));
    target(p0);
}

// RVA 0x69460; ?MLUndo@@YAHPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLUndo(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69460U)));
    return target(p0);
}

// RVA 0x69574; ?MLCreate@@YAJPEAUtagED@@PEAUtagCREATESTRUCTW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLCreate(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69574U)));
    return target(p0, p1);
}

// RVA 0x69690; ?SLCreate@@YAJPEAUtagED@@PEAUtagCREATESTRUCTW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SLCreate(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69690U)));
    return target(p0, p1);
}

// RVA 0x69770; ?SLUndo@@YAHPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SLUndo(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69770U)));
    return target(p0);
}

// RVA 0x6994C; ?ExtractIconFromBMP@@YAIPEAGHHHPEAPEAUHICON__@@I@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ExtractIconFromBMP(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::uint32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6994CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x69BA4; ?ExtractIconFromICO@@YAIPEAGHHHPEAPEAUHICON__@@I@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ExtractIconFromICO(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::uint32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69BA4U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x69F40; ?_GetWindowWord@@YAGPEAUtagWND@@H@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global__GetWindowWord(void* p0, std::int32_t p1) {
    using Fn = std::uint16_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69F40U)));
    return target(p0, p1);
}

// RVA 0x6A138; ?ApplyFunctionToObjects@@YAXKKP6AHPEAX@Z@Z; PDB internal.
inline void global_ApplyFunctionToObjects(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = void (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A138U)));
    target(p0, p1, p2);
}

// RVA 0x6A1F0; ?BestSetLastDDEMLError@@YAXK@Z; PDB internal.
inline void global_BestSetLastDDEMLError(std::uint32_t p0) {
    using Fn = void (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A1F0U)));
    target(p0);
}

// RVA 0x6A250; ?GetFullUserHandle@@YAKG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetFullUserHandle(std::uint16_t p0) {
    using Fn = std::uint32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A250U)));
    return target(p0);
}

// RVA 0x6A28C; ?PciiFromHandle@@YAPEAUtagCL_INSTANCE_INFO@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_PciiFromHandle(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A28CU)));
    return target(p0);
}

// RVA 0x6A310; ?ApplyFreeDataHandle@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ApplyFreeDataHandle(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A310U)));
    return target(p0);
}

// RVA 0x6A35C; ?CopyBitmap@@YAPEAUHBITMAP__@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_CopyBitmap(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A35CU)));
    return target(p0);
}

// RVA 0x6A4E4; ?CopyDDEData@@YAPEAXPEAXH@Z; PDB internal.
[[nodiscard]] inline void* global_CopyDDEData(void* p0, std::int32_t p1) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A4E4U)));
    return target(p0, p1);
}

// RVA 0x6A6D4; ?CopyPalette@@YAPEAUHPALETTE__@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_CopyPalette(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A6D4U)));
    return target(p0);
}

// RVA 0x6A7E0; ?FreeDDEData@@YAXPEAXHH@Z; PDB internal.
inline void global_FreeDDEData(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A7E0U)));
    target(p0, p1, p2);
}

// RVA 0x6A984; ?InternalCreateDataHandle@@YAPEAUHDDEDATA__@@PEAUtagCL_INSTANCE_INFO@@PEAEKKKGG@Z; PDB internal.
[[nodiscard]] inline void* global_InternalCreateDataHandle(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, std::uint16_t p5, std::uint16_t p6) {
    using Fn = void* (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A984U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x6AB5C; ?InternalFreeDataHandle@@YAHPEAUHDDEDATA__@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InternalFreeDataHandle(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AB5CU)));
    return target(p0, p1);
}

// RVA 0x6B288; ?GetNextDlgHelpItem@@YAPEAUtagWND@@PEAU1@0@Z; PDB internal.
[[nodiscard]] inline void* global_GetNextDlgHelpItem(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B288U)));
    return target(p0, p1);
}

// RVA 0x6B310; ?HelpMenu@@YAIPEAUHWND__@@PEAUtagPOINT@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HelpMenu(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B310U)));
    return target(p0, p1);
}

// RVA 0x6B3AC; ?LaunchHelp@@YAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LaunchHelp(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B3ACU)));
    return target(p0);
}

// RVA 0x6B66C; ?InternalDdeQueryString@@YAKKPEAUHSZ__@@PEAXKH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_InternalDdeQueryString(std::uint32_t p0, void* p1, void* p2, std::uint32_t p3, std::int32_t p4) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B66CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x6B7A8; ?ParseInstSpecificAtom@@YAPEAUHWND__@@GPEAG@Z; PDB internal.
[[nodiscard]] inline void* global_ParseInstSpecificAtom(std::uint16_t p0, void* p1) {
    using Fn = void* (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B7A8U)));
    return target(p0, p1);
}

// RVA 0x6BAE0; ?<lambda_invoker_cdecl>@<lambda_152aa9d2a3a0648fa2fa7fcef514b376>@@CAXPEAX@Z; PDB internal.
inline void lambda_152aa9d2a3a0648fa2fa7fcef514b376___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BAE0U)));
    target(p0);
}

// RVA 0x6BB10; ?<lambda_invoker_cdecl>@<lambda_1ad7ecfab602a777ecf020873216a663>@@CAXPEAX@Z; PDB internal.
inline void lambda_1ad7ecfab602a777ecf020873216a663___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BB10U)));
    target(p0);
}

// RVA 0x6C530; ?DispatchLocalAlloc@@YAPEAXIIPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_DispatchLocalAlloc(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = void* (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C530U)));
    return target(p0, p1, p2);
}

// RVA 0x6C550; ?DispatchLocalFree@@YAPEAXPEAX0@Z; PDB internal.
[[nodiscard]] inline void* global_DispatchLocalFree(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C550U)));
    return target(p0, p1);
}

// RVA 0x6C570; ?DispatchLocalLock@@YAPEAXPEAX0@Z; PDB internal.
[[nodiscard]] inline void* global_DispatchLocalLock(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C570U)));
    return target(p0, p1);
}

// RVA 0x6C590; ?DispatchLocalReAlloc@@YAPEAXPEAXII0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_DispatchLocalReAlloc(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C590U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x6C5B0; ?DispatchLocalSize@@YAIPEAX0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_DispatchLocalSize(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C5B0U)));
    return target(p0, p1);
}

// RVA 0x6C5D0; ?DispatchLocalUnlock@@YAHPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DispatchLocalUnlock(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C5D0U)));
    return target(p0, p1);
}

// RVA 0x6F8B0; ?wil_RtlStagingConfig_RecordFeatureUsage@@YAJIIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wil_RtlStagingConfig_RecordFeatureUsage(std::uint32_t p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F8B0U)));
    return target(p0, p1, p2);
}

// RVA 0x6F920; ?wil_StagingConfig_RecordFeatureUsage@@YAJIIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wil_StagingConfig_RecordFeatureUsage(std::uint32_t p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F920U)));
    return target(p0, p1, p2);
}

// RVA 0x6F9B0; ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ; PDB internal.
[[nodiscard]] inline void* global_wil_details_GetNtDllModuleHandle() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F9B0U)));
    return target();
}

// RVA 0x6F9E8; ?wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wil_details_NtQueryWnfStateData(const void* p0, const void* p1, const void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F9E8U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x6FA70; ?wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wil_details_NtUpdateWnfStateData(const void* p0, const void* p1, std::uint32_t p2, const void* p3, const void* p4, std::uint32_t p5, std::uint32_t p6) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t, const void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FA70U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x6FB0C; ?wil_details_RtlRegisterFeatureConfigurationChangeNotification@@YAJP6AXPEAX@Z0PEA_KPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wil_details_RtlRegisterFeatureConfigurationChangeNotification(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FB0CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6FC34; ?wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wil_details_StagingConfig_FireNotification(void* p0, std::uint32_t p1, std::uint16_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FC34U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6FDE0; ?wil_details_StagingConfig_Free@@YAXPEAUwil_details_StagingConfig@@@Z; PDB internal.
inline void global_wil_details_StagingConfig_Free(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FDE0U)));
    target(p0);
}

// RVA 0x70328; ?SetLastDDEMLError@@YAXPEAUtagCL_INSTANCE_INFO@@K@Z; PDB internal.
inline void global_SetLastDDEMLError(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70328U)));
    target(p0, p1);
}

// RVA 0x70550; ?GetLpszItem@@YAPEAGPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline void* global_GetLpszItem(void* p0, std::int32_t p1) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70550U)));
    return target(p0, p1);
}

// RVA 0x70590; ?LBCalcAllocNeeded@@YAHPEAUtagLBIV@@HPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBCalcAllocNeeded(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70590U)));
    return target(p0, p1, p2);
}

// RVA 0x70694; ?LBGetText@@YAHPEAUtagLBIV@@HHHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBGetText(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70694U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x707A8; ?LBlstrcmpi@@YAHPEAG0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBlstrcmpi(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x707A8U)));
    return target(p0, p1, p2);
}

// RVA 0x70844; ?xxxLBBinarySearchString@@YAHPEAUtagLBIV@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBBinarySearchString(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70844U)));
    return target(p0, p1);
}

// RVA 0x7097C; ?xxxLBInitStorage@@YAJPEAUtagLBIV@@HHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBInitStorage(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7097CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x70A40; ?xxxLBResetContent@@YAHPEAUtagLBIV@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBResetContent(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70A40U)));
    return target(p0);
}

// RVA 0x70B18; ?xxxLBSetCount@@YAHPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBSetCount(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70B18U)));
    return target(p0, p1);
}

// RVA 0x70CB8; ?xxxLBoxCtlDelete@@YAHPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBoxCtlDelete(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70CB8U)));
    return target(p0, p1);
}

// RVA 0x70FF4; ?xxxLBoxDeleteItem@@YAXPEAUtagLBIV@@H@Z; PDB internal.
inline void global_xxxLBoxDeleteItem(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70FF4U)));
    target(p0, p1);
}

// RVA 0x71068; ?Compare@@YAHPEBG0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Compare(const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71068U)));
    return target(p0, p1, p2);
}

// RVA 0x71260; ?IsSelected@@YAHPEAUtagLBIV@@HI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsSelected(void* p0, std::int32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71260U)));
    return target(p0, p1, p2);
}

// RVA 0x712E0; ?LBGetDC@@YAHPEAUtagLBIV@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBGetDC(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x712E0U)));
    return target(p0);
}

// RVA 0x7132C; ?LBGetItemRect@@YAHPEAUtagLBIV@@HPEAUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBGetItemRect(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7132CU)));
    return target(p0, p1, p2);
}

// RVA 0x714DC; ?LBGetScrollFlags@@YAKPEAUtagLBIV@@K@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_LBGetScrollFlags(void* p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x714DCU)));
    return target(p0, p1);
}

// RVA 0x71550; ?LBInitDC@@YAXPEAUtagLBIV@@@Z; PDB internal.
inline void global_LBInitDC(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71550U)));
    target(p0);
}

// RVA 0x718BC; ?LBTermDC@@YAXPEAUtagLBIV@@@Z; PDB internal.
inline void global_LBTermDC(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x718BCU)));
    target(p0);
}

// RVA 0x71904; ?LBoxGetSelItems@@YAHPEAUtagLBIV@@HHPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBoxGetSelItems(void* p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71904U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7199C; ?LastFullVisible@@YAHPEAUtagLBIV@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LastFullVisible(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7199CU)));
    return target(p0);
}

// RVA 0x719FC; ?SetSelected@@YAXPEAUtagLBIV@@HHI@Z; PDB internal.
inline void global_SetSelected(void* p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x719FCU)));
    target(p0, p1, p2, p3);
}

// RVA 0x71A8C; ?xxxAlterHilite@@YAXPEAUtagLBIV@@HHHHH@Z; PDB internal.
inline void global_xxxAlterHilite(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71A8CU)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x71BC4; ?xxxCaretDestroy@@YAXPEAUtagLBIV@@@Z; PDB internal.
inline void global_xxxCaretDestroy(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71BC4U)));
    target(p0);
}

// RVA 0x71C30; ?xxxFindString@@YAHPEAUtagLBIV@@PEAGHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxFindString(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71C30U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x71DE8; ?xxxInsureVisible@@YAXPEAUtagLBIV@@HH@Z; PDB internal.
inline void global_xxxInsureVisible(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71DE8U)));
    target(p0, p1, p2);
}

// RVA 0x71E90; ?xxxInvertLBItem@@YAXPEAUtagLBIV@@HH@Z; PDB internal.
inline void global_xxxInvertLBItem(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71E90U)));
    target(p0, p1, p2);
}

// RVA 0x71FE8; ?xxxLBBlockHilite@@YAXPEAUtagLBIV@@HH@Z; PDB internal.
inline void global_xxxLBBlockHilite(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71FE8U)));
    target(p0, p1, p2);
}

// RVA 0x720B0; ?xxxLBButtonUp@@YAXPEAUtagLBIV@@I@Z; PDB internal.
inline void global_xxxLBButtonUp(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x720B0U)));
    target(p0, p1);
}

// RVA 0x7224C; ?xxxLBDrawLBItem@@YAXPEAUtagLBIV@@HPEAUtagRECT@@HPEAUHBRUSH__@@@Z; PDB internal.
inline void global_xxxLBDrawLBItem(void* p0, std::int32_t p1, void* p2, std::int32_t p3, void* p4) {
    using Fn = void (*)(void*, std::int32_t, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7224CU)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x72460; ?xxxLBGetBrush@@YAPEAUHBRUSH__@@PEAUtagLBIV@@PEAPEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_xxxLBGetBrush(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72460U)));
    return target(p0, p1);
}

// RVA 0x7253C; ?xxxLBPaint@@YAXPEAUtagLBIV@@PEAUHDC__@@PEAUtagRECT@@@Z; PDB internal.
inline void global_xxxLBPaint(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7253CU)));
    target(p0, p1, p2);
}

// RVA 0x72770; ?xxxLBSelRange@@YAXPEAUtagLBIV@@HHH@Z; PDB internal.
inline void global_xxxLBSelRange(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72770U)));
    target(p0, p1, p2, p3);
}

// RVA 0x72840; ?xxxLBSetCaret@@YAXPEAUtagLBIV@@H@Z; PDB internal.
inline void global_xxxLBSetCaret(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72840U)));
    target(p0, p1);
}

// RVA 0x72A30; ?xxxLBSetCurSel@@YAHPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBSetCurSel(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72A30U)));
    return target(p0, p1);
}

// RVA 0x72B40; ?xxxLBSetRedraw@@YAXPEAUtagLBIV@@H@Z; PDB internal.
inline void global_xxxLBSetRedraw(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72B40U)));
    target(p0, p1);
}

// RVA 0x72BD0; ?xxxLBSetSel@@YAJPEAUtagLBIV@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBSetSel(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72BD0U)));
    return target(p0, p1, p2);
}

// RVA 0x72E30; ?xxxLBoxCtlCharInput@@YAXPEAUtagLBIV@@IH@Z; PDB internal.
inline void global_xxxLBoxCtlCharInput(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72E30U)));
    target(p0, p1, p2);
}

// RVA 0x73164; ?xxxLBoxCtlKeyInput@@YAXPEAUtagLBIV@@II@Z; PDB internal.
inline void global_xxxLBoxCtlKeyInput(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73164U)));
    target(p0, p1, p2);
}

// RVA 0x73890; ?xxxLBoxCtlScroll@@YAXPEAUtagLBIV@@HH@Z; PDB internal.
inline void global_xxxLBoxCtlScroll(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73890U)));
    target(p0, p1, p2);
}

// RVA 0x739EC; ?xxxLBoxDrawItem@@YAXPEAUtagLBIV@@HIIPEAUtagRECT@@@Z; PDB internal.
inline void global_xxxLBoxDrawItem(void* p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = void (*)(void*, std::int32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x739ECU)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x73AE4; ?xxxNotifyOwner@@YAXPEAUtagLBIV@@H@Z; PDB internal.
inline void global_xxxNotifyOwner(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73AE4U)));
    target(p0, p1);
}

// RVA 0x73B24; ?xxxResetWorld@@YAXPEAUtagLBIV@@HHH@Z; PDB internal.
inline void global_xxxResetWorld(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73B24U)));
    target(p0, p1, p2, p3);
}

// RVA 0x73C3C; ?xxxSetISelBase@@YAXPEAUtagLBIV@@H@Z; PDB internal.
inline void global_xxxSetISelBase(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73C3CU)));
    target(p0, p1);
}

// RVA 0x74550; ?ChopText@@YAPEAGPEAUtagWND@@HPEAG@Z; PDB internal.
[[nodiscard]] inline void* global_ChopText(void* p0, std::int32_t p1, void* p2) {
    using Fn = void* (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74550U)));
    return target(p0, p1, p2);
}

// RVA 0x74728; ?DlgDirSelectHelper@@YAHPEAGHPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DlgDirSelectHelper(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74728U)));
    return target(p0, p1, p2);
}

// RVA 0x748F8; ?LB_CreateLBLine@@YAXPEAU_WIN32_FIND_DATAW@@PEAG@Z; PDB internal.
inline void global_LB_CreateLBLine(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x748F8U)));
    target(p0, p1);
}

// RVA 0x74A00; ?xxxDlgDirListHelper@@YAHPEAUtagWND@@PEAGPEAEHHIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxDlgDirListHelper(void* p0, void* p1, void* p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5, std::int32_t p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, std::int32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74A00U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x74F80; ?xxxLbDir@@YAHPEAUtagLBIV@@IPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLbDir(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74F80U)));
    return target(p0, p1, p2);
}

// RVA 0x75228; ?xxxLbInsertFile@@YAHPEAUtagLBIV@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLbInsertFile(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75228U)));
    return target(p0, p1);
}

// RVA 0x75548; ?LBCalcItemRowsAndColumns@@YAXPEAUtagLBIV@@@Z; PDB internal.
inline void global_LBCalcItemRowsAndColumns(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75548U)));
    target(p0);
}

// RVA 0x755C4; ?xxxLBoxCtlHScrollMultiColumn@@YAXPEAUtagLBIV@@HH@Z; PDB internal.
inline void global_xxxLBoxCtlHScrollMultiColumn(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x755C4U)));
    target(p0, p1, p2);
}

// RVA 0x756C4; ?LBGetSetItemHeightHandler@@YAHPEAUtagLBIV@@IHI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBGetSetItemHeightHandler(void* p0, std::uint32_t p1, std::int32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x756C4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x757A0; ?LBSetTabStops@@YAHPEAUtagLBIV@@IPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBSetTabStops(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x757A0U)));
    return target(p0, p1, p2);
}

// RVA 0x758B8; ?CItemInWindowVarOwnerDraw@@YAHPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CItemInWindowVarOwnerDraw(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x758B8U)));
    return target(p0, p1);
}

// RVA 0x75960; ?LBCalcVarITopScrollAmt@@YAHPEAUtagLBIV@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBCalcVarITopScrollAmt(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75960U)));
    return target(p0, p1, p2);
}

// RVA 0x759E4; ?LBGetVariableHeightItemHeight@@YAHPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBGetVariableHeightItemHeight(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x759E4U)));
    return target(p0, p1);
}

// RVA 0x75A3C; ?LBPage@@YAHPEAUtagLBIV@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBPage(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75A3CU)));
    return target(p0, p1, p2);
}

// RVA 0x76258; ?MDIActivateDlgSize@@YAXPEAUHWND__@@HH@Z; PDB internal.
inline void global_MDIActivateDlgSize(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76258U)));
    target(p0, p1, p2);
}

// RVA 0x76448; ?xxxInitActivateDlg@@YAXPEAUHWND__@@PEAUtagWND@@@Z; PDB internal.
inline void global_xxxInitActivateDlg(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76448U)));
    target(p0, p1);
}

// RVA 0x765EC; ?ArrangeWindows@@YAGPEAUHWND__@@IPEBUtagRECT@@IPEBQEAU1@P6AHPEAUHMONITOR__@@PEAUHDC__@@PEAU2@_J@Z@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_ArrangeWindows(void* p0, std::uint32_t p1, const void* p2, std::uint32_t p3, const void* p4, void* p5) {
    using Fn = std::uint16_t (*)(void*, std::uint32_t, const void*, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x765ECU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x76834; ?ByteOutsetRect@@YAXPEAUtagRECT@@@Z; PDB internal.
inline void global_ByteOutsetRect(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76834U)));
    target(p0);
}

// RVA 0x76868; ?CalcClientScrolling@@YAXPEAUHWND__@@IH@Z; PDB internal.
inline void global_CalcClientScrolling(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76868U)));
    target(p0, p1, p2);
}

// RVA 0x76F78; ?GetParentArrangeRect@@YAXPEAUtagARRANGEWINDOWSDATA@@PEAUtagMONITOR@@PEAUtagRECT@@@Z; PDB internal.
inline void global_GetParentArrangeRect(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76F78U)));
    target(p0, p1, p2);
}

// RVA 0x77030; ?ScrollMDIChildren@@YAXPEAUHWND__@@HIH@Z; PDB internal.
inline void global_ScrollMDIChildren(void* p0, std::int32_t p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, std::int32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77030U)));
    target(p0, p1, p2, p3);
}

// RVA 0x77570; ?UnmaximizeChildWindows@@YAHPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UnmaximizeChildWindows(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77570U)));
    return target(p0);
}

// RVA 0x77700; ?ValidatePositionableWindow@@YAPEAUtagWND@@PEAUHWND__@@PEAU1@1KPEAUtagMONITOR@@PEAK@Z; PDB internal.
[[nodiscard]] inline void* global_ValidatePositionableWindow(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = void* (*)(void*, void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77700U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x77834; ?xxxMDINext@@YAXPEAUtagWND@@0H@Z; PDB internal.
inline void global_xxxMDINext(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77834U)));
    target(p0, p1, p2);
}

// RVA 0x77FB0; ?DragLeave@tagMNIDROPTARGET@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t tagMNIDROPTARGET_DragLeave(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77FB0U)));
    return target(self);
}

// RVA 0x781C8; ?LoadOLEOnce@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadOLEOnce() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x781C8U)));
    return target();
}

// RVA 0x78320; ?QueryInterface@tagMNIDROPTARGET@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t tagMNIDROPTARGET_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78320U)));
    return target(self, p0, p1);
}

// RVA 0x783A0; ?Release@tagMNIDROPTARGET@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t tagMNIDROPTARGET_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x783A0U)));
    return target(self);
}

// RVA 0x784F4; ?BltColor@@YAXPEAUHDC__@@PEAUHBRUSH__@@0HHHHHHI@Z; PDB internal.
inline void global_BltColor(void* p0, void* p1, void* p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, std::uint32_t p9) {
    using Fn = void (*)(void*, void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x784F4U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x78754; ?MonitorConv@@YAXPEAUtagCONV_INFO@@H@Z; PDB internal.
inline void global_MonitorConv(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78754U)));
    target(p0, p1);
}

// RVA 0x78898; ?MonitorLink@@YAXPEAUtagCL_INSTANCE_INFO@@HHGGGGHPEAUHCONV__@@1@Z; PDB internal.
inline void global_MonitorLink(void* p0, std::int32_t p1, std::int32_t p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5, std::uint16_t p6, std::int32_t p7, void* p8, void* p9) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78898U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x78A14; ?MonitorStringHandle@@YAXPEAUtagCL_INSTANCE_INFO@@PEAUHSZ__@@K@Z; PDB internal.
inline void global_MonitorStringHandle(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78A14U)));
    target(p0, p1, p2);
}

// RVA 0x78B80; ?CreateLogSource@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateLogSource() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78B80U)));
    return target();
}

// RVA 0x78CB0; ?DrawCommandRectangle@@YAXPEAUHWND__@@@Z; PDB internal.
inline void global_DrawCommandRectangle(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78CB0U)));
    target(p0);
}

// RVA 0x78E28; ?EndTaskModalDialog@@YAXPEAUHWND__@@@Z; PDB internal.
inline void global_EndTaskModalDialog(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78E28U)));
    target(p0);
}

// RVA 0x78EAC; ?ErrorMessageInst@@YAHPEAU_MSGBOXDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ErrorMessageInst(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78EACU)));
    return target(p0);
}

// RVA 0x79194; ?LogMessageBox@@YAHPEAU_ERROR_ELEMENT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LogMessageBox(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79194U)));
    return target(p0);
}

// RVA 0x79328; ?MB_AddPushButtons@@YAPEAEPEAUDLGITEMTEMPLATE@@PEAU_MSGBOXDATA@@II@Z; PDB internal.
[[nodiscard]] inline void* global_MB_AddPushButtons(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void* (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79328U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x79454; ?MB_CalcDialogSize@@YAXPEAUtagMONITOR@@PEAUHDC__@@PEAU_MSGBOXDATA@@HHHHPEAH333@Z; PDB internal.
inline void global_MB_CalcDialogSize(void* p0, void* p1, void* p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, void* p7, void* p8, void* p9, void* p10) {
    using Fn = void (*)(void*, void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79454U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x796BC; ?MB_CopyToClipboard@@YAXPEAUHWND__@@@Z; PDB internal.
inline void global_MB_CopyToClipboard(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x796BCU)));
    target(p0);
}

// RVA 0x79CAC; ?MB_FindDlgTemplateSize@@YAIPEAU_MSGBOXDATA@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MB_FindDlgTemplateSize(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79CACU)));
    return target(p0);
}

// RVA 0x79D98; ?MB_GetMaxButtonSize@@YAGPEAUHDC__@@I@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_MB_GetMaxButtonSize(void* p0, std::uint32_t p1) {
    using Fn = std::uint16_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79D98U)));
    return target(p0, p1);
}

// RVA 0x79E64; ?MB_UpdateDlgHdr@@YAPEAEPEAUDLGTEMPLATE@@PEAU_MSGBOXDATA@@JJEHHHHPEAGI@Z; PDB internal.
[[nodiscard]] inline void* global_MB_UpdateDlgHdr(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint8_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, void* p9, std::uint32_t p10) {
    using Fn = void* (*)(void*, void*, std::int32_t, std::int32_t, std::uint8_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79E64U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x79FB0; ?MB_UpdateDlgItem@@YAPEAEPEAUDLGITEMTEMPLATE@@PEAU_MSGBOXDATA@@HJJHHHHPEAGIH@Z; PDB internal.
[[nodiscard]] inline void* global_MB_UpdateDlgItem(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, void* p9, std::uint32_t p10, std::int32_t p11) {
    using Fn = void* (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79FB0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x7A124; ?MessageBoxWorker@@YAHPEAU_MSGBOXDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MessageBoxWorker(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A124U)));
    return target(p0);
}

// RVA 0x7A4D4; ?SendHelpMessage@@YAXPEAUHWND__@@HHPEAXKP6AXPEAUtagHELPINFO@@@Z@Z; PDB internal.
inline void global_SendHelpMessage(void* p0, std::int32_t p1, std::int32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A4D4U)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x7A560; ?ServiceMessageBox@@YAHPEBG0IK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ServiceMessageBox(const void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A560U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7A794; ?StartTaskModalDialog@@YAXPEAUHWND__@@@Z; PDB internal.
inline void global_StartTaskModalDialog(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A794U)));
    target(p0);
}

// RVA 0x7BC40; ?InitTask@@YAHIKKPEBD0KKKKKKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitTask(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, const void* p3, const void* p4, std::uint32_t p5, std::uint32_t p6, std::uint32_t p7, std::uint32_t p8, std::uint32_t p9, std::uint32_t p10, std::uint32_t p11) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, const void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BC40U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x7BC70; ?PowerSuspendResumeCallback@@YAKPEAXK0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PowerSuspendResumeCallback(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BC70U)));
    return target(p0, p1, p2);
}

// RVA 0x7BD20; ?RealDrawCaption@@YAHPEAUHWND__@@PEAUHDC__@@PEBUtagRECT@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealDrawCaption(void* p0, void* p1, const void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BD20U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7D0A8; ?EnterReaderMode@@YAHPEAUtagREADERMODE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EnterReaderMode(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D0A8U)));
    return target(p0);
}

// RVA 0x7D1FC; ?FScrollEnabled@@YAHPEAUtagWND@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FScrollEnabled(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D1FCU)));
    return target(p0, p1);
}

// RVA 0x7D24C; ?ReaderFeedback@@YAXPEAUtagWND@@PEAUtagREADERINFO@@@Z; PDB internal.
inline void global_ReaderFeedback(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D24CU)));
    target(p0, p1);
}

// RVA 0x7D4E4; ?ReaderSetCursor@@YAXPEAUtagREADERINFO@@I@Z; PDB internal.
inline void global_ReaderSetCursor(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D4E4U)));
    target(p0, p1);
}

// RVA 0x7DAF4; ?ParseReasonCode@@YAHPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ParseReasonCode(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DAF4U)));
    return target(p0, p1);
}

// RVA 0x7E110; ?xxxNextAniIconStep@@YAXPEAUtagSTAT@@@Z; PDB internal.
inline void global_xxxNextAniIconStep(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E110U)));
    target(p0);
}

// RVA 0x7E1D4; ?xxxSetStaticImage@@YAPEAXPEAUtagSTAT@@PEAXH@Z; PDB internal.
[[nodiscard]] inline void* global_xxxSetStaticImage(void* p0, void* p1, std::int32_t p2) {
    using Fn = void* (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E1D4U)));
    return target(p0, p1, p2);
}

// RVA 0x7E43C; ?xxxStaticLoadImage@@YAXPEAUtagSTAT@@PEAG@Z; PDB internal.
inline void global_xxxStaticLoadImage(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E43CU)));
    target(p0, p1);
}

// RVA 0x7E5BC; ?AllocAndSetDDEData@@YAPEAXPEAEKGG@Z; PDB internal.
[[nodiscard]] inline void* global_AllocAndSetDDEData(void* p0, std::uint32_t p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E5BCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7F0FC; ?ClStartAdvise@@YAHPEAUtagXACT_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ClStartAdvise(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F0FCU)));
    return target(p0);
}

// RVA 0x7F1F4; ?ClStartExecute@@YAHPEAUtagXACT_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ClStartExecute(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F1F4U)));
    return target(p0);
}

// RVA 0x7F2A0; ?ClStartPoke@@YAHPEAUtagXACT_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ClStartPoke(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F2A0U)));
    return target(p0);
}

// RVA 0x7F338; ?ClStartRequest@@YAHPEAUtagXACT_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ClStartRequest(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F338U)));
    return target(p0);
}

// RVA 0x7F3D0; ?ClStartUnadvise@@YAHPEAUtagXACT_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ClStartUnadvise(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F3D0U)));
    return target(p0);
}

// RVA 0x7F4C0; ?CloseTransaction@@YAXPEAUtagCONV_INFO@@G@Z; PDB internal.
inline void global_CloseTransaction(void* p0, std::uint16_t p1) {
    using Fn = void (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F4C0U)));
    target(p0, p1);
}

// RVA 0x7F554; ?ExtractDDEDataInfo@@YAHPEAXPEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ExtractDDEDataInfo(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F554U)));
    return target(p0, p1, p2);
}

// RVA 0x7F5BC; ?MaybeTranslateExecuteData@@YAPEAXPEAXHHH@Z; PDB internal.
[[nodiscard]] inline void* global_MaybeTranslateExecuteData(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void* (*)(void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F5BCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x80358; ?SvStartAdviseUpdate@@YAHPEAUtagXACT_INFO@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SvStartAdviseUpdate(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80358U)));
    return target(p0, p1);
}

// RVA 0x80554; ?TransactionComplete@@YAHPEAUtagXACT_INFO@@PEAUHDDEDATA__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TransactionComplete(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80554U)));
    return target(p0, p1);
}

// RVA 0x806E8; ?UnpackAndFreeDDEMLDataHandle@@YAPEAXPEAUHDDEDATA__@@H@Z; PDB internal.
[[nodiscard]] inline void* global_UnpackAndFreeDDEMLDataHandle(void* p0, std::int32_t p1) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x806E8U)));
    return target(p0, p1);
}

// RVA 0x80780; ?_ValidatePointerTargetingInput@@YAHPEBUtagTOUCH_HIT_TESTING_INPUT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__ValidatePointerTargetingInput(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80780U)));
    return target(p0);
}

// RVA 0x81008; ?FreeUMHandleEntry@@YAXPEAUtagUMHANDLELIST@@PEAUtagUMHANDLEENTRY@@@Z; PDB internal.
inline void global_FreeUMHandleEntry(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81008U)));
    target(p0, p1);
}

// RVA 0x810A8; ?GrowUMHandleList@@YAHPEAUtagUMHANDLELIST@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GrowUMHandleList(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x810A8U)));
    return target(p0);
}

// RVA 0x81198; ?LockUMHandleList@@YAHPEAUtagUMHANDLELIST@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LockUMHandleList(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81198U)));
    return target(p0);
}

// RVA 0x81284; ?UMHandleActiveEntryFromHandle@@YAPEAUtagUMHANDLEENTRY@@QEAUtagUMHANDLELIST@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_UMHandleActiveEntryFromHandle(const void* p0, void* p1) {
    using Fn = void* (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81284U)));
    return target(p0, p1);
}

// RVA 0x812B8; ?UnlockUMHandleList@@YAHPEAUtagUMHANDLELIST@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UnlockUMHandleList(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x812B8U)));
    return target(p0);
}

// RVA 0x81300; ?AddLink@@YAHPEAUtagCONV_INFO@@GGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AddLink(void* p0, std::uint16_t p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81300U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x814E8; ?DeleteLinkCount@@YAXPEAUtagCL_INSTANCE_INFO@@PEAUtagLINK_COUNT@@@Z; PDB internal.
inline void global_DeleteLinkCount(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x814E8U)));
    target(p0, p1);
}

// RVA 0x81584; ?GetCurrentProcessName@@YAHPEAGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetCurrentProcessName(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81584U)));
    return target(p0, p1);
}

// RVA 0x81760; ?AnimDec@@YAHHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AnimDec(std::int32_t p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81760U)));
    return target(p0, p1, p2);
}

// RVA 0x81790; ?AnimInc@@YAHHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AnimInc(std::int32_t p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81790U)));
    return target(p0, p1, p2);
}

// RVA 0x817B0; ?AnimateBlend@@YAHPEAUtagWND@@PEAUHDC__@@1KHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AnimateBlend(void* p0, void* p1, void* p2, std::uint32_t p3, std::int32_t p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x817B0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x81B10; ?EnableOrDisableMMCSSForDelegateOrIHT@@YAXXZ; PDB internal.
inline void global_EnableOrDisableMMCSSForDelegateOrIHT() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81B10U)));
    target();
}

// RVA 0x81BF4; ?ShowWindowNoRepaint@@YAXPEAUtagWND@@@Z; PDB internal.
inline void global_ShowWindowNoRepaint(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81BF4U)));
    target(p0);
}

// RVA 0x81C50; ?SmoothScrollWindowEx@@YAHPEAUHWND__@@HHPEBUtagRECT@@1PEAUHRGN__@@PEAU2@KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SmoothScrollWindowEx(void* p0, std::int32_t p1, std::int32_t p2, const void* p3, const void* p4, void* p5, void* p6, std::uint32_t p7, std::uint32_t p8) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81C50U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x8238C; ?TakeWindowSnapshot@@YAPEAUHBITMAP__@@PEAUHWND__@@PEAUHDC__@@1@Z; PDB internal.
[[nodiscard]] inline void* global_TakeWindowSnapshot(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8238CU)));
    return target(p0, p1, p2);
}

// RVA 0x835A0; ?AbandonTransaction@@YAXPEAUtagCONV_INFO@@PEAUtagXACT_INFO@@@Z; PDB internal.
inline void global_AbandonTransaction(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x835A0U)));
    target(p0, p1);
}

// RVA 0x835C8; ?GetConvContext@@YAXPEAUHWND__@@PEAJ@Z; PDB internal.
inline void global_GetConvContext(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x835C8U)));
    target(p0, p1);
}

// RVA 0x83610; ?LinkTransaction@@YAXPEAUtagXACT_INFO@@@Z; PDB internal.
inline void global_LinkTransaction(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83610U)));
    target(p0);
}

// RVA 0x8363C; ?UnlinkTransaction@@YAXPEAUtagXACT_INFO@@@Z; PDB internal.
inline void global_UnlinkTransaction(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8363CU)));
    target(p0);
}

// RVA 0x83664; ?UpdateLinkIfChanged@@YAHPEAUtagADVISE_LINK@@PEAUtagXACT_INFO@@PEAUtagCONV_INFO@@0PEAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UpdateLinkIfChanged(void* p0, void* p1, void* p2, void* p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83664U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x8375C; ?ValidateTransaction@@YAHPEAUHCONV__@@PEAXPEAPEAUtagCONV_INFO@@PEAPEAUtagXACT_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ValidateTransaction(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8375CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x84534; ?StringDuplicateA@@YAPEADPEBD@Z; PDB internal.
[[nodiscard]] inline void* global_StringDuplicateA(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84534U)));
    return target(p0);
}

// RVA 0x85234; ?GetSystemModulePath@@YAIKPEAGKPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetSystemModulePath(std::uint32_t p0, void* p1, std::uint32_t p2, const void* p3) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85234U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x85320; ?IMEIndicatorGetMenuIDData@@YAHPEAIPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IMEIndicatorGetMenuIDData(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85320U)));
    return target(p0, p1);
}

// RVA 0x8570C; ?ImeRunHelp@@YAXPEAG@Z; PDB internal.
inline void global_ImeRunHelp(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8570CU)));
    target(p0);
}

// RVA 0x85F40; ?CleanupWinpropManager@UserWindowPropMangerClassA@@SAXXZ; PDB internal.
inline void UserWindowPropMangerClassA_CleanupWinpropManager() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85F40U)));
    target();
}

// RVA 0x8605C; ?CreateAndSetSharedWindowProp@UserWindowPropMangerClassA@@AEAAPEAU_SHAREDPROP@@PEAUtagCLIENTWNDINFO@@GPEAX@Z; PDB internal.
[[nodiscard]] inline void* UserWindowPropMangerClassA_CreateAndSetSharedWindowProp(void* self, void* p0, std::uint16_t p1, void* p2) {
    using Fn = void* (*)(void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8605CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x86174; ?Delete@?$HashTable@PEAX@@QEAAXAEAUHashTableIter@1@@Z; PDB internal.
inline void HashTable_void____Delete(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86174U)));
    target(self, p0);
}

// RVA 0x861C0; ?GetUserWindowProp@UserWindowPropMangerClassA@@SAPEAXPEAUtagWND@@PEBD@Z; PDB internal.
[[nodiscard]] inline void* UserWindowPropMangerClassA_GetUserWindowProp(void* p0, const void* p1) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x861C0U)));
    return target(p0, p1);
}

// RVA 0x862E8; ?IsSharedProp@UserWindowPropMangerClassA@@AEAAGPEBD@Z; PDB internal.
[[nodiscard]] inline std::uint16_t UserWindowPropMangerClassA_IsSharedProp(void* self, const void* p0) {
    using Fn = std::uint16_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x862E8U)));
    return target(self, p0);
}

// RVA 0x863C0; ?RemoveSharedWindowProp@UserWindowPropMangerClassA@@AEAAPEAXPEAUtagWND@@G@Z; PDB internal.
[[nodiscard]] inline void* UserWindowPropMangerClassA_RemoveSharedWindowProp(void* self, void* p0, std::uint16_t p1) {
    using Fn = void* (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x863C0U)));
    return target(self, p0, p1);
}

// RVA 0x863C0; ?RemoveSharedWindowProp@UserWindowPropMangerClassW@@AEAAPEAXPEAUtagWND@@G@Z; PDB internal.
[[nodiscard]] inline void* UserWindowPropMangerClassW_RemoveSharedWindowProp(void* self, void* p0, std::uint16_t p1) {
    using Fn = void* (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x863C0U)));
    return target(self, p0, p1);
}

// RVA 0x86440; ?RemoveUserWindowProp@UserWindowPropMangerClassA@@SAPEAXPEAUtagWND@@PEBD@Z; PDB internal.
[[nodiscard]] inline void* UserWindowPropMangerClassA_RemoveUserWindowProp(void* p0, const void* p1) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86440U)));
    return target(p0, p1);
}

// RVA 0x86520; ?SetUserWindowProp@UserWindowPropMangerClassA@@SAHPEAUtagWND@@PEBDPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t UserWindowPropMangerClassA_SetUserWindowProp(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86520U)));
    return target(p0, p1, p2);
}

// RVA 0x866A4; ?CleanupWinpropManager@UserWindowPropMangerClassW@@SAXXZ; PDB internal.
inline void UserWindowPropMangerClassW_CleanupWinpropManager() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x866A4U)));
    target();
}

// RVA 0x867C0; ?RemoveUserWindowProp@UserWindowPropMangerClassW@@SAPEAXPEAUtagWND@@PEBG@Z; PDB internal.
[[nodiscard]] inline void* UserWindowPropMangerClassW_RemoveUserWindowProp(void* p0, const void* p1) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x867C0U)));
    return target(p0, p1);
}

// RVA 0x868E4; ?AddInputSinkToVisual@@YAJPEAUIVisualInternal@Internal@Composition@UI@Windows@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AddInputSinkToVisual(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x868E4U)));
    return target(p0, p1);
}

// RVA 0x86A00; ?CreatePalmRejectionDelayZone@@YAJPEAUIInspectable@@PEBUtagRECT@@HPEAK@Z; PE export.
[[nodiscard]] inline std::int32_t global_CreatePalmRejectionDelayZone(void* p0, const void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86A00U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x86AD8; ?CreatePalmRejectionDelayZoneInternal@@YAJPEAUIVisualInternal@Internal@Composition@UI@Windows@@PEBUtagRECT@@01HPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreatePalmRejectionDelayZoneInternal(void* p0, const void* p1, void* p2, const void* p3, std::int32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86AD8U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x86BA0; ?CreatePalmRejectionDelayZoneWithViewportClipping@@YAHPEAUIInspectable@@PEBUtagRECT@@01HPEAK@Z; PE export.
[[nodiscard]] inline std::int32_t global_CreatePalmRejectionDelayZoneWithViewportClipping(void* p0, const void* p1, void* p2, const void* p3, std::int32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86BA0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x86D00; ?DestroyPalmRejectionDelayZone@@YAJK@Z; PE export.
[[nodiscard]] inline std::int32_t global_DestroyPalmRejectionDelayZone(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86D00U)));
    return target(p0);
}

// RVA 0x86D30; ?DirectedYield@@YAXK@Z; PDB internal.
inline void global_DirectedYield(std::uint32_t p0) {
    using Fn = void (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86D30U)));
    target(p0);
}

// RVA 0x86DB4; ?GetClientKeyboardType@@YAHPEAU_CLIENTKEYBOARDTYPE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetClientKeyboardType(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86DB4U)));
    return target(p0);
}

// RVA 0x86ED8; ?GetClipboardCodePage@@YAIKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetClipboardCodePage(std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86ED8U)));
    return target(p0, p1);
}

// RVA 0x86F58; ?GetServerIMEKeyboardLayout@@YAKPEAG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetServerIMEKeyboardLayout(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86F58U)));
    return target(p0);
}

// RVA 0x876AC; ?InternalRelease@?$ComPtr@UIVisual@Composition@UI@Windows@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_Windows__UI__Composition__IVisual__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x876ACU)));
    return target(self);
}

// RVA 0x876AC; ?InternalRelease@?$ComPtr@UIVisualInternal@Internal@Composition@UI@Windows@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_Windows__UI__Composition__Internal__IVisualInternal__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x876ACU)));
    return target(self);
}

// RVA 0x876E0; ?RegisterClassWOWA@@YAGPEAUtagWNDCLASSA@@PEAUtagWOWCLS@@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_RegisterClassWOWA(void* p0, void* p1) {
    using Fn = std::uint16_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x876E0U)));
    return target(p0, p1);
}

// RVA 0x87748; ?SetWindowState@@YAXPEAUtagWND@@I@Z; PDB internal.
inline void global_SetWindowState(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87748U)));
    target(p0, p1);
}

// RVA 0x87A10; ?WOWCleanup@@YAHPEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WOWCleanup(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87A10U)));
    return target(p0, p1);
}

// RVA 0x87A30; ?WOWModuleUnload@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WOWModuleUnload(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87A30U)));
    return target(p0);
}

// RVA 0x87A50; ?WowGetDefWindowProcBits@@YAGPEAEG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_WowGetDefWindowProcBits(void* p0, std::uint16_t p1) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87A50U)));
    return target(p0, p1);
}

// RVA 0x88F84; ?SetVideoTimeout@@YAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SetVideoTimeout(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88F84U)));
    return target(p0);
}

// RVA 0x8AFE4; ?GetMenuItemInfoInternalA@@YAHPEAUHMENU__@@IHPEAUtagMENUITEMINFOW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetMenuItemInfoInternalA(void* p0, std::uint32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AFE4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x8D3C4; ?AddNextContiguousRectangle@@YAPEAPEAUtagRECT@@PEAPEAU1@0I@Z; PDB internal.
[[nodiscard]] inline void* global_AddNextContiguousRectangle(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D3C4U)));
    return target(p0, p1, p2);
}

// RVA 0x8D5D4; ?CenterRectangles@@YAXPEAUtagRECT@@I@Z; PDB internal.
inline void global_CenterRectangles(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D5D4U)));
    target(p0, p1);
}

// RVA 0x8D67C; ?RemoveGaps@@YAHPEAUtagRECT@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RemoveGaps(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D67CU)));
    return target(p0, p1);
}

// RVA 0x8D810; ?RemoveOverlap@@YAPEAUtagRECT@@PEAU1@00@Z; PDB internal.
[[nodiscard]] inline void* global_RemoveOverlap(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D810U)));
    return target(p0, p1, p2);
}

// RVA 0x8D9D0; ?RemoveOverlaps@@YAXPEAUtagRECT@@I@Z; PDB internal.
inline void global_RemoveOverlaps(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D9D0U)));
    target(p0, p1);
}

// RVA 0x8DBD4; ?DrawBox@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DrawBox(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DBD4U)));
    return target(p0, p1, p2);
}

// RVA 0x8DEFC; ?DrawDiagonal@@YAHPEAUHDC__@@PEAUtagRECT@@PEAUHBRUSH__@@2I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DrawDiagonal(void* p0, void* p1, void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DEFCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x8DFC4; ?DrawDiagonalLine@@YAKPEAUHDC__@@PEAUtagRECT@@HHI@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_DrawDiagonalLine(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4) {
    using Fn = std::uint32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DFC4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x8E254; ?DrawGrip@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DrawGrip(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E254U)));
    return target(p0, p1, p2);
}

// RVA 0x8E3E4; ?DrawIt@@YAHPEAUHDC__@@PEAUtagRECT@@IG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DrawIt(void* p0, void* p1, std::uint32_t p2, std::uint16_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E3E4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x8E52C; ?DrawMenuMark@@YAHPEAUHDC__@@PEAUtagRECT@@II@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DrawMenuMark(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E52CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x8E644; ?DrawScrollArrow@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DrawScrollArrow(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E644U)));
    return target(p0, p1, p2);
}

// RVA 0x8E674; ?FillTriangle@@YAHPEAUHDC__@@PEAUtagRECT@@PEAUHBRUSH__@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FillTriangle(void* p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E674U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x8E714; ?FlipUserTextOutW@@YAHPEAUHDC__@@HHPEBGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FlipUserTextOutW(void* p0, std::int32_t p1, std::int32_t p2, const void* p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E714U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x8E840; ?GetCaptionChar@@YAGI@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_GetCaptionChar(std::uint32_t p0) {
    using Fn = std::uint16_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E840U)));
    return target(p0);
}

// RVA 0x8EF70; ?AddPathEllipsis@@YAHPEAUHDC__@@PEAGHIHHPEAUDRAWTEXTDATA@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AddPathEllipsis(void* p0, void* p1, std::int32_t p2, std::uint32_t p3, std::int32_t p4, std::int32_t p5, void* p6, std::int32_t p7) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::uint32_t, std::int32_t, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EF70U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x8F160; ?UserIsFELineBreakEnd@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UserIsFELineBreakEnd(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F160U)));
    return target(p0);
}

// RVA 0x8F2D0; ?UserTextOutWInternal@@YAHPEAUHDC__@@HHPEBGIK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UserTextOutWInternal(void* p0, std::int32_t p1, std::int32_t p2, const void* p3, std::uint32_t p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F2D0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x8F438; ?IsDynamicDpiEnabled@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsDynamicDpiEnabled() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F438U)));
    return target();
}

// RVA 0x8FA90; ?IsHelpParent@@YAHPEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsHelpParent(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FA90U)));
    return target(p0);
}

} // namespace windissect_calls
