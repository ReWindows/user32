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
if (live_timestamp != 972553313U || rva >= image_size) return nullptr;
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
namespace windissect_calls { inline constexpr const char* expected_binary_sha256 = "e57c09583f7910e9d7fcbf8b08ddf52d491effccf243abf697d9f7cacfe8c128"; }

// RVA 0x1444; ?CommonLoadMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_CommonLoadMenu(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1444U)));
    return target(p0, p1);
}

// RVA 0x14E4; ?MenuLoadWinTemplates@@YAPEAEPEAEPEAPEAUHMENU__@@@Z; PDB internal.
[[nodiscard]] inline void* global_MenuLoadWinTemplates(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14E4U)));
    return target(p0, p1);
}

// RVA 0x16C8; ?MenuLoadChicagoTemplates@@YAPEAUMENUITEMTEMPLATE2@@PEAU1@PEAPEAUHMENU__@@GI@Z; PDB internal.
[[nodiscard]] inline void* global_MenuLoadChicagoTemplates(void* p0, void* p1, std::uint16_t p2, std::uint32_t p3) {
    using Fn = void* (*)(void*, void*, std::uint16_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16C8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1C7C; ?PromoteToTouch@Pointer@InputTraceLogging@@SAXPEAUHWND__@@IPEBUtagTOUCHINPUT@@@Z; PDB internal.
inline void Pointer_PromoteToTouch(void* p0, std::uint32_t p1, const void* p2) {
    using Fn = void (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C7CU)));
    target(p0, p1, p2);
}

// RVA 0x1F28; ?PromoteToGesture@Pointer@InputTraceLogging@@SAXPEAUHWND__@@PEBUtagGESTUREINFO@@@Z; PDB internal.
inline void Pointer_PromoteToGesture(void* p0, const void* p1) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F28U)));
    target(p0, p1);
}

// RVA 0x3084; ?FixupCallbackPointers@@YAXPEAU_CAPTUREBUF@@@Z; PDB internal.
inline void global_FixupCallbackPointers(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3084U)));
    target(p0);
}

// RVA 0x30B0; ?InitUserApiHook@@YAHPEAUHINSTANCE__@@P6AHKPEAX@Z@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitUserApiHook(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30B0U)));
    return target(p0, p1);
}

// RVA 0x33A0; ?ResetUserApiHook@@YAXPEAUtagUSERAPIHOOK@@@Z; PDB internal.
inline void global_ResetUserApiHook(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33A0U)));
    target(p0);
}

// RVA 0x3C08; ?GetTouchInputDataSize@@YAII@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetTouchInputDataSize(std::uint32_t p0) {
    using Fn = std::uint32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C08U)));
    return target(p0);
}

// RVA 0x3C28; ?GetTouchInputInfoWorker@@YAHPEAUHTOUCHINPUT__@@IPEAUtagTOUCHINPUT@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetTouchInputInfoWorker(void* p0, std::uint32_t p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C28U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x3EC0; ?GetLUIDDosDrivesOnly@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetLUIDDosDrivesOnly() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EC0U)));
    return target();
}

// RVA 0x4174; ?FreeUMHandleEntry@@YAXPEAUtagUMHANDLELIST@@PEAUtagUMHANDLEENTRY@@@Z; PDB internal.
inline void global_FreeUMHandleEntry(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4174U)));
    target(p0, p1);
}

// RVA 0x42C8; ?UMHandleActiveEntryFromHandle@@YAPEAUtagUMHANDLEENTRY@@QEAUtagUMHANDLELIST@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_UMHandleActiveEntryFromHandle(const void* p0, void* p1) {
    using Fn = void* (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42C8U)));
    return target(p0, p1);
}

// RVA 0x4DC8; ?CopyGestureInfoHandle@@YAHPEAUHGESTUREINFO__@@PEAPEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CopyGestureInfoHandle(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4DC8U)));
    return target(p0, p1);
}

// RVA 0x561C; ?MakeInstSpecificAtom@@YAGGPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_MakeInstSpecificAtom(std::uint16_t p0, void* p1) {
    using Fn = std::uint16_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x561CU)));
    return target(p0, p1);
}

// RVA 0x571C; ?CommonOpenWindowStation@@YAPEAUHWINSTA__@@PEBU_UNICODE_STRING@@HK@Z; PDB internal.
[[nodiscard]] inline void* global_CommonOpenWindowStation(const void* p0, std::int32_t p1, std::uint32_t p2) {
    using Fn = void* (*)(const void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x571CU)));
    return target(p0, p1, p2);
}

// RVA 0x5A00; ?GlobalToLocalAtom@@YAGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_GlobalToLocalAtom(std::uint16_t p0) {
    using Fn = std::uint16_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A00U)));
    return target(p0);
}

// RVA 0x5D18; ?LoadKeyboardLayoutWorker@@YAPEAUHKL__@@PEAU1@PEBGGIH@Z; PDB internal.
[[nodiscard]] inline void* global_LoadKeyboardLayoutWorker(void* p0, const void* p1, std::uint16_t p2, std::uint32_t p3, std::int32_t p4) {
    using Fn = void* (*)(void*, const void*, std::uint16_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D18U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x5F0C; ?OpenKeyboardLayoutFile@@YAPEAXPEAGGPEAI111PEAUtagKBDTABLE_MULT_INTERNAL@@@Z; PDB internal.
[[nodiscard]] inline void* global_OpenKeyboardLayoutFile(void* p0, std::uint16_t p1, void* p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = void* (*)(void*, std::uint16_t, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F0CU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x5FD0; ?OpenKeyboardLayoutFileWorker@@YAPEAXPEAG0PEBIPEAI2PEAUtagKBDTABLE_MULT_INTERNAL@@@Z; PDB internal.
[[nodiscard]] inline void* global_OpenKeyboardLayoutFileWorker(void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5) {
    using Fn = void* (*)(void*, void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FD0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x66D8; ?GetKeyboardDllName@@YAPEAGPEAG0GPEAI1@Z; PDB internal.
[[nodiscard]] inline void* global_GetKeyboardDllName(void* p0, void* p1, std::uint16_t p2, void* p3, void* p4) {
    using Fn = void* (*)(void*, void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66D8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x6CC8; ?MakeMenuItem@@YAXPEAGIPEAUtagWND@@@Z; PDB internal.
inline void global_MakeMenuItem(void* p0, std::uint32_t p1, void* p2) {
    using Fn = void (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CC8U)));
    target(p0, p1, p2);
}

// RVA 0x6E14; ?CheckValidLayoutName@@YAXPEAG@Z; PDB internal.
inline void global_CheckValidLayoutName(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E14U)));
    target(p0);
}

// RVA 0x6EAC; ?LoadICSLibrary@@YAPEAUHINSTANCE__@@XZ; PDB internal.
[[nodiscard]] inline void* global_LoadICSLibrary() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EACU)));
    return target();
}

// RVA 0x7154; ?ReadChunk@@YAHPEAU_FILEINFO@@PEAU_RTAG@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReadChunk(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7154U)));
    return target(p0, p1, p2);
}

// RVA 0x71A8; ?LoadCursorIconFromFileMap@@YAPEAXPEAU_FILEINFO@@PEAPEAGKKKPEAH@Z; PDB internal.
[[nodiscard]] inline void* global_LoadCursorIconFromFileMap(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, void* p5) {
    using Fn = void* (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71A8U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x744C; ?ReadFilePtr@@YAHPEAU_FILEINFO@@PEAPEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReadFilePtr(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x744CU)));
    return target(p0, p1, p2);
}

// RVA 0x7484; ?ReadIconFromFileMap@@YAPEAUHICON__@@PEAU_FILEINFO@@HKKK@Z; PDB internal.
[[nodiscard]] inline void* global_ReadIconFromFileMap(void* p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = void* (*)(void*, std::int32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7484U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x7590; ?LoadAniIcon@@YAPEAUHICON__@@PEAU_FILEINFO@@PEAGKKK@Z; PDB internal.
[[nodiscard]] inline void* global_LoadAniIcon(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = void* (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7590U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x7A70; ?ReadFilePtrCopy@@YAHPEAU_FILEINFO@@PEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReadFilePtrCopy(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A70U)));
    return target(p0, p1, p2);
}

// RVA 0x7AC8; ?GetNextFilePtr@@YAPEAEQEAU_FILEINFO@@K@Z; PDB internal.
[[nodiscard]] inline void* global_GetNextFilePtr(const void* p0, std::uint32_t p1) {
    using Fn = void* (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AC8U)));
    return target(p0, p1);
}

// RVA 0x7AF4; ?ReadIconGuts@@YAPEAUtagCURSORRESOURCE@@PEAU_FILEINFO@@PEAKPEAUtagNEWHEADER@@HPEAPEAGHHK@Z; PDB internal.
[[nodiscard]] inline void* global_ReadIconGuts(void* p0, void* p1, void* p2, std::int32_t p3, void* p4, std::int32_t p5, std::int32_t p6, std::uint32_t p7) {
    using Fn = void* (*)(void*, void*, void*, std::int32_t, void*, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AF4U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x7E78; ?CreateAniIcon@@YAPEAUHICON__@@PEBGPEAGHPEAKHPEAPEAU1@K2K@Z; PDB internal.
[[nodiscard]] inline void* global_CreateAniIcon(const void* p0, void* p1, std::int32_t p2, void* p3, std::int32_t p4, void* p5, std::uint32_t p6, void* p7, std::uint32_t p8) {
    using Fn = void* (*)(const void*, void*, std::int32_t, void*, std::int32_t, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E78U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x8070; ?RtlLoadObjectFromDIBFile@@YAPEAXPEBGPEAGKKI@Z; PDB internal.
[[nodiscard]] inline void* global_RtlLoadObjectFromDIBFile(const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = void* (*)(const void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8070U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x86BC; ?InitializeIcs@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_InitializeIcs() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86BCU)));
    return target();
}

// RVA 0x8AB8; ?GetIcoCurBpp@@YAKI@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetIcoCurBpp(std::uint32_t p0) {
    using Fn = std::uint32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AB8U)));
    return target(p0);
}

// RVA 0x8B3C; ?CopyImageFromRes@@YAPEAUHICON__@@PEAG0PEAUtagCURSORFIND@@I@Z; PDB internal.
[[nodiscard]] inline void* global_CopyImageFromRes(void* p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = void* (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B3CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x8BD8; ?FindExistingCursorIcon@@YAPEAUHICON__@@PEAGPEBGPEAUtagCURSORFIND@@@Z; PDB internal.
[[nodiscard]] inline void* global_FindExistingCursorIcon(void* p0, const void* p1, void* p2) {
    using Fn = void* (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BD8U)));
    return target(p0, p1, p2);
}

// RVA 0x8CA0; ?WowGetModuleHandle@@YAPEAUHINSTANCE__@@PEBG@Z; PDB internal.
[[nodiscard]] inline void* global_WowGetModuleHandle(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CA0U)));
    return target(p0);
}

// RVA 0x90B8; ?InternalCopyImage@@YAPEAXPEAXIHHI@Z; PDB internal.
[[nodiscard]] inline void* global_InternalCopyImage(void* p0, std::uint32_t p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4) {
    using Fn = void* (*)(void*, std::uint32_t, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90B8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x918C; ?CopyIcoCur@@YAPEAUHICON__@@PEAU1@HHHIH@Z; PDB internal.
[[nodiscard]] inline void* global_CopyIcoCur(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, std::int32_t p5) {
    using Fn = void* (*)(void*, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x918CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x9668; ?ScaleDIB@@YAHPEAUtagBITMAPINFOHEADER@@PEAX001J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScaleDIB(void* p0, void* p1, void* p2, void* p3, void* p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9668U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x991C; ?BitmapSize@@YAHJJJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BitmapSize(std::int32_t p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x991CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x9968; ?BitmapWidth@@YAHJJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BitmapWidth(std::int32_t p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9968U)));
    return target(p0, p1, p2);
}

// RVA 0x99A4; ?LoadCursorIconFromResource@@YAPEAXPEAEKPEBGHHI@Z; PDB internal.
[[nodiscard]] inline void* global_LoadCursorIconFromResource(void* p0, std::uint32_t p1, const void* p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5) {
    using Fn = void* (*)(void*, std::uint32_t, const void*, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99A4U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x9B90; ?Convert1BppToMonoBitmap@@YAPEAUHBITMAP__@@PEAUHDC__@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_Convert1BppToMonoBitmap(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B90U)));
    return target(p0, p1);
}

// RVA 0x9CE4; ?_SetCursorIconData@@YAHPEAUHICON__@@PEAUtagCURSORDATA@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__SetCursorIconData(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CE4U)));
    return target(p0, p1, p2);
}

// RVA 0x9E6C; ?CreateIcoCur@@YAPEAUHICON__@@PEAUtagCURSORDATA@@@Z; PDB internal.
[[nodiscard]] inline void* global_CreateIcoCur(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E6CU)));
    return target(p0);
}

// RVA 0x9ED4; ?CheckImageSize@@YAHPEFAUtagBITMAPINFOHEADER@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckImageSize(const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9ED4U)));
    return target(p0, p1);
}

// RVA 0x9FD4; ?ChangeDibColors@@YAXPEAUtagBITMAPINFOHEADER@@I@Z; PDB internal.
inline void global_ChangeDibColors(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FD4U)));
    target(p0, p1);
}

// RVA 0xA180; ?ConvertPNGToDIBIcon@@YAPEAXPEAEK@Z; PDB internal.
[[nodiscard]] inline void* global_ConvertPNGToDIBIcon(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA180U)));
    return target(p0, p1);
}

// RVA 0xA480; ?ConvertDIBIcon@@YAPEAUHICON__@@PEAUtagBITMAPINFOHEADER@@KPEAUHINSTANCE__@@PEBGHKKI@Z; PDB internal.
[[nodiscard]] inline void* global_ConvertDIBIcon(void* p0, std::uint32_t p1, void* p2, const void* p3, std::int32_t p4, std::uint32_t p5, std::uint32_t p6, std::uint32_t p7) {
    using Fn = void* (*)(void*, std::uint32_t, void*, const void*, std::int32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA480U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xAB3C; ?SmartStretchDIBits@@YAHPEAUHDC__@@HHHHHHHHPEAXKPEAUtagBITMAPINFO@@2IK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SmartStretchDIBits(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, void* p9, std::uint32_t p10, void* p11, void* p12, std::uint32_t p13, std::uint32_t p14) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::uint32_t, void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB3CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
}

// RVA 0xAEB0; ?CopyBmp@@YAPEAUHBITMAP__@@PEAU1@HHIPEAUtagBITMAPINFOHEADER@@@Z; PDB internal.
[[nodiscard]] inline void* global_CopyBmp(void* p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3, void* p4) {
    using Fn = void* (*)(void*, std::int32_t, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEB0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xAF90; ?ConvertDIBBitmap@@YAPEAUHBITMAP__@@PEFAUtagBITMAPINFOHEADER@@KKKIPEAU2@PEAPEAU2@PEAPEADPEAK@Z; PDB internal.
[[nodiscard]] inline void* global_ConvertDIBBitmap(const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, void* p5, void* p6, void* p7, void* p8) {
    using Fn = void* (*)(const void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF90U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0xB2A8; ?CopyDibHdr@@YAPEAUtagBITMAPINFOHEADER@@PEFAU1@KPEAPEADPEAH@Z; PDB internal.
[[nodiscard]] inline void* global_CopyDibHdr(const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = void* (*)(const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2A8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB56C; ?BitmapFromDIB@@YAPEAUHBITMAP__@@HHGGIHHPEADKPEAUtagBITMAPINFO@@1PEAUHPALETTE__@@@Z; PDB internal.
[[nodiscard]] inline void* global_BitmapFromDIB(std::int32_t p0, std::int32_t p1, std::uint16_t p2, std::uint16_t p3, std::uint32_t p4, std::int32_t p5, std::int32_t p6, void* p7, std::uint32_t p8, void* p9, void* p10, void* p11) {
    using Fn = void* (*)(std::int32_t, std::int32_t, std::uint16_t, std::uint16_t, std::uint32_t, std::int32_t, std::int32_t, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB56CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0xC13C; ?AcquireGlobalGdiResources@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_AcquireGlobalGdiResources() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC13CU)));
    return target();
}

// RVA 0xC194; ?DIBFromBitmap@@YAPEAXPEAUHBITMAP__@@PEAUHDC__@@PEAK@Z; PDB internal.
[[nodiscard]] inline void* global_DIBFromBitmap(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC194U)));
    return target(p0, p1, p2);
}

// RVA 0xC38C; ?GetThreadDefCursorSize@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_GetThreadDefCursorSize() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC38CU)));
    return target();
}

// RVA 0xC3E0; ?GetIcoCurWidth@@YAKKHIK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetIcoCurWidth(std::uint32_t p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::uint32_t (*)(std::uint32_t, std::int32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC3E0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xC610; ?ValidateDpiAwarenessContextEx@@YAKPEAUDPI_AWARENESS_CONTEXT__@@_N@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ValidateDpiAwarenessContextEx(void* p0, bool p1) {
    using Fn = std::uint32_t (*)(void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC610U)));
    return target(p0, p1);
}

// RVA 0xC730; ?RealGetSystemMetricsForDpi@@YAHHI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealGetSystemMetricsForDpi(std::int32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC730U)));
    return target(p0, p1);
}

// RVA 0xCA20; ?RealGetSystemMetrics@@YAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealGetSystemMetrics(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCA20U)));
    return target(p0);
}

// RVA 0xD81C; ?LoadIcoCur@@YAPEAUHICON__@@PEAUHINSTANCE__@@PEBGPEAGKKI@Z; PDB internal.
[[nodiscard]] inline void* global_LoadIcoCur(void* p0, const void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5) {
    using Fn = void* (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD81CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xDBE0; ?GetResizeBorderWidthForDpiWithAppCompat2@@YAHIK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetResizeBorderWidthForDpiWithAppCompat2(std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDBE0U)));
    return target(p0, p1);
}

// RVA 0xEB20; ?_EndDManipHook@@YAXXZ; PDB internal.
inline void global__EndDManipHook() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEB20U)));
    target();
}

// RVA 0xEBE0; ?_BeginIfHookedDManipHook@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global__BeginIfHookedDManipHook() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEBE0U)));
    return target();
}

// RVA 0xECF0; ?_BeginIfHookedUserApiHook@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global__BeginIfHookedUserApiHook() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xECF0U)));
    return target();
}

// RVA 0xEF3C; ?GetIcoCurHeight@@YAKKHIK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetIcoCurHeight(std::uint32_t p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::uint32_t (*)(std::uint32_t, std::int32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEF3CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xEF80; ?ObjectFromDIBResource@@YAPEAXPEAUHINSTANCE__@@PEBGPEAGKKI@Z; PDB internal.
[[nodiscard]] inline void* global_ObjectFromDIBResource(void* p0, const void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5) {
    using Fn = void* (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEF80U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xF0D0; ?CreateDpiCursors@@YAXPEAUHICON__@@PEAUHINSTANCE__@@PEBGKKK@Z; PDB internal.
inline void global_CreateDpiCursors(void* p0, void* p1, const void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5) {
    using Fn = void (*)(void*, void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF0D0U)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xF3E0; ?IsInsideUserApiHook@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsInsideUserApiHook() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF3E0U)));
    return target();
}

// RVA 0xF404; ?RtlGetIdFromDirectory@@YAHPEAEHHHKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RtlGetIdFromDirectory(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF404U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x10084; ?ValidateDialogPwnd@@YAHPEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ValidateDialogPwnd(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10084U)));
    return target(p0);
}

// RVA 0x10A00; ?_PeekMessage@@YAHPEAUtagMSG@@PEAUHWND__@@IIIIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PeekMessage(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, std::int32_t p6) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10A00U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x11460; ?ValidateHwndNoRip@@YAPEAUtagWND@@PEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline void* global_ValidateHwndNoRip(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11460U)));
    return target(p0);
}

// RVA 0x12140; ?_GetWindowLong@@YAKPEAUtagWND@@HH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__GetWindowLong(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12140U)));
    return target(p0, p1, p2);
}

// RVA 0x13970; ?SetThreadDpiAwarenessContextFromWindow@@YAKPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_SetThreadDpiAwarenessContextFromWindow(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13970U)));
    return target(p0);
}

// RVA 0x13F10; ?ValidateHwnd@@YAPEAUtagWND@@PEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline void* global_ValidateHwnd(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13F10U)));
    return target(p0);
}

// RVA 0x15850; ?GetWindowWorker@@YAPEAUtagWND@@PEAU1@IH@Z; PDB internal.
[[nodiscard]] inline void* global_GetWindowWorker(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void* (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15850U)));
    return target(p0, p1, p2);
}

// RVA 0x15B48; ?AllowImmersiveWindowWalks@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_AllowImmersiveWindowWalks() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15B48U)));
    return target();
}

// RVA 0x192C0; ?FocusSetIMCContext@@YAXPEAUHWND__@@H@Z; PDB internal.
inline void global_FocusSetIMCContext(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x192C0U)));
    target(p0, p1);
}

// RVA 0x19530; ?_MonitorFromWindowInternal@@YAPEAUtagMONITOR@@PEAUtagWND@@KH@Z; PDB internal.
[[nodiscard]] inline void* global__MonitorFromWindowInternal(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void* (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19530U)));
    return target(p0, p1, p2);
}

// RVA 0x1B114; ?GetPrimaryMonitor@@YAPEAUtagMONITOR@@XZ; PDB internal.
[[nodiscard]] inline void* global_GetPrimaryMonitor() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B114U)));
    return target();
}

// RVA 0x1B140; ?REBASESHAREDPTR@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_REBASESHAREDPTR(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B140U)));
    return target(p0);
}

// RVA 0x1B8A8; ?RepositionRect@@YAXPEAUtagMONITOR@@PEAUtagRECT@@KK@Z; PDB internal.
inline void global_RepositionRect(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B8A8U)));
    target(p0, p1, p2, p3);
}

// RVA 0x1B970; ?GetDialogMonitor@@YAPEAUtagMONITOR@@PEAUHWND__@@K@Z; PDB internal.
[[nodiscard]] inline void* global_GetDialogMonitor(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B970U)));
    return target(p0, p1);
}

// RVA 0x1C1D4; ?CreateDlgFont@@YAPEAUHFONT__@@PEAUHDC__@@PEAPEAGPEAUDLGTEMPLATE2@@KPEAHII@Z; PDB internal.
[[nodiscard]] inline void* global_CreateDlgFont(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5, std::uint32_t p6) {
    using Fn = void* (*)(void*, void*, void*, std::uint32_t, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C1D4U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x1C5B8; ?SkipSz@@YAPEAEPEAG@Z; PDB internal.
[[nodiscard]] inline void* global_SkipSz(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C5B8U)));
    return target(p0);
}

// RVA 0x1C5E0; ?FixupDlgLogFont@@YAHPEAUHDC__@@PEAUtagLOGFONTW@@PEAUDLGTEMPLATE2@@EPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FixupDlgLogFont(void* p0, void* p1, void* p2, std::uint8_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint8_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C5E0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1C680; ?FixupDlgFaceName@@YAXPEAUtagLOGFONTW@@EEPEBG@Z; PDB internal.
inline void global_FixupDlgFaceName(void* p0, std::uint8_t p1, std::uint8_t p2, const void* p3) {
    using Fn = void (*)(void*, std::uint8_t, std::uint8_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C680U)));
    target(p0, p1, p2, p3);
}

// RVA 0x1C728; ?GetMessageBoxFontForDpi@@YAPEAUHFONT__@@I@Z; PDB internal.
[[nodiscard]] inline void* global_GetMessageBoxFontForDpi(std::uint32_t p0) {
    using Fn = void* (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C728U)));
    return target(p0);
}

// RVA 0x1C800; ?ECGetDBCSVector@@YAHPEAUtagED@@PEAUHDC__@@E@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECGetDBCSVector(void* p0, void* p1, std::uint8_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C800U)));
    return target(p0, p1, p2);
}

// RVA 0x1C9A4; ?ECSetFont@@YAXPEAUtagED@@PEAUHFONT__@@H@Z; PDB internal.
inline void global_ECSetFont(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C9A4U)));
    target(p0, p1, p2);
}

// RVA 0x1CE40; ?UserGetCharDimensionsEx@@YAHPEAUHDC__@@PEAUHFONT__@@PEAUtagTEXTMETRICW@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UserGetCharDimensionsEx(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CE40U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1DFEC; ?TakeWindowSnapshot@@YAPEAUHBITMAP__@@PEAUHWND__@@PEAUHDC__@@1@Z; PDB internal.
[[nodiscard]] inline void* global_TakeWindowSnapshot(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DFECU)));
    return target(p0, p1, p2);
}

// RVA 0x1E128; ?SmoothScrollWindowEx@@YAHPEAUHWND__@@HHPEBUtagRECT@@1PEAUHRGN__@@PEAU2@KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SmoothScrollWindowEx(void* p0, std::int32_t p1, std::int32_t p2, const void* p3, const void* p4, void* p5, void* p6, std::uint32_t p7, std::uint32_t p8) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E128U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x1E970; ?IsInsideMessagePumpHook@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsInsideMessagePumpHook() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E970U)));
    return target();
}

// RVA 0x1EA10; ?AdjustQsBits@@YAKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_AdjustQsBits(std::uint32_t p0) {
    using Fn = std::uint32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EA10U)));
    return target(p0);
}

// RVA 0x1EA38; ?ECSize@@YAXPEAUtagED@@PEAUtagRECT@@H@Z; PDB internal.
inline void global_ECSize(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EA38U)));
    target(p0, p1, p2);
}

// RVA 0x1EC90; ?RealSetWindowRgn@@YAHPEAUHWND__@@PEAUHRGN__@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealSetWindowRgn(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EC90U)));
    return target(p0, p1, p2);
}

// RVA 0x1ECD4; ?ECReleaseEditDC@@YAXPEAUtagED@@PEAUHDC__@@H@Z; PDB internal.
inline void global_ECReleaseEditDC(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1ECD4U)));
    target(p0, p1, p2);
}

// RVA 0x1ED1C; ?ECCalcMarginForDBCSFont@@YAXPEAUtagED@@H@Z; PDB internal.
inline void global_ECCalcMarginForDBCSFont(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1ED1CU)));
    target(p0, p1);
}

// RVA 0x1EF1C; ?BNReleaseDC@@YAXPEAUtagBUTN@@PEAUHDC__@@@Z; PDB internal.
inline void global_BNReleaseDC(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EF1CU)));
    target(p0, p1);
}

// RVA 0x1F044; ?DrawBox@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DrawBox(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F044U)));
    return target(p0, p1, p2);
}

// RVA 0x1F2B8; ?xxxLBoxDoDeleteItems@@YAXPEAUtagLBIV@@@Z; PDB internal.
inline void global_xxxLBoxDoDeleteItems(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F2B8U)));
    target(p0);
}

// RVA 0x1F300; ?xxxLBoxDeleteItem@@YAXPEAUtagLBIV@@H@Z; PDB internal.
inline void global_xxxLBoxDeleteItem(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F300U)));
    target(p0, p1);
}

// RVA 0x1F3F4; ?xxxDestroyLBox@@YAXPEAUtagLBIV@@PEAUtagWND@@@Z; PDB internal.
inline void global_xxxDestroyLBox(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F3F4U)));
    target(p0, p1);
}

// RVA 0x1F550; ?DrawGrip@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DrawGrip(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F550U)));
    return target(p0, p1, p2);
}

// RVA 0x1F6CC; ?DrawIt@@YAHPEAUHDC__@@PEAUtagRECT@@IG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DrawIt(void* p0, void* p1, std::uint32_t p2, std::uint16_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F6CCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1FBA4; ?xxxLBSetFont@@YAXPEAUtagLBIV@@PEAXH@Z; PDB internal.
inline void global_xxxLBSetFont(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FBA4U)));
    target(p0, p1, p2);
}

// RVA 0x1FD00; ?GetCaptionChar@@YAGI@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_GetCaptionChar(std::uint32_t p0) {
    using Fn = std::uint16_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FD00U)));
    return target(p0);
}

// RVA 0x1FD38; ?RepaintButton@@YAXPEAUtagBUTN@@@Z; PDB internal.
inline void global_RepaintButton(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FD38U)));
    target(p0);
}

// RVA 0x209E8; ?FlipUserTextOutW@@YAHPEAUHDC__@@HHPEBGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FlipUserTextOutW(void* p0, std::int32_t p1, std::int32_t p2, const void* p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x209E8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x20A5C; ?DrawMenuMark@@YAHPEAUHDC__@@PEAUtagRECT@@II@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DrawMenuMark(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20A5CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x20B74; ?xxxLBSize@@YAXPEAUtagLBIV@@HH@Z; PDB internal.
inline void global_xxxLBSize(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20B74U)));
    target(p0, p1, p2);
}

// RVA 0x20E0C; ?SendRegisterMessageToClass@@YAXGIGPEAUHWND__@@H@Z; PDB internal.
inline void global_SendRegisterMessageToClass(std::uint16_t p0, std::uint32_t p1, std::uint16_t p2, void* p3, std::int32_t p4) {
    using Fn = void (*)(std::uint16_t, std::uint32_t, std::uint16_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20E0CU)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x20F34; ?LBSetCItemFullMax@@YAXPEAUtagLBIV@@@Z; PDB internal.
inline void global_LBSetCItemFullMax(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20F34U)));
    target(p0);
}

// RVA 0x21038; ?LBEvent@@YAXPEAUtagLBIV@@IH@Z; PDB internal.
inline void global_LBEvent(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21038U)));
    target(p0, p1, p2);
}

// RVA 0x21094; ?xxxLBInsertItem@@YAHPEAUtagLBIV@@PEAGHI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBInsertItem(void* p0, void* p1, std::int32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21094U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x214E0; ?xxxLBShowHideScrollBars@@YAXPEAUtagLBIV@@@Z; PDB internal.
inline void global_xxxLBShowHideScrollBars(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x214E0U)));
    target(p0);
}

// RVA 0x217CC; ?xxxCheckRedraw@@YAXPEAUtagLBIV@@HH@Z; PDB internal.
inline void global_xxxCheckRedraw(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x217CCU)));
    target(p0, p1, p2);
}

// RVA 0x21828; ?xxxSetLBScrollParms@@YAHPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxSetLBScrollParms(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21828U)));
    return target(p0, p1);
}

// RVA 0x21AD0; ?CItemInWindow@@YAHPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CItemInWindow(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21AD0U)));
    return target(p0, p1);
}

// RVA 0x21BF8; ?xxxNewITopEx@@YAXPEAUtagLBIV@@HK@Z; PDB internal.
inline void global_xxxNewITopEx(void* p0, std::int32_t p1, std::uint32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21BF8U)));
    target(p0, p1, p2);
}

// RVA 0x21D10; ?xxxLBInvalidateRect@@YAHPEAUtagLBIV@@PEAUtagRECT@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBInvalidateRect(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21D10U)));
    return target(p0, p1, p2);
}

// RVA 0x21D58; ?xxxBNGetDC@@YAPEAUHDC__@@PEAUtagBUTN@@PEAPEAUHBRUSH__@@@Z; PDB internal.
[[nodiscard]] inline void* global_xxxBNGetDC(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21D58U)));
    return target(p0, p1);
}

// RVA 0x21DC0; ?StaticRepaint@@YAXPEAUtagSTAT@@@Z; PDB internal.
inline void global_StaticRepaint(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21DC0U)));
    target(p0);
}

// RVA 0x21E74; ?xxxStaticPaint@@YAXPEAUtagSTAT@@PEAUHDC__@@H@Z; PDB internal.
inline void global_xxxStaticPaint(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21E74U)));
    target(p0, p1, p2);
}

// RVA 0x2232C; ?PaintRect@@YAHPEAUHWND__@@0PEAUHDC__@@PEAUHBRUSH__@@PEAUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PaintRect(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2232CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x22DBC; ?IncGlobalAtomCount@@YAGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_IncGlobalAtomCount(std::uint16_t p0) {
    using Fn = std::uint16_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22DBCU)));
    return target(p0);
}

// RVA 0x22E30; ?xxxBNPaint@@YAXPEAUtagBUTN@@PEAUHDC__@@@Z; PDB internal.
inline void global_xxxBNPaint(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22E30U)));
    target(p0, p1);
}

// RVA 0x23100; ?xxxBNDrawText@@YAXPEAUtagBUTN@@PEAUHDC__@@HH@Z; PDB internal.
inline void global_xxxBNDrawText(void* p0, void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23100U)));
    target(p0, p1, p2, p3);
}

// RVA 0x23604; ?IsPushButton@@YAIPEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_IsPushButton(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23604U)));
    return target(p0);
}

// RVA 0x23630; ?BNCalcRect@@YAXPEAUtagWND@@PEAUHDC__@@PEAUtagRECT@@HI@Z; PDB internal.
inline void global_BNCalcRect(void* p0, void* p1, void* p2, std::int32_t p3, std::uint32_t p4) {
    using Fn = void (*)(void*, void*, void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23630U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x238B4; ?GetAlignment@@YAGPEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_GetAlignment(void* p0) {
    using Fn = std::uint16_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x238B4U)));
    return target(p0);
}

// RVA 0x2390C; ?xxxBNInitDC@@YAPEAUHBRUSH__@@PEAUtagBUTN@@PEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline void* global_xxxBNInitDC(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2390CU)));
    return target(p0, p1);
}

// RVA 0x24154; ?IsMetaFile@@YAHPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsMetaFile(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24154U)));
    return target(p0);
}

// RVA 0x241C4; ?BltColor@@YAXPEAUHDC__@@PEAUHBRUSH__@@0HHHHHHI@Z; PDB internal.
inline void global_BltColor(void* p0, void* p1, void* p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, std::uint32_t p9) {
    using Fn = void (*)(void*, void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x241C4U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x24908; ?DrawDiagonal@@YAHPEAUHDC__@@PEAUtagRECT@@PEAUHBRUSH__@@2I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DrawDiagonal(void* p0, void* p1, void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24908U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x249CC; ?DrawDiagonalLine@@YAKPEAUHDC__@@PEAUtagRECT@@HHI@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_DrawDiagonalLine(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4) {
    using Fn = std::uint32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x249CCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x24C58; ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsRectEmptyInl(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24C58U)));
    return target(p0);
}

// RVA 0x24D74; ?xxxBNReleaseCapture@@YAXPEAUtagBUTN@@H@Z; PDB internal.
inline void global_xxxBNReleaseCapture(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24D74U)));
    target(p0, p1);
}

// RVA 0x24EB0; ?ShiftMenuIDs@@YAXPEAUtagWND@@0@Z; PDB internal.
inline void global_ShiftMenuIDs(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24EB0U)));
    target(p0, p1);
}

// RVA 0x25948; ?FreeLookasideEntry@@YAXPEAU_LOOKASIDE@@PEAX@Z; PDB internal.
inline void global_FreeLookasideEntry(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25948U)));
    target(p0, p1);
}

// RVA 0x259C0; ?InitLookaside@@YAJPEAU_LOOKASIDE@@KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitLookaside(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x259C0U)));
    return target(p0, p1, p2);
}

// RVA 0x25ACC; ?AllocLookasideEntry@@YAPEAXPEAU_LOOKASIDE@@@Z; PDB internal.
[[nodiscard]] inline void* global_AllocLookasideEntry(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25ACCU)));
    return target(p0);
}

// RVA 0x260B4; ?InitClsMenuNameA@@YAHPEAUtagCLSMENUNAME@@PEBDPEAU_IN_STRING@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitClsMenuNameA(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x260B4U)));
    return target(p0, p1, p2);
}

// RVA 0x261F0; ?RtlCaptureAnsiString@@YAHPEAU_IN_STRING@@PEBDH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RtlCaptureAnsiString(void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x261F0U)));
    return target(p0, p1, p2);
}

// RVA 0x263C0; ?CallWindowServiceCallback@@YAXPEAUHWND__@@@Z; PDB internal.
inline void global_CallWindowServiceCallback(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x263C0U)));
    target(p0);
}

// RVA 0x26440; ?ImeWndCreateHandler@@YAJPEAUtagIMEUI@@PEAUtagCREATESTRUCTW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ImeWndCreateHandler(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26440U)));
    return target(p0, p1);
}

// RVA 0x26C64; ?ImeSetImc@@YAXPEAUtagIMEUI@@PEAUHIMC__@@@Z; PDB internal.
inline void global_ImeSetImc(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26C64U)));
    target(p0, p1);
}

// RVA 0x26CC8; ?CreateIMEUI@@YAPEAUHWND__@@PEAUtagIMEUI@@PEAUHKL__@@@Z; PDB internal.
[[nodiscard]] inline void* global_CreateIMEUI(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26CC8U)));
    return target(p0, p1);
}

// RVA 0x271F0; ?SendOpenStatusNotify@@YAXPEAUtagIMEUI@@PEAUHWND__@@H@Z; PDB internal.
inline void global_SendOpenStatusNotify(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x271F0U)));
    target(p0, p1, p2);
}

// RVA 0x272AC; ?ImeMarkUsedContext@@YAXPEAUHWND__@@PEAUHIMC__@@@Z; PDB internal.
inline void global_ImeMarkUsedContext(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x272ACU)));
    target(p0, p1);
}

// RVA 0x272FC; ?ImeIsUsableContext@@YAHPEAUHWND__@@PEAUHIMC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ImeIsUsableContext(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x272FCU)));
    return target(p0, p1);
}

// RVA 0x27480; ?ReleaseModuleReference@WindowServicesCommon@@YAXP6AXPEAUHWND__@@@Z@Z; PDB internal.
inline void WindowServicesCommon_ReleaseModuleReference(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27480U)));
    target(self, p0);
}

// RVA 0x274C8; ?AddModuleReference@WindowServicesCommon@@YA_NP6AXPEAUHWND__@@@Z@Z; PDB internal.
[[nodiscard]] inline bool WindowServicesCommon_AddModuleReference(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x274C8U)));
    return target(self, p0);
}

// RVA 0x27530; ?RegisterClassExWOWA@@YAGPEAUtagWNDCLASSEXA@@PEAUtagWOWCLS@@GKH@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_RegisterClassExWOWA(void* p0, void* p1, std::uint16_t p2, std::uint32_t p3, std::int32_t p4) {
    using Fn = std::uint16_t (*)(void*, void*, std::uint16_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27530U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x27D34; ?LoadImageInternal@@YAPEAXPEAUHINSTANCE__@@PEBGIHHI@Z; PDB internal.
[[nodiscard]] inline void* global_LoadImageInternal(void* p0, const void* p1, std::uint32_t p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5) {
    using Fn = void* (*)(void*, const void*, std::uint32_t, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27D34U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x27DEC; ?RegisterIMEClass@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_RegisterIMEClass() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27DECU)));
    return target();
}

// RVA 0x28BE4; ?RegisterClassExWOWW@@YAGPEAUtagWNDCLASSEXW@@PEAUtagWOWCLS@@GKH@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_RegisterClassExWOWW(void* p0, void* p1, std::uint16_t p2, std::uint32_t p3, std::int32_t p4) {
    using Fn = std::uint16_t (*)(void*, void*, std::uint16_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28BE4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x2902C; ?InitClsMenuNameW@@YAHPEAUtagCLSMENUNAME@@PEBGPEAU_IN_STRING@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitClsMenuNameW(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2902CU)));
    return target(p0, p1, p2);
}

// RVA 0x29320; ?ClassNameToVersion@@YAPEAGPEBGPEAGIPEAPEAGPEAPEAU_ACTIVATION_CONTEXT@@H@Z; PDB internal.
[[nodiscard]] inline void* global_ClassNameToVersion(const void* p0, void* p1, std::uint32_t p2, void* p3, void* p4, std::int32_t p5) {
    using Fn = void* (*)(const void*, void*, std::uint32_t, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29320U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x295E0; ?RegisterDefaultClass@@YAHPEBGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RegisterDefaultClass(const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x295E0U)));
    return target(p0, p1);
}

// RVA 0x298F8; ?StringDuplicateW@@YAPEAGPEBG@Z; PDB internal.
[[nodiscard]] inline void* global_StringDuplicateW(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x298F8U)));
    return target(p0);
}

// RVA 0x29960; ?LoadBmp@@YAPEAUHBITMAP__@@PEAUHINSTANCE__@@PEBGHHI@Z; PDB internal.
[[nodiscard]] inline void* global_LoadBmp(void* p0, const void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4) {
    using Fn = void* (*)(void*, const void*, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29960U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x29FAC; ?RtlCaptureLargeAnsiString@@YAHPEAU_LARGE_IN_STRING@@PEBDH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RtlCaptureLargeAnsiString(void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29FACU)));
    return target(p0, p1, p2);
}

// RVA 0x2A0C4; ?CreateMDIChild@@YAHPEAUtagSHORTCREATE@@PEAUtagMDICREATESTRUCTW@@KPEAPEAUHMENU__@@PEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateMDIChild(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A0C4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x2A234; ?ExtractIconFromICO@@YAIPEAGHHHPEAPEAUHICON__@@I@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ExtractIconFromICO(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::uint32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A234U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x2A5C8; ?GetSizeDialogTemplate@@YAKPEAUHINSTANCE__@@PEBUDLGTEMPLATE@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetSizeDialogTemplate(void* p0, const void* p1) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A5C8U)));
    return target(p0, p1);
}

// RVA 0x2A6FC; ?SkipIDorString@@YAPEAEPEAE@Z; PDB internal.
[[nodiscard]] inline void* global_SkipIDorString(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A6FCU)));
    return target(p0);
}

// RVA 0x2B918; ?CreateScreenBitmap@@YAPEAUHBITMAP__@@HHIIPEADPEAH@Z; PDB internal.
[[nodiscard]] inline void* global_CreateScreenBitmap(std::int32_t p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = void* (*)(std::int32_t, std::int32_t, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B918U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x2BF60; ?HasExtension@@YAKPEAG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HasExtension(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BF60U)));
    return target(p0);
}

// RVA 0x2C198; ?PathFindExtension@@YAPEAGPEAG@Z; PDB internal.
[[nodiscard]] inline void* global_PathFindExtension(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C198U)));
    return target(p0);
}

// RVA 0x2C514; ?xxxCheckDefPushButton@@YAXPEAUtagWND@@PEAUHWND__@@1@Z; PDB internal.
inline void global_xxxCheckDefPushButton(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C514U)));
    target(p0, p1, p2);
}

// RVA 0x2C6EC; ?xxxSaveDlgFocus@@YAHPEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxSaveDlgFocus(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C6ECU)));
    return target(p0);
}

// RVA 0x2CA84; ?xxxGNM_FindNextMnem@@YAPEAUtagWND@@PEAU1@0G@Z; PDB internal.
[[nodiscard]] inline void* global_xxxGNM_FindNextMnem(void* p0, void* p1, std::uint16_t p2) {
    using Fn = void* (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CA84U)));
    return target(p0, p1, p2);
}

// RVA 0x2CC04; ?FindMnemChar@@YAHPEAGGHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindMnemChar(void* p0, std::uint16_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CC04U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2CD28; ?_GetNextDlgGroupItem@@YAPEAUtagWND@@PEAU1@0H@Z; PDB internal.
[[nodiscard]] inline void* global__GetNextDlgGroupItem(void* p0, void* p1, std::int32_t p2) {
    using Fn = void* (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CD28U)));
    return target(p0, p1, p2);
}

// RVA 0x2CE5C; ?_FindDlgItem@@YAPEAUtagWND@@PEAU1@H@Z; PDB internal.
[[nodiscard]] inline void* global__FindDlgItem(void* p0, std::int32_t p1) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CE5CU)));
    return target(p0, p1);
}

// RVA 0x2CEE4; ?_GetNextDlgTabItem@@YAPEAUtagWND@@PEAU1@0H@Z; PDB internal.
[[nodiscard]] inline void* global__GetNextDlgTabItem(void* p0, void* p1, std::int32_t p2) {
    using Fn = void* (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CEE4U)));
    return target(p0, p1, p2);
}

// RVA 0x2CFAC; ?_PrevControl@@YAPEAUtagWND@@PEAU1@0I@Z; PDB internal.
[[nodiscard]] inline void* global__PrevControl(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CFACU)));
    return target(p0, p1, p2);
}

// RVA 0x2D01C; ?xxxRemoveDefaultButton@@YAXPEAUtagWND@@0@Z; PDB internal.
inline void global_xxxRemoveDefaultButton(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D01CU)));
    target(p0, p1);
}

// RVA 0x2D0B0; ?_NextControl@@YAPEAUtagWND@@PEAU1@0I@Z; PDB internal.
[[nodiscard]] inline void* global__NextControl(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D0B0U)));
    return target(p0, p1, p2);
}

// RVA 0x2D1F4; ?_GetChildControl@@YAPEAUtagWND@@PEAU1@0@Z; PDB internal.
[[nodiscard]] inline void* global__GetChildControl(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D1F4U)));
    return target(p0, p1);
}

// RVA 0x2D28C; ?_GetDlgItem@@YAPEAUtagWND@@PEAU1@H@Z; PDB internal.
[[nodiscard]] inline void* global__GetDlgItem(void* p0, std::int32_t p1) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D28CU)));
    return target(p0, p1);
}

// RVA 0x2D2C0; ?xxxRestoreDlgFocus@@YAHPEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxRestoreDlgFocus(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D2C0U)));
    return target(p0);
}

// RVA 0x2D354; ?xxxLBSetCurSel@@YAHPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBSetCurSel(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D354U)));
    return target(p0, p1);
}

// RVA 0x2D47C; ?xxxInsureVisible@@YAXPEAUtagLBIV@@HH@Z; PDB internal.
inline void global_xxxInsureVisible(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D47CU)));
    target(p0, p1, p2);
}

// RVA 0x2DE94; ?SLPaint@@YAXPEAUtagED@@PEAUHDC__@@@Z; PDB internal.
inline void global_SLPaint(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2DE94U)));
    target(p0, p1);
}

// RVA 0x2DFA4; ?ECGetBrush@@YAPEAUHBRUSH__@@PEAUtagED@@PEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline void* global_ECGetBrush(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2DFA4U)));
    return target(p0, p1);
}

// RVA 0x2E01C; ?ECGetControlBrush@@YAPEAUHBRUSH__@@PEAUtagED@@PEAUHDC__@@J@Z; PDB internal.
[[nodiscard]] inline void* global_ECGetControlBrush(void* p0, void* p1, std::int32_t p2) {
    using Fn = void* (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E01CU)));
    return target(p0, p1, p2);
}

// RVA 0x2E0C0; ?ECResetTextInfo@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_ECResetTextInfo(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E0C0U)));
    target(p0);
}

// RVA 0x2E224; ?ECEmptyUndo@@YAXPEAUtagUNDO@@@Z; PDB internal.
inline void global_ECEmptyUndo(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E224U)));
    target(p0);
}

// RVA 0x2E2A8; ?SLDrawText@@YAXPEAUtagED@@PEAUHDC__@@K@Z; PDB internal.
inline void global_SLDrawText(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E2A8U)));
    target(p0, p1, p2);
}

// RVA 0x2E758; ?SLChangeSelection@@YAXPEAUtagED@@PEAUHDC__@@KK@Z; PDB internal.
inline void global_SLChangeSelection(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E758U)));
    target(p0, p1, p2, p3);
}

// RVA 0x2F08C; ?SLMouseToIch@@YAKPEAUtagED@@PEAUHDC__@@PEAUtagPOINT@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_SLMouseToIch(void* p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F08CU)));
    return target(p0, p1, p2);
}

// RVA 0x2F31C; ?MLMouseToIch@@YAKPEAUtagED@@PEAUHDC__@@PEAUtagPOINT@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MLMouseToIch(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F31CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2F678; ?SLSetCaretPosition@@YAXPEAUtagED@@PEAUHDC__@@@Z; PDB internal.
inline void global_SLSetCaretPosition(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F678U)));
    target(p0, p1);
}

// RVA 0x2F778; ?ECImmSetCompositionWindow@@YAXPEAUtagED@@JJ@Z; PDB internal.
inline void global_ECImmSetCompositionWindow(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F778U)));
    target(p0, p1, p2);
}

// RVA 0x2F934; ?ECSetText@@YAHPEAUtagED@@PEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECSetText(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F934U)));
    return target(p0, p1);
}

// RVA 0x2FA68; ?ECInsertText@@YAHPEAUtagED@@PEADPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECInsertText(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA68U)));
    return target(p0, p1, p2);
}

// RVA 0x2FEA0; ?ECAdjustIch@@YAKPEAUtagED@@PEADK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECAdjustIch(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FEA0U)));
    return target(p0, p1, p2);
}

// RVA 0x2FEF4; ?SLIchToLeftXPos@@YAHPEAUtagED@@PEAUHDC__@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SLIchToLeftXPos(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FEF4U)));
    return target(p0, p1, p2);
}

// RVA 0x30424; ?ECGetText@@YAKPEAUtagED@@KPEADH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECGetText(void* p0, std::uint32_t p1, void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30424U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x304A8; ?MLBuildchLines@@YAXPEAUtagED@@KHHPEAJ1@Z; PDB internal.
inline void global_MLBuildchLines(void* p0, std::uint32_t p1, std::int32_t p2, std::int32_t p3, void* p4, void* p5) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x304A8U)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x30A1C; ?ECLock@@YAPEADPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline void* global_ECLock(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30A1CU)));
    return target(p0);
}

// RVA 0x30AB8; ?ECUnlock@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_ECUnlock(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30AB8U)));
    target(p0);
}

// RVA 0x30B5C; ?MLInsertchLine@@YAHPEAUtagED@@KKH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLInsertchLine(void* p0, std::uint32_t p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30B5CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x30C04; ?MLScroll@@YAJPEAUtagED@@HHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLScroll(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30C04U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x319EC; ?MLPaint@@YAXPEAUtagED@@PEAUHDC__@@PEAUtagRECT@@@Z; PDB internal.
inline void global_MLPaint(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x319ECU)));
    target(p0, p1, p2);
}

// RVA 0x31ADC; ?ECGetEditDC@@YAPEAUHDC__@@PEAUtagED@@H@Z; PDB internal.
[[nodiscard]] inline void* global_ECGetEditDC(void* p0, std::int32_t p1) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31ADCU)));
    return target(p0, p1);
}

// RVA 0x31B60; ?ECSetEditClip@@YAXPEAUtagED@@PEAUHDC__@@H@Z; PDB internal.
inline void global_ECSetEditClip(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31B60U)));
    target(p0, p1, p2);
}

// RVA 0x31C74; ?MLDrawText@@YAXPEAUtagED@@PEAUHDC__@@KKH@Z; PDB internal.
inline void global_MLDrawText(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::int32_t p4) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31C74U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x3233C; ?NextWordLpkCallBack@@YAXPEAUtagED@@KHPEAK1@Z; PDB internal.
inline void global_NextWordLpkCallBack(void* p0, std::uint32_t p1, std::int32_t p2, void* p3, void* p4) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3233CU)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x323D4; ?SLMouseMotion@@YAXPEAUtagED@@IIPEAUtagPOINT@@@Z; PDB internal.
inline void global_SLMouseMotion(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x323D4U)));
    target(p0, p1, p2, p3);
}

// RVA 0x326AC; ?SLScrollText@@YAHPEAUtagED@@PEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SLScrollText(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x326ACU)));
    return target(p0, p1);
}

// RVA 0x3292C; ?ECWord@@YAXPEAUtagED@@KHPEAK1@Z; PDB internal.
inline void global_ECWord(void* p0, std::uint32_t p1, std::int32_t p2, void* p3, void* p4) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3292CU)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x32E38; ?SLChar@@YAXPEAUtagED@@K@Z; PDB internal.
inline void global_SLChar(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32E38U)));
    target(p0, p1);
}

// RVA 0x33160; ?SLSetSelection@@YAXPEAUtagED@@KK@Z; PDB internal.
inline void global_SLSetSelection(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33160U)));
    target(p0, p1, p2);
}

// RVA 0x331E4; ?SLReplaceSel@@YAXPEAUtagED@@PEAD@Z; PDB internal.
inline void global_SLReplaceSel(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x331E4U)));
    target(p0, p1);
}

// RVA 0x3341C; ?MLCalcXOffset@@YAHPEAUtagED@@PEAUHDC__@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLCalcXOffset(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3341CU)));
    return target(p0, p1, p2);
}

// RVA 0x33520; ?ECTabTheTextOut@@YAIPEAUHDC__@@HHHHPEADHKPEAUtagED@@HHPEAUSTRIPINFO@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECTabTheTextOut(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, void* p5, std::int32_t p6, std::uint32_t p7, void* p8, std::int32_t p9, std::int32_t p10, void* p11) {
    using Fn = std::uint32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::int32_t, std::uint32_t, void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33520U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x34000; ?Scale2424@@YAXPEAKPEAEJ1JHHHH1JHHJJ@Z; PDB internal.
inline void global_Scale2424(void* p0, void* p1, std::int32_t p2, void* p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, void* p9, std::int32_t p10, std::int32_t p11, std::int32_t p12, std::int32_t p13, std::int32_t p14) {
    using Fn = void (*)(void*, void*, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34000U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
}

// RVA 0x341B0; ?Scale3232@@YAXPEAKPEAEJ1JHHHH1JHHJJ@Z; PDB internal.
inline void global_Scale3232(void* p0, void* p1, std::int32_t p2, void* p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, void* p9, std::int32_t p10, std::int32_t p11, std::int32_t p12, std::int32_t p13, std::int32_t p14) {
    using Fn = void (*)(void*, void*, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x341B0U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
}

// RVA 0x34450; ?MixRGBA@@YAKKKKKHH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MixRGBA(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, std::int32_t p4, std::int32_t p5) {
    using Fn = std::uint32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34450U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x34718; ?MB_CalcDialogSize@@YAXPEAUtagMONITOR@@PEAUHDC__@@PEAU_MSGBOXDATA@@HHHHPEAH333@Z; PDB internal.
inline void global_MB_CalcDialogSize(void* p0, void* p1, void* p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, void* p7, void* p8, void* p9, void* p10) {
    using Fn = void (*)(void*, void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34718U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x34D94; ?DT_DrawJustifiedLine@@YAXPEAUHDC__@@HPEBGHIPEAUDRAWTEXTDATA@@H@Z; PDB internal.
inline void global_DT_DrawJustifiedLine(void* p0, std::int32_t p1, const void* p2, std::int32_t p3, std::uint32_t p4, void* p5, std::int32_t p6) {
    using Fn = void (*)(void*, std::int32_t, const void*, std::int32_t, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34D94U)));
    target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x36890; ?DT_InitDrawTextInfo@@YAHPEAUHDC__@@PEAUtagRECT@@IPEAUDRAWTEXTDATA@@PEAUtagDRAWTEXTPARAMS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DT_InitDrawTextInfo(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36890U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x36B08; ?DT_AdjustBreakForSurrogatesAndVariationSelectors@@YAHPEBGHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DT_AdjustBreakForSurrogatesAndVariationSelectors(const void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36B08U)));
    return target(p0, p1, p2);
}

// RVA 0x36BB0; ?AddEllipsisAndDrawLine@@YAHPEAUHDC__@@HPEAGHKPEAUDRAWTEXTDATA@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AddEllipsisAndDrawLine(void* p0, std::int32_t p1, void* p2, std::int32_t p3, std::uint32_t p4, void* p5, std::int32_t p6) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, std::int32_t, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36BB0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x375EC; ?UserIsFELineBreakEnd@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UserIsFELineBreakEnd(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x375ECU)));
    return target(p0);
}

// RVA 0x37768; ?DT_BreakAWord@@YAPEBGPEAUHDC__@@PEBGHHIHPEAUDRAWTEXTDATA@@H@Z; PDB internal.
[[nodiscard]] inline const void* global_DT_BreakAWord(void* p0, const void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, std::int32_t p5, void* p6, std::int32_t p7) {
    using Fn = const void* (*)(void*, const void*, std::int32_t, std::int32_t, std::uint32_t, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37768U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x379C0; ?AddPathEllipsis@@YAHPEAUHDC__@@PEAGHIHHPEAUDRAWTEXTDATA@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AddPathEllipsis(void* p0, void* p1, std::int32_t p2, std::uint32_t p3, std::int32_t p4, std::int32_t p5, void* p6, std::int32_t p7) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::uint32_t, std::int32_t, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x379C0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x37BB0; ?DT_GetExtentMinusPrefixes@@YAHPEAUHDC__@@PEBGHIHPEAUDRAWTEXTDATA@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DT_GetExtentMinusPrefixes(void* p0, const void* p1, std::int32_t p2, std::uint32_t p3, std::int32_t p4, void* p5, std::int32_t p6) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, std::uint32_t, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37BB0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x37D4C; ?TabTextOut@@YAJPEAUHDC__@@HHPEBGHHPEBHHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TabTextOut(void* p0, std::int32_t p1, std::int32_t p2, const void* p3, std::int32_t p4, std::int32_t p5, const void* p6, std::int32_t p7, std::int32_t p8, std::int32_t p9) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, const void*, std::int32_t, std::int32_t, const void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37D4CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x39D50; ?_GetClassLong@@YAKPEAUtagWND@@HH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__GetClassLong(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39D50U)));
    return target(p0, p1, p2);
}

// RVA 0x3A8D4; ?_ValidatePointerTargetingInput@@YAHPEBUtagTOUCH_HIT_TESTING_INPUT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__ValidatePointerTargetingInput(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A8D4U)));
    return target(p0);
}

// RVA 0x3B5C4; ?xxxLBPaint@@YAXPEAUtagLBIV@@PEAUHDC__@@PEAUtagRECT@@@Z; PDB internal.
inline void global_xxxLBPaint(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B5C4U)));
    target(p0, p1, p2);
}

// RVA 0x3B878; ?LBGetText@@YAHPEAUtagLBIV@@HHHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBGetText(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B878U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x3B998; ?xxxLBDrawLBItem@@YAXPEAUtagLBIV@@HPEAUtagRECT@@HPEAUHBRUSH__@@@Z; PDB internal.
inline void global_xxxLBDrawLBItem(void* p0, std::int32_t p1, void* p2, std::int32_t p3, void* p4) {
    using Fn = void (*)(void*, std::int32_t, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B998U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x3BBE0; ?GetLpszItem@@YAPEAGPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline void* global_GetLpszItem(void* p0, std::int32_t p1) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3BBE0U)));
    return target(p0, p1);
}

// RVA 0x3BC20; ?IsSelected@@YAHPEAUtagLBIV@@HI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsSelected(void* p0, std::int32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3BC20U)));
    return target(p0, p1, p2);
}

// RVA 0x3C1C8; ?xxxLBGetBrush@@YAPEAUHBRUSH__@@PEAUtagLBIV@@PEAPEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_xxxLBGetBrush(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C1C8U)));
    return target(p0, p1);
}

// RVA 0x3CBF4; ?InternalDdeQueryString@@YAKKPEAUHSZ__@@PEAXKH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_InternalDdeQueryString(std::uint32_t p0, void* p1, void* p2, std::uint32_t p3, std::int32_t p4) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3CBF4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x3CD3C; ?ValidateConnectParameters@@YAHPEAXPEAPEAUtagCL_INSTANCE_INFO@@PEAPEAUHSZ__@@PEAU2@PEAGPEAPEAUtagCONVCONTEXT@@PEAPEAUHWND__@@PEAUHCONVLIST__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ValidateConnectParameters(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3CD3CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x3D0D8; ?ApplyFunctionToObjects@@YAXKKP6AHPEAX@Z@Z; PDB internal.
inline void global_ApplyFunctionToObjects(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = void (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D0D8U)));
    target(p0, p1, p2);
}

// RVA 0x3D1FC; ?InternalDdeInitialize@@YAIPEAKP6APEAUHDDEDATA__@@IIPEAUHCONV__@@PEAUHSZ__@@2PEAU1@_K4@ZKH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_InternalDdeInitialize(void* p0, void* p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D1FCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x3D4C8; ?AddInstance@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_AddInstance(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D4C8U)));
    return target(p0);
}

// RVA 0x3D980; ?PciiFromHandle@@YAPEAUtagCL_INSTANCE_INFO@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_PciiFromHandle(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D980U)));
    return target(p0);
}

// RVA 0x3E39C; ?UpdateLinkIfChanged@@YAHPEAUtagADVISE_LINK@@PEAUtagXACT_INFO@@PEAUtagCONV_INFO@@0PEAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UpdateLinkIfChanged(void* p0, void* p1, void* p2, void* p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E39CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x3E8CC; ?InternalDdeCreateStringHandle@@YAPEAUHSZ__@@KPEAXH@Z; PDB internal.
[[nodiscard]] inline void* global_InternalDdeCreateStringHandle(std::uint32_t p0, void* p1, std::int32_t p2) {
    using Fn = void* (*)(std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E8CCU)));
    return target(p0, p1, p2);
}

// RVA 0x3EA70; ?ValidateInstance@@YAPEAUtagCL_INSTANCE_INFO@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_ValidateInstance(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EA70U)));
    return target(p0);
}

// RVA 0x3EB30; ?ValidateHSZ@@YAKPEAUHSZ__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ValidateHSZ(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EB30U)));
    return target(p0);
}

// RVA 0x3EB70; ?LocalToGlobalAtom@@YAGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_LocalToGlobalAtom(std::uint16_t p0) {
    using Fn = std::uint16_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EB70U)));
    return target(p0);
}

// RVA 0x3EBE4; ?IncLocalAtomCount@@YAGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_IncLocalAtomCount(std::uint16_t p0) {
    using Fn = std::uint16_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EBE4U)));
    return target(p0);
}

// RVA 0x3EC58; ?SetLastDDEMLError@@YAXPEAUtagCL_INSTANCE_INFO@@K@Z; PDB internal.
inline void global_SetLastDDEMLError(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EC58U)));
    target(p0, p1);
}

// RVA 0x3ED34; ?BestSetLastDDEMLError@@YAXK@Z; PDB internal.
inline void global_BestSetLastDDEMLError(std::uint32_t p0) {
    using Fn = void (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3ED34U)));
    target(p0);
}

// RVA 0x3EE7C; ?SvStartAdviseUpdate@@YAHPEAUtagXACT_INFO@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SvStartAdviseUpdate(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EE7CU)));
    return target(p0, p1);
}

// RVA 0x3F044; ?ProcessDDEMLInitiate@@YAXPEAUtagCL_INSTANCE_INFO@@PEAUHWND__@@GG@Z; PDB internal.
inline void global_ProcessDDEMLInitiate(void* p0, void* p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = void (*)(void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F044U)));
    target(p0, p1, p2, p3);
}

// RVA 0x3F820; ?RealGetQueueStatus@@YAKI@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_RealGetQueueStatus(std::uint32_t p0) {
    using Fn = std::uint32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F820U)));
    return target(p0);
}

// RVA 0x3FC10; ?RealSystemParametersInfoW@@YAHIIPEAXI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealSystemParametersInfoW(std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FC10U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x40008; ?DrawScrollBarWorker@Scrollbar@@YAXPEAUtagWND@@QEAUtagSBCALC@@PEAUHDC__@@HIH@Z; PDB internal.
inline void Scrollbar_DrawScrollBarWorker(void* self, void* p0, const void* p1, void* p2, std::int32_t p3, std::uint32_t p4, std::int32_t p5) {
    using Fn = void (*)(void*, void*, const void*, void*, std::int32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40008U)));
    target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x40414; ?DrawThumb@NonClient@Scrollbar@@YAXPEAUtagWND@@HH@Z; PDB internal.
inline void NonClient_DrawThumb(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40414U)));
    target(self, p0, p1, p2);
}

// RVA 0x40514; ?DrawThumbWorker@Scrollbar@@YAXPEAUtagWND@@QEAUtagSBCALC@@PEAUHDC__@@PEAUHBRUSH__@@HI@Z; PDB internal.
inline void Scrollbar_DrawThumbWorker(void* self, void* p0, const void* p1, void* p2, void* p3, std::int32_t p4, std::uint32_t p5) {
    using Fn = void (*)(void*, void*, const void*, void*, void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40514U)));
    target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x4082C; ?InitPSBCalc@Scrollbar@@YAXPEAUtagWND@@PEAUtagSBCALC@@H@Z; PDB internal.
inline void Scrollbar_InitPSBCalc(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4082CU)));
    target(self, p0, p1, p2);
}

// RVA 0x40A64; ?DrawGroove@Scrollbar@@YAXPEAUHDC__@@PEAUHBRUSH__@@QEAUtagRECT@@H@Z; PDB internal.
inline void Scrollbar_DrawGroove(void* self, void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40A64U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x40B48; ?MDICheckCascadeRect@@YAXPEAUtagWND@@PEAUtagRECT@@@Z; PDB internal.
inline void global_MDICheckCascadeRect(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40B48U)));
    target(p0, p1);
}

// RVA 0x40BF0; ?xxxSetStaticImage@@YAPEAXPEAUtagSTAT@@PEAXH@Z; PDB internal.
[[nodiscard]] inline void* global_xxxSetStaticImage(void* p0, void* p1, std::int32_t p2) {
    using Fn = void* (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40BF0U)));
    return target(p0, p1, p2);
}

// RVA 0x410D8; ?GetCascadeWindowPos@@YAXPEBUtagRECT@@HPEAU1@@Z; PDB internal.
inline void global_GetCascadeWindowPos(const void* p0, std::int32_t p1, void* p2) {
    using Fn = void (*)(const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x410D8U)));
    target(p0, p1, p2);
}

// RVA 0x41F10; ?RealMsgWaitForMultipleObjectsEx@@YAKKPEBQEAXKKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_RealMsgWaitForMultipleObjectsEx(std::uint32_t p0, const void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = std::uint32_t (*)(std::uint32_t, const void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41F10U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x42E20; ?SP_Reverse@@YAXPEAD0@Z; PDB internal.
inline void global_SP_Reverse(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42E20U)));
    target(p0, p1);
}

// RVA 0x42FD8; ?InternalFindWindowExA@@YAPEAUHWND__@@PEAU1@0PEBD1@Z; PDB internal.
[[nodiscard]] inline void* global_InternalFindWindowExA(void* p0, void* p1, const void* p2, const void* p3) {
    using Fn = void* (*)(void*, void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42FD8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x435F0; ?GetBestImage@@YAIPEAUtagRESDIR@@IHHIH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetBestImage(void* p0, std::uint32_t p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, std::int32_t p5) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::int32_t, std::int32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x435F0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x43C7C; ?FindWinHelpWindow@@YAPEAUHWND__@@PEBGKH@Z; PDB internal.
[[nodiscard]] inline void* global_FindWinHelpWindow(const void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void* (*)(const void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43C7CU)));
    return target(p0, p1, p2);
}

// RVA 0x43F18; ?DestroyTooltipWindow@@YAXXZ; PDB internal.
inline void global_DestroyTooltipWindow() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43F18U)));
    target();
}

// RVA 0x43F90; ?InternalFindWindowExW@@YAPEAUHWND__@@PEAU1@0PEBG1@Z; PDB internal.
[[nodiscard]] inline void* global_InternalFindWindowExW(void* p0, void* p1, const void* p2, const void* p3) {
    using Fn = void* (*)(void*, void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43F90U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x44148; ?GetTooltipSizeAndPoint@@YA_NPEAUHFONT__@@PEBGPEAUtagSIZE@@PEAUtagPOINT@@PEA_N@Z; PDB internal.
[[nodiscard]] inline bool global_GetTooltipSizeAndPoint(void* p0, const void* p1, void* p2, void* p3, void* p4) {
    using Fn = bool (*)(void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44148U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x442B8; ?GetCursorHeight@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_GetCursorHeight() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x442B8U)));
    return target();
}

// RVA 0x458D0; ?TestShutdownPrivilege@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TestShutdownPrivilege(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x458D0U)));
    return target(p0);
}

// RVA 0x459E8; ?GetShutdownType@@YAXPEAGHK@Z; PDB internal.
inline void global_GetShutdownType(void* p0, std::int32_t p1, std::uint32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x459E8U)));
    target(p0, p1, p2);
}

// RVA 0x45DB0; ?BuildPredefinedReasonArray@@YAHPEAU_REASONDATA@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildPredefinedReasonArray(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45DB0U)));
    return target(p0, p1, p2);
}

// RVA 0x45EF4; ?AppendReason@@YAHPEAU_REASONDATA@@PEAU_REASON@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AppendReason(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45EF4U)));
    return target(p0, p1);
}

// RVA 0x46018; ?BuildUserDefinedReasonArray@@YAHPEAU_REASONDATA@@PEAUHKEY__@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildUserDefinedReasonArray(void* p0, void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46018U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x46DA0; ?GetMenuItemInfoInternalW@@YAHPEAUHMENU__@@IHPEAUtagMENUITEMINFOW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetMenuItemInfoInternalW(void* p0, std::uint32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46DA0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x46F64; ?ValidateMENUITEMINFO@@YAHPEAUtagMENUITEMINFOW@@0KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ValidateMENUITEMINFO(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46F64U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x4713C; ?ThunkedMenuItemInfo@@YAHPEAUHMENU__@@IHHPEAUtagMENUITEMINFOW@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThunkedMenuItemInfo(void* p0, std::uint32_t p1, std::int32_t p2, std::int32_t p3, void* p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4713CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x47148; ?GetMenuItemInfoInternalA@@YAHPEAUHMENU__@@IHPEAUtagMENUITEMINFOW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetMenuItemInfoInternalA(void* p0, std::uint32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47148U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x47564; ?DT_GetLongChar@@YAKPEBGHH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_DT_GetLongChar(const void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47564U)));
    return target(p0, p1, p2);
}

// RVA 0x48958; ?_InitializeImmEntryTable@@YAXXZ; PDB internal.
inline void global__InitializeImmEntryTable() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48958U)));
    target();
}

// RVA 0x49328; ?GetImmFileName@@YAXPEAGI@Z; PDB internal.
inline void global_GetImmFileName(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49328U)));
    target(p0, p1);
}

// RVA 0x49468; ??$DisplayDelete@UDISPLAYCONFIG_PATH_INFO_INTERNAL@@@@YAXPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@@Z; PDB internal.
inline void global_DisplayDelete_struct_DISPLAYCONFIG_PATH_INFO_INTERNAL(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49468U)));
    target(p0);
}

// RVA 0x496E0; ?DestroyIMEUI@@YAXPEAUtagIMEUI@@@Z; PDB internal.
inline void global_DestroyIMEUI(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x496E0U)));
    target(p0);
}

// RVA 0x49854; ?BuildHwndList@@YAKPEAUHDESK__@@PEAUHWND__@@HHKPEAPEAU_tagHWNDCACHE@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_BuildHwndList(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::uint32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49854U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x49DC0; ?RealSystemParametersInfoA@@YAHIIPEAXI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealSystemParametersInfoA(std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49DC0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x4A3F0; ?CopyLogFontWtoA@@YAXPEAUtagLOGFONTA@@PEAUtagLOGFONTW@@@Z; PDB internal.
inline void global_CopyLogFontWtoA(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A3F0U)));
    target(p0, p1);
}

// RVA 0x4A4B4; ?_SetWindowLong@@YAJPEAUHWND__@@HJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__SetWindowLong(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A4B4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x4AC20; ?InitiateEnumerationProc@@YAHPEAUHWND__@@PEAUtagINIT_ENUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitiateEnumerationProc(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AC20U)));
    return target(p0, p1);
}

// RVA 0x4AD90; ?PowerSuspendResumeCallback@@YAKPEAXK0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PowerSuspendResumeCallback(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AD90U)));
    return target(p0, p1, p2);
}

// RVA 0x4B33C; ?HowManyColors@@YAHPEFAUtagBITMAPINFOHEADER@@HPEAPEAEPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HowManyColors(const void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B33CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x4B784; ?EnableMMCSSForRIT@@YAXH@Z; PDB internal.
inline void global_EnableMMCSSForRIT(std::int32_t p0) {
    using Fn = void (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B784U)));
    target(p0);
}

// RVA 0x4B8D0; ?EnableOrDisableMMCSSForDelegateOrIHT@@YAXXZ; PDB internal.
inline void global_EnableOrDisableMMCSSForDelegateOrIHT() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B8D0U)));
    target();
}

// RVA 0x4B9A4; ?LoadAvrt@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadAvrt() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B9A4U)));
    return target();
}

// RVA 0x4BBF8; ?ChangeDispSettingsNotificationA@@YAXPEAU_UNICODE_STRING@@PEAU_devicemodeW@@KJ@Z; PDB internal.
inline void global_ChangeDispSettingsNotificationA(void* p0, void* p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BBF8U)));
    target(p0, p1, p2, p3);
}

// RVA 0x4BF88; ?ChangeDispSettingsNotificationW@@YAXPEAU_UNICODE_STRING@@PEAU_devicemodeW@@KJ@Z; PDB internal.
inline void global_ChangeDispSettingsNotificationW(void* p0, void* p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BF88U)));
    target(p0, p1, p2, p3);
}

// RVA 0x4C864; ?InitProcessSystemDpiBehavior@@YAXXZ; PDB internal.
inline void global_InitProcessSystemDpiBehavior() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C864U)));
    target();
}

// RVA 0x4C960; ?InitProcessGdiScaling@@YAXXZ; PDB internal.
inline void global_InitProcessGdiScaling() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C960U)));
    target();
}

// RVA 0x4CA80; ?IsDisplaySettingsGroupPolicyFlagSet@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsDisplaySettingsGroupPolicyFlagSet(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CA80U)));
    return target(p0);
}

// RVA 0x4CD00; ?ParseGdiScalingElement@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ParseGdiScalingElement() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CD00U)));
    return target();
}

// RVA 0x4E334; ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ; PDB internal.
[[nodiscard]] inline void* global_wil_details_GetNtDllModuleHandle() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E334U)));
    return target();
}

// RVA 0x4E960; ?InitProcessDpiAwareness@@YAXXZ; PDB internal.
inline void global_InitProcessDpiAwareness() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E960U)));
    target();
}

// RVA 0x4F460; ?LoadDIB@@YAPEAXPEAUHINSTANCE__@@PEBGPEAGKKIPEAK@Z; PDB internal.
[[nodiscard]] inline void* global_LoadDIB(void* p0, const void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, void* p6) {
    using Fn = void* (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F460U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x4F6AC; ?GetIconIdEx@@YAIPEAUHINSTANCE__@@PEAXPEBGKKIPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetIconIdEx(void* p0, void* p1, const void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, void* p6) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F6ACU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x4FC24; ?ClearUserApiHook@@YAHPEAUHINSTANCE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ClearUserApiHook(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4FC24U)));
    return target(p0);
}

// RVA 0x4FDA0; ?GetRegistryKeyWtoIValue@@YAKPEAG0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetRegistryKeyWtoIValue(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4FDA0U)));
    return target(p0, p1);
}

// RVA 0x4FE08; ?GetRegistryKeyDWORDValue@@YAKPEAG0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetRegistryKeyDWORDValue(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4FE08U)));
    return target(p0, p1);
}

// RVA 0x4FE60; ?GetRegistryKeyValue@@YAKPEAG0PEAU_KEY_VALUE_PARTIAL_INFORMATION@@K@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetRegistryKeyValue(void* p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4FE60U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x4FFF0; ?PowerNotificationCallback@@YAKPEAXK0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PowerNotificationCallback(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4FFF0U)));
    return target(p0, p1, p2);
}

// RVA 0x506E4; ?_DefSetText@@YAHPEAUHWND__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__DefSetText(void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x506E4U)));
    return target(p0, p1, p2);
}

// RVA 0x5075C; ?SetWindowState@@YAXPEAUtagWND@@I@Z; PDB internal.
inline void global_SetWindowState(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5075CU)));
    target(p0, p1);
}

// RVA 0x50790; ?RealAdjustWindowRectEx@@YAHPEAUtagRECT@@KHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealAdjustWindowRectEx(void* p0, std::uint32_t p1, std::int32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50790U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x5098C; ?xxxCBSetDroppedSize@@YAXPEAUtagCBox@@PEAUtagRECT@@@Z; PDB internal.
inline void global_xxxCBSetDroppedSize(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5098CU)));
    target(p0, p1);
}

// RVA 0x509F0; ?xxxCBHideListBoxWindow@@YAHPEAUtagCBox@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxCBHideListBoxWindow(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x509F0U)));
    return target(p0, p1, p2);
}

// RVA 0x50B88; ?InitInstrument@@YAHPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitInstrument(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50B88U)));
    return target(p0);
}

// RVA 0x51410; ?GetRemoteKeyboardLayout@@YAHPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetRemoteKeyboardLayout(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51410U)));
    return target(p0, p1);
}

// RVA 0x51684; ?UpdatePerUserImmEnabling@@YAXXZ; PDB internal.
inline void global_UpdatePerUserImmEnabling() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51684U)));
    target();
}

// RVA 0x516E0; ?CliSetDefaultImeHotKeys@@YAXPEBU_tagIMEHOTKEY@@HH@Z; PDB internal.
inline void global_CliSetDefaultImeHotKeys(const void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x516E0U)));
    target(p0, p1, p2);
}

// RVA 0x51768; ?CliImmInitializeHotKeys@@YAXKPEAUHKL__@@@Z; PDB internal.
inline void global_CliImmInitializeHotKeys(std::uint32_t p0, void* p1) {
    using Fn = void (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51768U)));
    target(p0, p1);
}

// RVA 0x51BF8; ?CliSetSingleHotKey@@YAHPEAU_KEY_BASIC_INFORMATION@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CliSetSingleHotKey(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51BF8U)));
    return target(p0, p1);
}

// RVA 0x51D00; ?CliReadRegistryValue@@YAKPEAXPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_CliReadRegistryValue(void* p0, const void* p1) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51D00U)));
    return target(p0, p1);
}

// RVA 0x51DB8; ?CliImmSetHotKeyWorker@@YAHKIIPEAUHKL__@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CliImmSetHotKeyWorker(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51DB8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x51E60; ?CliGetImeHotKeysFromRegistry@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CliGetImeHotKeysFromRegistry() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51E60U)));
    return target();
}

// RVA 0x51FDC; ?CliGetPreloadKeyboardLayouts@@YAXPEAUtagFE_KEYBOARDS@@@Z; PDB internal.
inline void global_CliGetPreloadKeyboardLayouts(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51FDCU)));
    target(p0);
}

// RVA 0x520E8; ?SetFeKeyboardFlags@@YAXGPEAUtagFE_KEYBOARDS@@@Z; PDB internal.
inline void global_SetFeKeyboardFlags(std::uint16_t p0, void* p1) {
    using Fn = void (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x520E8U)));
    target(p0, p1);
}

// RVA 0x52138; ?LoadAndSendWatermarkStrings@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadAndSendWatermarkStrings() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x52138U)));
    return target();
}

// RVA 0x523C4; ?GetParentDialog@@YAPEAUtagWND@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_GetParentDialog(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x523C4U)));
    return target(p0);
}

// RVA 0x5349C; ?GetSignFromMappingMode@@YAHPEAUHDC__@@PEAUtagPOINT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetSignFromMappingMode(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5349CU)));
    return target(p0, p1);
}

// RVA 0x537C0; ?ConvertMemHandle@@YAPEAXPEAXI@Z; PDB internal.
[[nodiscard]] inline void* global_ConvertMemHandle(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x537C0U)));
    return target(p0, p1);
}

// RVA 0x53A1C; ?ClientEmptyClipboard@@YAXXZ; PDB internal.
inline void global_ClientEmptyClipboard() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53A1CU)));
    target();
}

// RVA 0x53AA8; ?DeleteClientClipboardHandle@@YAHPEAU_HANDLENODE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DeleteClientClipboardHandle(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53AA8U)));
    return target(p0);
}

// RVA 0x53B68; ?UninitializeUMHandleList@@YAXPEAUtagUMHANDLELIST@@@Z; PDB internal.
inline void global_UninitializeUMHandleList(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53B68U)));
    target(p0);
}

// RVA 0x53BFC; ?InitClientDrawing@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_InitClientDrawing() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53BFCU)));
    return target();
}

// RVA 0x542E8; ?LoadAcc@@YAPEAXPEAUHINSTANCE__@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_LoadAcc(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x542E8U)));
    return target(p0, p1);
}

// RVA 0x5442C; ?FindAccResource@@YAPEAPEAUtagACCELCACHE@@PEAUHACCEL__@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_FindAccResource(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5442CU)));
    return target(p0, p1);
}

// RVA 0x54460; ?AddAccResource@@YAXPEAUHACCEL__@@PEAX@Z; PDB internal.
inline void global_AddAccResource(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54460U)));
    target(p0, p1);
}

// RVA 0x54554; ?SetScrollBarParameters@Scrollbar@@YAHPEAUtagSBDATA@@PEAUtagSCROLLINFO@@PEAHPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t Scrollbar_SetScrollBarParameters(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54554U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x5490C; ?CommonOpenDesktop@@YAPEAUHDESK__@@PEAU_UNICODE_STRING@@KHK@Z; PDB internal.
[[nodiscard]] inline void* global_CommonOpenDesktop(void* p0, std::uint32_t p1, std::int32_t p2, std::uint32_t p3) {
    using Fn = void* (*)(void*, std::uint32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5490CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x54990; ?InitializeUMHandleList@@YAJPEAUtagUMHANDLELIST@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitializeUMHandleList(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54990U)));
    return target(p0);
}

// RVA 0x55B5C; ?RegisterDeviceNotificationWorker@@YAPEAXPEAX0K@Z; PDB internal.
[[nodiscard]] inline void* global_RegisterDeviceNotificationWorker(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55B5CU)));
    return target(p0, p1, p2);
}

// RVA 0x55C44; ?OnPastingData@@YAXQEAXH@Z; PDB internal.
inline void global_OnPastingData(const void* p0, std::int32_t p1) {
    using Fn = void (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55C44U)));
    target(p0, p1);
}

// RVA 0x56174; ?LazyInitClientDrawing@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LazyInitClientDrawing() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56174U)));
    return target();
}

// RVA 0x567B8; ?UnInitDManipHook@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_UnInitDManipHook() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x567B8U)));
    return target();
}

// RVA 0x5690C; ?InitPSBCalcWorker@Scrollbar@@YAXPEAUtagSBCALC@@QEAUtagRECT@@QEAUtagSBDATA@@H@Z; PDB internal.
inline void Scrollbar_InitPSBCalcWorker(void* self, void* p0, const void* p1, const void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, const void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5690CU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x56B84; ?CtfLoadThreadLayout@@YAXPEAUtagIMEUI@@@Z; PDB internal.
inline void global_CtfLoadThreadLayout(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56B84U)));
    target(p0);
}

// RVA 0x56C14; ?xxxChildResize@@YAXPEAUtagWND@@I@Z; PDB internal.
inline void global_xxxChildResize(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56C14U)));
    target(p0, p1);
}

// RVA 0x56D7C; ?xxxSetFrameTitle@@YAXPEAUtagWND@@0PEAG@Z; PDB internal.
inline void global_xxxSetFrameTitle(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56D7CU)));
    target(p0, p1, p2);
}

// RVA 0x5703C; ?RecalculateScrollRanges@@YAXPEAUtagWND@@H@Z; PDB internal.
inline void global_RecalculateScrollRanges(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5703CU)));
    target(p0, p1);
}

// RVA 0x57088; ?MDIAddSysMenu@@YAHPEAUHMENU__@@PEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MDIAddSysMenu(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57088U)));
    return target(p0, p1);
}

// RVA 0x57714; ?ValidateMENUINFO@@YAHPEBUtagMENUINFO@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ValidateMENUINFO(const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57714U)));
    return target(p0, p1);
}

// RVA 0x579E4; ?VersionRegisterClass@@YAHPEAG0PEAU_ACTIVATION_CONTEXT@@PEAPEAUHINSTANCE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_VersionRegisterClass(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x579E4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x57E50; ?EnableScrollBar@Scrollbar@@YAHPEAUtagWND@@IIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t Scrollbar_EnableScrollBar(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57E50U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x57F14; ?EnableArrows@NonClient@Scrollbar@@YAHPEAUtagWND@@IIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t NonClient_EnableArrows(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57F14U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x581FC; ?GetScrollBarInfo@Scrollbar@@YAHPEAUtagWND@@JPEAUtagSCROLLBARINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Scrollbar_GetScrollBarInfo(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x581FCU)));
    return target(self, p0, p1, p2);
}

// RVA 0x582E4; ?PwndToPsbwnd@Control@Scrollbar@@YAPEAUtagSBWND@@PEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline void* Control_PwndToPsbwnd(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x582E4U)));
    return target(self, p0);
}

// RVA 0x58310; ?CreateLocalMemHandle@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_CreateLocalMemHandle(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58310U)));
    return target(p0);
}

// RVA 0x597D4; ?VerifyScrollBarCode@@YA_NHQEBD@Z; PDB internal.
[[nodiscard]] inline bool global_VerifyScrollBarCode(std::int32_t p0, const void* p1) {
    using Fn = bool (*)(std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x597D4U)));
    return target(p0, p1);
}

// RVA 0x5A870; ?CompareReasons@@YAHPEBX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CompareReasons(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A870U)));
    return target(p0, p1);
}

// RVA 0x5ADF4; ?ChildMinMaxInfo@@YAXPEAUtagWND@@PEAUtagMINMAXINFO@@@Z; PDB internal.
inline void global_ChildMinMaxInfo(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5ADF4U)));
    target(p0, p1);
}

// RVA 0x5AEDC; ?xxxLBCreate@@YAJPEAUtagLBIV@@PEAUtagWND@@PEAUtagCREATESTRUCTW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBCreate(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AEDCU)));
    return target(p0, p1, p2);
}

// RVA 0x5B300; ?InitHStrings@@YAXPEAUtagLBIV@@@Z; PDB internal.
inline void global_InitHStrings(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B300U)));
    target(p0);
}

// RVA 0x5B410; ?_GetWindowWord@@YAGPEAUtagWND@@H@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global__GetWindowWord(void* p0, std::int32_t p1) {
    using Fn = std::uint16_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B410U)));
    return target(p0, p1);
}

// RVA 0x5B4D0; ?DefaultPreDispatchProc@@YAHPEAUtagMSG@@PEA_JPEAPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t global_DefaultPreDispatchProc(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B4D0U)));
    return target(p0, p1, p2);
}

// RVA 0x5B4D0; ?QuerySendMessage@@YAHPEAX00PEAUtagMSG@@@Z; PE export.
[[nodiscard]] inline std::int32_t global_QuerySendMessage(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B4D0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x5B718; ?CommonCreateDesktop@@YAPEAUHDESK__@@PEAU_UNICODE_STRING@@0PEAU_devicemodeW@@KKPEAU_SECURITY_ATTRIBUTES@@K@Z; PDB internal.
[[nodiscard]] inline void* global_CommonCreateDesktop(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, void* p5, std::uint32_t p6) {
    using Fn = void* (*)(void*, void*, void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B718U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x5B91C; ?ClearWindowState@@YAXPEAUtagWND@@I@Z; PDB internal.
inline void global_ClearWindowState(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B91CU)));
    target(p0, p1);
}

// RVA 0x5BB18; ?CreateIcoCurIndirect@@YAPEAUHICON__@@PEAUtagCURSORDATA@@IIPEBE1@Z; PDB internal.
[[nodiscard]] inline void* global_CreateIcoCurIndirect(void* p0, std::uint32_t p1, std::uint32_t p2, const void* p3, const void* p4) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5BB18U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x5BEF8; ?AnimateBlend@@YAHPEAUtagWND@@PEAUHDC__@@1KHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AnimateBlend(void* p0, void* p1, void* p2, std::uint32_t p3, std::int32_t p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5BEF8U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x5C410; ?RenderTooltip@@YAXPEAUHWND__@@PEAUHDC__@@PEAUTooltipInfo@@@Z; PDB internal.
inline void global_RenderTooltip(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C410U)));
    target(p0, p1, p2);
}

// RVA 0x5C7C4; ?CloseKeyboardLayoutFile@@YAXPEAXPEAUtagKBDTABLE_MULT_INTERNAL@@@Z; PDB internal.
inline void global_CloseKeyboardLayoutFile(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C7C4U)));
    target(p0, p1);
}

// RVA 0x5C894; ?InitOemXlateTables@@YAXXZ; PDB internal.
inline void global_InitOemXlateTables() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C894U)));
    target();
}

// RVA 0x5CBEC; ?xxxButtonDrawNewState@@YAXPEAUtagBUTN@@PEAUHDC__@@PEAUHBRUSH__@@I@Z; PDB internal.
inline void global_xxxButtonDrawNewState(void* p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = void (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CBECU)));
    target(p0, p1, p2, p3);
}

// RVA 0x5CC5C; ?xxxDrawButton@@YAXPEAUtagBUTN@@PEAUHDC__@@I@Z; PDB internal.
inline void global_xxxDrawButton(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CC5CU)));
    target(p0, p1, p2);
}

// RVA 0x5D23C; ?_LoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAXIIPEAUtagKBDTABLE_MULT_INTERNAL@@PEAU1@PEBGII@Z; PDB internal.
[[nodiscard]] inline void* global__LoadKeyboardLayoutEx(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4, const void* p5, std::uint32_t p6, std::uint32_t p7) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t, void*, void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D23CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x5D4B0; ?LoadOLEOnce@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadOLEOnce() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D4B0U)));
    return target();
}

// RVA 0x5D6E0; ?ExitWindowsWorker@@YAHIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ExitWindowsWorker(std::uint32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D6E0U)));
    return target(p0, p1);
}

// RVA 0x5DCB8; ?ShutdownConversation@@YAXPEAUtagCONV_INFO@@H@Z; PDB internal.
inline void global_ShutdownConversation(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DCB8U)));
    target(p0, p1);
}

// RVA 0x5DD88; ?FreeConversationResources@@YAXPEAUtagCONV_INFO@@@Z; PDB internal.
inline void global_FreeConversationResources(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DD88U)));
    target(p0);
}

// RVA 0x5E040; ?UnlinkConvFromOthers@@YAXPEAUtagCONV_INFO@@H@Z; PDB internal.
inline void global_UnlinkConvFromOthers(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E040U)));
    target(p0, p1);
}

// RVA 0x5E2FC; ?xxxLBoxCtlHScroll@@YAXPEAUtagLBIV@@HH@Z; PDB internal.
inline void global_xxxLBoxCtlHScroll(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E2FCU)));
    target(p0, p1, p2);
}

// RVA 0x5E7F8; ?LoadCursorsAndIcons@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadCursorsAndIcons() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E7F8U)));
    return target();
}

// RVA 0x5E85C; ?LoadIcons@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadIcons() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E85CU)));
    return target();
}

// RVA 0x5EC8C; ?CommonCreateWindowStation@@YAPEAUHWINSTA__@@PEAU_UNICODE_STRING@@KKPEAU_SECURITY_ATTRIBUTES@@@Z; PDB internal.
[[nodiscard]] inline void* global_CommonCreateWindowStation(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5EC8CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x5F114; ?DlgSetFocus@@YAXPEAUHWND__@@@Z; PDB internal.
inline void global_DlgSetFocus(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F114U)));
    target(p0);
}

// RVA 0x5F9B0; ?MessageBoxWorker@@YAHPEAU_MSGBOXDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MessageBoxWorker(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F9B0U)));
    return target(p0);
}

// RVA 0x600F0; ?RealSystemParametersInfoForDpi@@YAHIIPEAXII@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealSystemParametersInfoForDpi(std::uint32_t p0, std::uint32_t p1, void* p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x600F0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x60144; ?AllocGestureDataCopy@@YAPEAEPEAUHGESTUREINFO__@@PEAK@Z; PDB internal.
[[nodiscard]] inline void* global_AllocGestureDataCopy(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60144U)));
    return target(p0, p1);
}

// RVA 0x60250; ?GrowMem@@YAHPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GrowMem(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60250U)));
    return target(p0, p1);
}

// RVA 0x60454; ?GetRemoteInputLanguage@@YAHPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetRemoteInputLanguage(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60454U)));
    return target(p0, p1);
}

// RVA 0x60580; ?xxxResetWorld@@YAXPEAUtagLBIV@@HHH@Z; PDB internal.
inline void global_xxxResetWorld(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60580U)));
    target(p0, p1, p2, p3);
}

// RVA 0x60BDC; ?xxxBNOwnerDraw@@YAXPEAUtagBUTN@@PEAUHDC__@@I@Z; PDB internal.
inline void global_xxxBNOwnerDraw(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60BDCU)));
    target(p0, p1, p2);
}

// RVA 0x60DC4; ?GetClientKeyboardType@@YAHPEAU_CLIENTKEYBOARDTYPE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetClientKeyboardType(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60DC4U)));
    return target(p0);
}

// RVA 0x60F20; ?MLSize@@YAXPEAUtagED@@H@Z; PDB internal.
inline void global_MLSize(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60F20U)));
    target(p0, p1);
}

// RVA 0x60FB4; ?MLUpdateiCaretLine@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_MLUpdateiCaretLine(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60FB4U)));
    target(p0);
}

// RVA 0x61050; ?MLDeleteText@@YAKPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MLDeleteText(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61050U)));
    return target(p0);
}

// RVA 0x612F8; ?MLIchToLine@@YAHPEAUtagED@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLIchToLine(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x612F8U)));
    return target(p0, p1);
}

// RVA 0x613A4; ?ServiceMessageBox@@YAHPEBG0IK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ServiceMessageBox(const void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x613A4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6162C; ?xxxMDIActivate@@YAXPEAUtagWND@@0@Z; PDB internal.
inline void global_xxxMDIActivate(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6162CU)));
    target(p0, p1);
}

// RVA 0x61AE0; ?CalcClientScrolling@@YAXPEAUHWND__@@IH@Z; PDB internal.
inline void global_CalcClientScrolling(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61AE0U)));
    target(p0, p1, p2);
}

// RVA 0x61F54; ?GetRemoteKeyboardLayoutFromConfigData@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetRemoteKeyboardLayoutFromConfigData() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61F54U)));
    return target();
}

// RVA 0x62010; ?xxxLBSetRedraw@@YAXPEAUtagLBIV@@H@Z; PDB internal.
inline void global_xxxLBSetRedraw(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62010U)));
    target(p0, p1);
}

// RVA 0x62A30; ?ECSetMargin@@YAXPEAUtagED@@IJH@Z; PDB internal.
inline void global_ECSetMargin(void* p0, std::uint32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62A30U)));
    target(p0, p1, p2, p3);
}

// RVA 0x62B74; ?xxxLBSetCaret@@YAXPEAUtagLBIV@@H@Z; PDB internal.
inline void global_xxxLBSetCaret(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62B74U)));
    target(p0, p1);
}

// RVA 0x63234; ?DrawCommandRectangle@@YAXPEAUHWND__@@@Z; PDB internal.
inline void global_DrawCommandRectangle(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63234U)));
    target(p0);
}

// RVA 0x63470; ?ComboBoxMsgOKInInit@@YAHIPEA_J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ComboBoxMsgOKInInit(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63470U)));
    return target(p0, p1);
}

// RVA 0x63724; ?_ClientEventCallback@@YAKPEAUtagCL_INSTANCE_INFO@@PEAUtagEVENT_PACKET@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__ClientEventCallback(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63724U)));
    return target(p0, p1);
}

// RVA 0x63C74; ?GetACPCharSet@@YAIXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetACPCharSet() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63C74U)));
    return target();
}

// RVA 0x6431C; ?MLMoveSelection@@YAKPEAUtagED@@KH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MLMoveSelection(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6431CU)));
    return target(p0, p1, p2);
}

// RVA 0x64518; ?MLCreate@@YAJPEAUtagED@@PEAUtagCREATESTRUCTW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLCreate(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64518U)));
    return target(p0, p1);
}

// RVA 0x64638; ?ECCreate@@YAHPEAUtagED@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECCreate(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64638U)));
    return target(p0, p1);
}

// RVA 0x6472C; ?ECInitInsert@@YAXPEAUtagED@@PEAUHKL__@@@Z; PDB internal.
inline void global_ECInitInsert(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6472CU)));
    target(p0, p1);
}

// RVA 0x64A34; ?LBGetSetItemHeightHandler@@YAHPEAUtagLBIV@@IHI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBGetSetItemHeightHandler(void* p0, std::uint32_t p1, std::int32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64A34U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x65580; ?GetServerIMEKeyboardLayout@@YAKPEAG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetServerIMEKeyboardLayout(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65580U)));
    return target(p0);
}

// RVA 0x658D4; ?MB_AddPushButtons@@YAPEAEPEAUDLGITEMTEMPLATE@@PEAU_MSGBOXDATA@@II@Z; PDB internal.
[[nodiscard]] inline void* global_MB_AddPushButtons(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void* (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x658D4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x659DC; ?MB_UpdateDlgItem@@YAPEAEPEAUDLGITEMTEMPLATE@@PEAU_MSGBOXDATA@@HJJHHHHPEAGIH@Z; PDB internal.
[[nodiscard]] inline void* global_MB_UpdateDlgItem(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, void* p9, std::uint32_t p10, std::int32_t p11) {
    using Fn = void* (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x659DCU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x65D50; ?AnimInc@@YAHHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AnimInc(std::int32_t p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65D50U)));
    return target(p0, p1, p2);
}

// RVA 0x65E74; ?LastFullVisible@@YAHPEAUtagLBIV@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LastFullVisible(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65E74U)));
    return target(p0);
}

// RVA 0x65EF4; ?ECInvalidateClient@@YAXPEAUtagED@@H@Z; PDB internal.
inline void global_ECInvalidateClient(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65EF4U)));
    target(p0, p1);
}

// RVA 0x66108; ?CreateAndSetSharedWindowProp@UserWindowPropMangerClassA@@AEAAPEAU_SHAREDPROP@@PEAUtagCLIENTWNDINFO@@GPEAX@Z; PDB internal.
[[nodiscard]] inline void* UserWindowPropMangerClassA_CreateAndSetSharedWindowProp(void* self, void* p0, std::uint16_t p1, void* p2) {
    using Fn = void* (*)(void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66108U)));
    return target(self, p0, p1, p2);
}

// RVA 0x66108; ?CreateAndSetSharedWindowProp@UserWindowPropMangerClassW@@AEAAPEAU_SHAREDPROP@@PEAUtagCLIENTWNDINFO@@GPEAX@Z; PDB internal.
[[nodiscard]] inline void* UserWindowPropMangerClassW_CreateAndSetSharedWindowProp(void* self, void* p0, std::uint16_t p1, void* p2) {
    using Fn = void* (*)(void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66108U)));
    return target(self, p0, p1, p2);
}

// RVA 0x662C4; ?SLKillFocus@@YAXPEAUtagED@@PEAUHWND__@@@Z; PDB internal.
inline void global_SLKillFocus(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x662C4U)));
    target(p0, p1);
}

// RVA 0x66518; ?xxxButtonNotifyParent@@YAXPEAUtagWND@@I@Z; PDB internal.
inline void global_xxxButtonNotifyParent(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66518U)));
    target(p0, p1);
}

// RVA 0x6682C; ?InitializeCsrUserPfn@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_InitializeCsrUserPfn() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6682CU)));
    return target();
}

// RVA 0x668D4; ?IsUserSettingEnabled@@YAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsUserSettingEnabled(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x668D4U)));
    return target(p0);
}

// RVA 0x66C20; ?MB_GetMaxButtonSize@@YAGPEAUHDC__@@I@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_MB_GetMaxButtonSize(void* p0, std::uint32_t p1) {
    using Fn = std::uint16_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66C20U)));
    return target(p0, p1);
}

// RVA 0x66CF0; ?ECNcCreate@@YAHPEAUtagED@@PEAUtagWND@@PEAUtagCREATESTRUCTW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECNcCreate(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66CF0U)));
    return target(p0, p1, p2);
}

// RVA 0x67244; ?CvtDec@@YAXHPEAPEAG@Z; PDB internal.
inline void global_CvtDec(std::int32_t p0, void* p1) {
    using Fn = void (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67244U)));
    target(p0, p1);
}

// RVA 0x67354; ?GetConvContext@@YAXPEAUHWND__@@PEAJ@Z; PDB internal.
inline void global_GetConvContext(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67354U)));
    target(p0, p1);
}

// RVA 0x6739C; ?EndScroll@Scrollbar@@YAXPEAUtagWND@@HH@Z; PDB internal.
inline void Scrollbar_EndScroll(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6739CU)));
    target(self, p0, p1, p2);
}

// RVA 0x676C0; ?xxxCBCalcControlRects@@YAXPEAUtagCBox@@PEAUtagRECT@@@Z; PDB internal.
inline void global_xxxCBCalcControlRects(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x676C0U)));
    target(p0, p1);
}

// RVA 0x679E8; ?xxxButtonDrawCheck@@YAXPEAUtagBUTN@@PEAUHDC__@@PEAUHBRUSH__@@@Z; PDB internal.
inline void global_xxxButtonDrawCheck(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x679E8U)));
    target(p0, p1, p2);
}

// RVA 0x67D6C; ?_ClientCopyDDEOut1@@YAPEAXPEAUtagINTDDEINFO@@@Z; PDB internal.
[[nodiscard]] inline void* global__ClientCopyDDEOut1(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67D6CU)));
    return target(p0);
}

// RVA 0x68034; ?xxxBNSetCapture@@YAHPEAUtagBUTN@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxBNSetCapture(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68034U)));
    return target(p0, p1);
}

// RVA 0x6820C; ?MDIRemoveSysMenu@@YAHPEAUHMENU__@@PEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MDIRemoveSysMenu(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6820CU)));
    return target(p0, p1);
}

// RVA 0x68374; ?MB_FindDlgTemplateSize@@YAIPEAU_MSGBOXDATA@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MB_FindDlgTemplateSize(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68374U)));
    return target(p0);
}

// RVA 0x68BF4; ?xxxGotoNextMnem@@YAPEAUtagWND@@PEAU1@0G@Z; PDB internal.
[[nodiscard]] inline void* global_xxxGotoNextMnem(void* p0, void* p1, std::uint16_t p2) {
    using Fn = void* (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68BF4U)));
    return target(p0, p1, p2);
}

// RVA 0x68E34; ?Compare@@YAHPEBG0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Compare(const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68E34U)));
    return target(p0, p1, p2);
}

// RVA 0x68EC8; ?MLSetCaretPosition@@YAXPEAUtagED@@PEAUHDC__@@@Z; PDB internal.
inline void global_MLSetCaretPosition(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68EC8U)));
    target(p0, p1);
}

// RVA 0x690F0; ?MaybeTranslateExecuteData@@YAPEAXPEAXHHH@Z; PDB internal.
[[nodiscard]] inline void* global_MaybeTranslateExecuteData(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void* (*)(void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x690F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x69658; ?xxxLBoxCtlScroll@@YAXPEAUtagLBIV@@HH@Z; PDB internal.
inline void global_xxxLBoxCtlScroll(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69658U)));
    target(p0, p1, p2);
}

// RVA 0x697D0; ?MB_UpdateDlgHdr@@YAPEAEPEAUDLGTEMPLATE@@PEAU_MSGBOXDATA@@JJEHHHHPEAGI@Z; PDB internal.
[[nodiscard]] inline void* global_MB_UpdateDlgHdr(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint8_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, void* p9, std::uint32_t p10) {
    using Fn = void* (*)(void*, void*, std::int32_t, std::int32_t, std::uint8_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x697D0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x69A94; ?FindPwndChild@@YAPEAUtagWND@@PEAU1@I@Z; PDB internal.
[[nodiscard]] inline void* global_FindPwndChild(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69A94U)));
    return target(p0, p1);
}

// RVA 0x69B80; ?SkipChunk@@YAHPEAU_FILEINFO@@PEAU_RTAG@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SkipChunk(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69B80U)));
    return target(p0, p1);
}

// RVA 0x69C34; ?xxxFindString@@YAHPEAUtagLBIV@@PEAGHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxFindString(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69C34U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x69DD0; ?ImeRunHelp@@YAXPEAG@Z; PDB internal.
inline void global_ImeRunHelp(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69DD0U)));
    target(p0);
}

// RVA 0x6A0A4; ?LinkTransaction@@YAXPEAUtagXACT_INFO@@@Z; PDB internal.
inline void global_LinkTransaction(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A0A4U)));
    target(p0);
}

// RVA 0x6A0D4; ?UnpackAndFreeDDEMLDataHandle@@YAPEAXPEAUHDDEDATA__@@H@Z; PDB internal.
[[nodiscard]] inline void* global_UnpackAndFreeDDEMLDataHandle(void* p0, std::int32_t p1) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A0D4U)));
    return target(p0, p1);
}

// RVA 0x6A170; ?ECPrevIch@@YAKPEAUtagED@@PEADK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECPrevIch(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A170U)));
    return target(p0, p1, p2);
}

// RVA 0x6A26C; ?IsValidGlobalHandle@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsValidGlobalHandle(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A26CU)));
    return target(p0);
}

// RVA 0x6A2C0; ?GetCurrentProcessName@@YAHPEAGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetCurrentProcessName(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A2C0U)));
    return target(p0, p1);
}

// RVA 0x6A354; ?NeedsDisplayWarning@@YAHIII@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NeedsDisplayWarning(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A354U)));
    return target(p0, p1, p2);
}

// RVA 0x6A380; ?InternalCreateDataHandle@@YAPEAUHDDEDATA__@@PEAUtagCL_INSTANCE_INFO@@PEAEKKKGG@Z; PDB internal.
[[nodiscard]] inline void* global_InternalCreateDataHandle(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, std::uint16_t p5, std::uint16_t p6) {
    using Fn = void* (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A380U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x6A614; ?StringDuplicateA@@YAPEADPEBD@Z; PDB internal.
[[nodiscard]] inline void* global_StringDuplicateA(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A614U)));
    return target(p0);
}

// RVA 0x6A7F8; ?_ClientCopyDDEIn1@@YAKPEAXPEAUtagINTDDEINFO@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__ClientCopyDDEIn1(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A7F8U)));
    return target(p0, p1);
}

// RVA 0x6AA58; ?xxxMDINext@@YAXPEAUtagWND@@0H@Z; PDB internal.
inline void global_xxxMDINext(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AA58U)));
    target(p0, p1, p2);
}

// RVA 0x6ABFC; ?ECCalcChangeSelection@@YAHPEAUtagED@@KKPEAUtagBLOCK@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECCalcChangeSelection(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6ABFCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x6ACE8; ?GetDialogDpiScaledSize@@YAHPEAUtagWND@@IPEAUtagSIZE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDialogDpiScaledSize(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6ACE8U)));
    return target(p0, p1, p2);
}

// RVA 0x6AF74; ?FindAdapterAndSourceForHash@DXGADAPTERSOURCEHASH@@QEAAJIPEAU_LUID@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t DXGADAPTERSOURCEHASH_FindAdapterAndSourceForHash(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AF74U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6B014; ?OnDpiChanged@@YAXPEAUtagWND@@IPEAUtagRECT@@@Z; PDB internal.
inline void global_OnDpiChanged(void* p0, std::uint32_t p1, void* p2) {
    using Fn = void (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B014U)));
    target(p0, p1, p2);
}

// RVA 0x6B1C8; ?MLInsertText@@YAKPEAUtagED@@PEADKH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MLInsertText(void* p0, void* p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B1C8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6B750; ?InitializeNtdllUserPfn@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_InitializeNtdllUserPfn() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B750U)));
    return target();
}

// RVA 0x6B8B8; ?AppendToWindowsMenu@@YAHPEAUtagWND@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AppendToWindowsMenu(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B8B8U)));
    return target(p0, p1);
}

// RVA 0x6BA7C; ?MDISetMenu@@YAPEAUHMENU__@@PEAUtagWND@@HPEAU1@1@Z; PDB internal.
[[nodiscard]] inline void* global_MDISetMenu(void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = void* (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BA7CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6BD24; ?ModifyMenuItem@@YAXPEAUtagWND@@@Z; PDB internal.
inline void global_ModifyMenuItem(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BD24U)));
    target(p0);
}

// RVA 0x6BE88; ?SwitchWindowsMenus@@YAHPEAUHMENU__@@00@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SwitchWindowsMenus(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BE88U)));
    return target(p0, p1, p2);
}

// RVA 0x6BFE8; ?MDICompleteChildCreation@@YAHPEAUHWND__@@PEAUHMENU__@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MDICompleteChildCreation(void* p0, void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BFE8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6C1C8; ?xxxMDIDestroy@@YAXPEAUtagWND@@PEAUHWND__@@@Z; PDB internal.
inline void global_xxxMDIDestroy(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C1C8U)));
    target(p0, p1);
}

// RVA 0x6DECC; ?SLPaste@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_SLPaste(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DECCU)));
    target(p0);
}

// RVA 0x6DFB4; ?SLPasteText@@YAKPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_SLPasteText(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DFB4U)));
    return target(p0);
}

// RVA 0x6E0BC; ?ECDeleteText@@YAKPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECDeleteText(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E0BCU)));
    return target(p0);
}

// RVA 0x6E5F0; ?AnimDec@@YAHHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AnimDec(std::int32_t p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E5F0U)));
    return target(p0, p1, p2);
}

// RVA 0x6ECC8; ?GetDisableFlags@NonClient@Scrollbar@@YAIPEAUtagWND@@H@Z; PDB internal.
[[nodiscard]] inline std::uint32_t NonClient_GetDisableFlags(void* self, void* p0, std::int32_t p1) {
    using Fn = std::uint32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6ECC8U)));
    return target(self, p0, p1);
}

// RVA 0x6ED48; ?GetPSBInfo@NonClient@Scrollbar@@YAPEAUtagSBINFO@@PEBUtagWND@@@Z; PDB internal.
[[nodiscard]] inline void* NonClient_GetPSBInfo(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6ED48U)));
    return target(self, p0);
}

// RVA 0x6ED6C; ?InitPSBInfo@NonClient@Scrollbar@@YAPEAUtagSBINFO@@PEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline void* NonClient_InitPSBInfo(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6ED6CU)));
    return target(self, p0);
}

// RVA 0x6EF04; ?GetLocalCollection@CLocalHookManager@@CAPEAUtagLOCALHOOKCOLLECTION@@XZ; PDB internal.
[[nodiscard]] inline void* CLocalHookManager_GetLocalCollection() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EF04U)));
    return target();
}

// RVA 0x6EF50; ?IMEIndicatorGetMenuIDData@@YAHPEAIPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IMEIndicatorGetMenuIDData(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EF50U)));
    return target(p0, p1);
}

// RVA 0x6F268; ?GestureIdToString@InputTraceLogging@@CAPEBDK@Z; PDB internal.
[[nodiscard]] inline const void* InputTraceLogging_GestureIdToString(std::uint32_t p0) {
    using Fn = const void* (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F268U)));
    return target(p0);
}

// RVA 0x6F3D0; ?CItemInWindowVarOwnerDraw@@YAHPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CItemInWindowVarOwnerDraw(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F3D0U)));
    return target(p0, p1);
}

// RVA 0x6F534; ?IsSharedProp@UserWindowPropMangerClassW@@AEAAGPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t UserWindowPropMangerClassW_IsSharedProp(void* self, const void* p0) {
    using Fn = std::uint16_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F534U)));
    return target(self, p0);
}

// RVA 0x6F5E0; ?SetUserWindowProp@UserWindowPropMangerClassW@@SAHPEAUtagWND@@PEBGPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t UserWindowPropMangerClassW_SetUserWindowProp(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F5E0U)));
    return target(p0, p1, p2);
}

// RVA 0x6F748; ?SetUserWindowProp@UserWindowPropMangerClassA@@SAHPEAUtagWND@@PEBDPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t UserWindowPropMangerClassA_SetUserWindowProp(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F748U)));
    return target(p0, p1, p2);
}

// RVA 0x6F8B0; ?SLUndo@@YAHPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SLUndo(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F8B0U)));
    return target(p0);
}

// RVA 0x6FA4C; ?RegisterService@@YAXHGPEAUHWND__@@@Z; PDB internal.
inline void global_RegisterService(std::int32_t p0, std::uint16_t p1, void* p2) {
    using Fn = void (*)(std::int32_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FA4CU)));
    target(p0, p1, p2);
}

// RVA 0x6FAB8; ?CenterRectangles@@YAXPEAUtagRECT@@I@Z; PDB internal.
inline void global_CenterRectangles(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FAB8U)));
    target(p0, p1);
}

// RVA 0x6FBCC; ?LBInitDC@@YAXPEAUtagLBIV@@@Z; PDB internal.
inline void global_LBInitDC(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FBCCU)));
    target(p0);
}

// RVA 0x6FD40; ?IsLocalHookInstalled@CLocalHookManager@@SA_NH@Z; PDB internal.
[[nodiscard]] inline bool CLocalHookManager_IsLocalHookInstalled(std::int32_t p0) {
    using Fn = bool (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FD40U)));
    return target(p0);
}

// RVA 0x6FD8C; ?SetCommonStateFlags@@YAXPEAUHWND__@@0PEAG@Z; PDB internal.
inline void global_SetCommonStateFlags(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FD8CU)));
    target(p0, p1, p2);
}

// RVA 0x6FE34; ?GetClipboardCodePage@@YAIKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetClipboardCodePage(std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FE34U)));
    return target(p0, p1);
}

// RVA 0x6FEB4; ?MLUndo@@YAHPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLUndo(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FEB4U)));
    return target(p0);
}

// RVA 0x6FFB4; ?IsSeShutdownNameEnabled@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsSeShutdownNameEnabled() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FFB4U)));
    return target();
}

// RVA 0x70118; ?GrowUMHandleList@@YAHPEAUtagUMHANDLELIST@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GrowUMHandleList(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70118U)));
    return target(p0);
}

// RVA 0x701F0; ?ECUpdateFormat@@YAXPEAUtagED@@KK@Z; PDB internal.
inline void global_ECUpdateFormat(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x701F0U)));
    target(p0, p1, p2);
}

// RVA 0x702B0; ?xxxCBGetTextLengthHelper@@YAJPEAUtagCBox@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxCBGetTextLengthHelper(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x702B0U)));
    return target(p0, p1);
}

// RVA 0x7030C; ?SLKeyDown@@YAXPEAUtagED@@KH@Z; PDB internal.
inline void global_SLKeyDown(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7030CU)));
    target(p0, p1, p2);
}

// RVA 0x7071C; ?ECGetModKeys@@YAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECGetModKeys(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7071CU)));
    return target(p0);
}

// RVA 0x70774; ?xxxPressButton@@YAXPEAUtagCBox@@H@Z; PDB internal.
inline void global_xxxPressButton(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70774U)));
    target(p0, p1);
}

// RVA 0x7083C; ?xxxInvertLBItem@@YAXPEAUtagLBIV@@HH@Z; PDB internal.
inline void global_xxxInvertLBItem(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7083CU)));
    target(p0, p1, p2);
}

// RVA 0x70964; ?ECMergeUndoInsertInfo@@YAXPEAUtagUNDO@@KK@Z; PDB internal.
inline void global_ECMergeUndoInsertInfo(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70964U)));
    target(p0, p1, p2);
}

// RVA 0x709FC; ?MLLineLength@@YAKPEAUtagED@@K@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MLLineLength(void* p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x709FCU)));
    return target(p0, p1);
}

// RVA 0x70A88; ?MLLine@@YAKPEAUtagED@@K@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MLLine(void* p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70A88U)));
    return target(p0, p1);
}

// RVA 0x70B48; ?FreeDDEData@@YAXPEAXHH@Z; PDB internal.
inline void global_FreeDDEData(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70B48U)));
    target(p0, p1, p2);
}

// RVA 0x70CD4; ?MLIchToYPos@@YAHPEAUtagED@@KH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLIchToYPos(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70CD4U)));
    return target(p0, p1, p2);
}

// RVA 0x70D1C; ?xxxCBNotifyParent@@YAXPEAUtagCBox@@F@Z; PDB internal.
inline void global_xxxCBNotifyParent(void* p0, std::int16_t p1) {
    using Fn = void (*)(void*, std::int16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70D1CU)));
    target(p0, p1);
}

// RVA 0x70D68; ?ECNextIch@@YAKPEAUtagED@@PEADK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECNextIch(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70D68U)));
    return target(p0, p1, p2);
}

// RVA 0x70E04; ?UT_PrevGroupItem@@YAPEAUtagWND@@PEAU1@0@Z; PDB internal.
[[nodiscard]] inline void* global_UT_PrevGroupItem(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70E04U)));
    return target(p0, p1);
}

// RVA 0x70E70; ?Remove@?$CBaseLocalHook@$02@@UEAA_NPEAPEAVILocalHook@@@Z; PDB internal.
[[nodiscard]] inline bool CBaseLocalHook_3__Remove(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70E70U)));
    return target(self, p0);
}

// RVA 0x70E70; ?Remove@?$CBaseLocalHook@$03@@UEAA_NPEAPEAVILocalHook@@@Z; PDB internal.
[[nodiscard]] inline bool CBaseLocalHook_4__Remove(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70E70U)));
    return target(self, p0);
}

// RVA 0x70E70; ?Remove@?$CBaseLocalHook@$06@@UEAA_NPEAPEAVILocalHook@@@Z; PDB internal.
[[nodiscard]] inline bool CBaseLocalHook_7__Remove(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70E70U)));
    return target(self, p0);
}

// RVA 0x71084; ?xxxLBoxCtlHScrollMultiColumn@@YAXPEAUtagLBIV@@HH@Z; PDB internal.
inline void global_xxxLBoxCtlHScrollMultiColumn(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71084U)));
    target(p0, p1, p2);
}

// RVA 0x71188; ?GetColorObjects@Scrollbar@@YAPEAUHBRUSH__@@PEAUtagWND@@PEAUHDC__@@H@Z; PDB internal.
[[nodiscard]] inline void* Scrollbar_GetColorObjects(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = void* (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71188U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7121C; ?xxxCBNcDestroyHandler@@YAXPEAUtagWND@@PEAUtagCBox@@@Z; PDB internal.
inline void global_xxxCBNcDestroyHandler(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7121CU)));
    target(p0, p1);
}

// RVA 0x712B4; ?xxxLBInitStorage@@YAJPEAUtagLBIV@@HHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBInitStorage(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x712B4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x71388; ?xxxNotifyOwner@@YAXPEAUtagLBIV@@H@Z; PDB internal.
inline void global_xxxNotifyOwner(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71388U)));
    target(p0, p1);
}

// RVA 0x713C0; ?ReaderSetCursor@@YAXPEAUtagREADERINFO@@I@Z; PDB internal.
inline void global_ReaderSetCursor(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x713C0U)));
    target(p0, p1);
}

// RVA 0x7141C; ?GetParentArrangeRect@@YAXPEAUtagARRANGEWINDOWSDATA@@PEAUtagMONITOR@@PEAUtagRECT@@@Z; PDB internal.
inline void global_GetParentArrangeRect(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7141CU)));
    target(p0, p1, p2);
}

// RVA 0x7146C; ?RemoveHook@CLocalHookManager@@SA_NPEAUHHOOK__@@@Z; PDB internal.
[[nodiscard]] inline bool CLocalHookManager_RemoveHook(void* p0) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7146CU)));
    return target(p0);
}

// RVA 0x714E0; ?InitPropListForWnd@UserWindowPropMangerClassW@@CA_NPEAUtagCLIENTWNDINFO@@@Z; PDB internal.
[[nodiscard]] inline bool UserWindowPropMangerClassW_InitPropListForWnd(void* p0) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x714E0U)));
    return target(p0);
}

// RVA 0x715C8; ?CleanupWinpropManager@UserWindowPropMangerClassW@@SAXXZ; PDB internal.
inline void UserWindowPropMangerClassW_CleanupWinpropManager() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x715C8U)));
    target();
}

// RVA 0x716EC; ?CleanupWinpropManager@UserWindowPropMangerClassA@@SAXXZ; PDB internal.
inline void UserWindowPropMangerClassA_CleanupWinpropManager() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x716ECU)));
    target();
}

// RVA 0x71844; ?Cleanup@?$HashTable@PEAX@@QEAAXXZ; PDB internal.
inline void HashTable_void____Cleanup(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71844U)));
    target(self);
}

// RVA 0x71844; ?Cleanup@?$HashTable@_N@@QEAAXXZ; PDB internal.
inline void HashTable_bool__Cleanup(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71844U)));
    target(self);
}

// RVA 0x71A1C; ?ULongSub@@YAJKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ULongSub(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71A1CU)));
    return target(p0, p1, p2);
}

// RVA 0x71A40; ?AddLink@@YAHPEAUtagCONV_INFO@@GGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AddLink(void* p0, std::uint16_t p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71A40U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x71C18; ?ECCutText@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_ECCutText(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71C18U)));
    target(p0);
}

// RVA 0x71C60; ?LBTermDC@@YAXPEAUtagLBIV@@@Z; PDB internal.
inline void global_LBTermDC(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71C60U)));
    target(p0);
}

// RVA 0x71CA8; ?ECSaveUndo@@YAXPEAUtagUNDO@@0H@Z; PDB internal.
inline void global_ECSaveUndo(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71CA8U)));
    target(p0, p1, p2);
}

// RVA 0x71CD0; ?GetCharABCWidthsAorW@@YAXPEAUtagED@@PEAUHDC__@@IIPEAU_ABC@@@Z; PDB internal.
inline void global_GetCharABCWidthsAorW(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71CD0U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x71D58; ?IsHelpParent@@YAHPEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsHelpParent(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71D58U)));
    return target(p0);
}

// RVA 0x71E34; ?UnlinkTransaction@@YAXPEAUtagXACT_INFO@@@Z; PDB internal.
inline void global_UnlinkTransaction(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71E34U)));
    target(p0);
}

// RVA 0x71E88; ?MLShiftchLines@@YAXPEAUtagED@@KH@Z; PDB internal.
inline void global_MLShiftchLines(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71E88U)));
    target(p0, p1, p2);
}

// RVA 0x7285C; ?xxxLBBlockHilite@@YAXPEAUtagLBIV@@HH@Z; PDB internal.
inline void global_xxxLBBlockHilite(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7285CU)));
    target(p0, p1, p2);
}

// RVA 0x74930; ?CliGetKeyboardHotKeysFromRegistry@@YAXPEAX@Z; PDB internal.
inline void global_CliGetKeyboardHotKeysFromRegistry(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74930U)));
    target(p0);
}

// RVA 0x74AE8; ?CliSaveImeHotKey@@YAHKIIPEAUHKL__@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CliSaveImeHotKey(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, void* p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74AE8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x74DF8; ?NumToHexAscii@@YAXKPEAG@Z; PDB internal.
inline void global_NumToHexAscii(std::uint32_t p0, void* p1) {
    using Fn = void (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74DF8U)));
    target(p0, p1);
}

// RVA 0x752E0; ?EnableEnumProc@@YAHPEAUHWND__@@PEAUtagENABLE_ENUM_STRUCT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EnableEnumProc(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x752E0U)));
    return target(p0, p1);
}

// RVA 0x75378; ?SetEnableState@@YAHPEAUtagCONV_INFO@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SetEnableState(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75378U)));
    return target(p0, p1);
}

// RVA 0x75570; ?InitDst8@@YAXPEAUtagBITMAPINFOHEADER@@@Z; PDB internal.
inline void global_InitDst8(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75570U)));
    target(p0);
}

// RVA 0x755E4; ?MixRGBI@@YAKPEAKEEEEHH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MixRGBI(void* p0, std::uint8_t p1, std::uint8_t p2, std::uint8_t p3, std::uint8_t p4, std::int32_t p5, std::int32_t p6) {
    using Fn = std::uint32_t (*)(void*, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x755E4U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x7567C; ?Pel4Checked@@YAEPEAEI0PEAH@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_Pel4Checked(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::uint8_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7567CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x756B0; ?Scale424@@YAXPEAKPEAEJ1JHHHH1JHHJJ@Z; PDB internal.
inline void global_Scale424(void* p0, void* p1, std::int32_t p2, void* p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, void* p9, std::int32_t p10, std::int32_t p11, std::int32_t p12, std::int32_t p13, std::int32_t p14) {
    using Fn = void (*)(void*, void*, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x756B0U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
}

// RVA 0x75890; ?Scale48@@YAXPEAKPEAEJ1JHHHH1JHHJJ@Z; PDB internal.
inline void global_Scale48(void* p0, void* p1, std::int32_t p2, void* p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, void* p9, std::int32_t p10, std::int32_t p11, std::int32_t p12, std::int32_t p13, std::int32_t p14) {
    using Fn = void (*)(void*, void*, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75890U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
}

// RVA 0x75A80; ?Scale824@@YAXPEAKPEAEJ1JHHHH1JHHJJ@Z; PDB internal.
inline void global_Scale824(void* p0, void* p1, std::int32_t p2, void* p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, void* p9, std::int32_t p10, std::int32_t p11, std::int32_t p12, std::int32_t p13, std::int32_t p14) {
    using Fn = void (*)(void*, void*, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75A80U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
}

// RVA 0x75C30; ?Scale88@@YAXPEAKPEAEJ1JHHHH1JHHJJ@Z; PDB internal.
inline void global_Scale88(void* p0, void* p1, std::int32_t p2, void* p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, void* p9, std::int32_t p10, std::int32_t p11, std::int32_t p12, std::int32_t p13, std::int32_t p14) {
    using Fn = void (*)(void*, void*, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75C30U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
}

// RVA 0x75F70; ?AddHook@CLocalHookManager@@SAPEAUHHOOK__@@IP6A_JH_K_J@Z_N@Z; PDB internal.
[[nodiscard]] inline void* CLocalHookManager_AddHook(std::uint32_t p0, void* p1, bool p2) {
    using Fn = void* (*)(std::uint32_t, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75F70U)));
    return target(p0, p1, p2);
}

// RVA 0x75FD8; ?CreateHook@CHookFactory@@SAPEAVILocalHook@@I@Z; PDB internal.
[[nodiscard]] inline void* CHookFactory_CreateHook(std::uint32_t p0) {
    using Fn = void* (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75FD8U)));
    return target(p0);
}

// RVA 0x7612C; ?GetHookChainHeadOfType@CLocalHookManager@@CAPEAPEAVILocalHook@@PEAUtagLOCALHOOKCOLLECTION@@I@Z; PDB internal.
[[nodiscard]] inline void* CLocalHookManager_GetHookChainHeadOfType(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7612CU)));
    return target(p0, p1);
}

// RVA 0x76160; ?GetHookType@?$CBaseLocalHook@$02@@UEBAIXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBaseLocalHook_3__GetHookType(const void* self) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76160U)));
    return target(self);
}

// RVA 0x76160; ?GetHookType@?$CBaseLocalHook@$03@@UEBAIXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBaseLocalHook_4__GetHookType(const void* self) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76160U)));
    return target(self);
}

// RVA 0x76160; ?GetHookType@?$CBaseLocalHook@$06@@UEBAIXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBaseLocalHook_7__GetHookType(const void* self) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76160U)));
    return target(self);
}

// RVA 0x76170; ?GetNextHook@?$CBaseLocalHook@$02@@UEBAPEAVILocalHook@@XZ; PDB internal.
[[nodiscard]] inline void* CBaseLocalHook_3__GetNextHook(const void* self) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76170U)));
    return target(self);
}

// RVA 0x76170; ?GetNextHook@?$CBaseLocalHook@$03@@UEBAPEAVILocalHook@@XZ; PDB internal.
[[nodiscard]] inline void* CBaseLocalHook_4__GetNextHook(const void* self) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76170U)));
    return target(self);
}

// RVA 0x76170; ?GetNextHook@?$CBaseLocalHook@$06@@UEBAPEAVILocalHook@@XZ; PDB internal.
[[nodiscard]] inline void* CBaseLocalHook_7__GetNextHook(const void* self) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76170U)));
    return target(self);
}

// RVA 0x76180; ?InsertIntoChain@?$CBaseLocalHook@$02@@UEAAXPEAXPEAPEAVILocalHook@@_N@Z; PDB internal.
inline void CBaseLocalHook_3__InsertIntoChain(void* self, void* p0, void* p1, bool p2) {
    using Fn = void (*)(void*, void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76180U)));
    target(self, p0, p1, p2);
}

// RVA 0x76180; ?InsertIntoChain@?$CBaseLocalHook@$03@@UEAAXPEAXPEAPEAVILocalHook@@_N@Z; PDB internal.
inline void CBaseLocalHook_4__InsertIntoChain(void* self, void* p0, void* p1, bool p2) {
    using Fn = void (*)(void*, void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76180U)));
    target(self, p0, p1, p2);
}

// RVA 0x76180; ?InsertIntoChain@?$CBaseLocalHook@$06@@UEAAXPEAXPEAPEAVILocalHook@@_N@Z; PDB internal.
inline void CBaseLocalHook_7__InsertIntoChain(void* self, void* p0, void* p1, bool p2) {
    using Fn = void (*)(void*, void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76180U)));
    target(self, p0, p1, p2);
}

// RVA 0x7620C; ?GetMenuInfoOld@@YAHPEAUHMENU__@@PEAUtagMENUINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetMenuInfoOld(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7620CU)));
    return target(p0, p1);
}

// RVA 0x76440; ?ForceResetUserApiHook@@YAHPEAUHINSTANCE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ForceResetUserApiHook(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76440U)));
    return target(p0);
}

// RVA 0x7648C; ?GetMouseKeyState@@YAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t global_GetMouseKeyState() {
    using Fn = std::uint16_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7648CU)));
    return target();
}

// RVA 0x7654C; ?MDIRedrawFrame@@YAXPEAUHWND__@@H@Z; PDB internal.
inline void global_MDIRedrawFrame(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7654CU)));
    target(p0, p1);
}

// RVA 0x76600; ?RealMDIRedrawFrame@@YAXPEAUHWND__@@H@Z; PDB internal.
inline void global_RealMDIRedrawFrame(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76600U)));
    target(p0, p1);
}

// RVA 0x76910; ?GetPointerFrameArrivalTimes@@YAHIIPEA_K@Z; PE export.
[[nodiscard]] inline std::int32_t global_GetPointerFrameArrivalTimes(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76910U)));
    return target(p0, p1, p2);
}

// RVA 0x76940; ?GetPrecisionTouchPadConfiguration@@YAHPEAUtagTOUCHPAD_PARAMETERS_V2@@@Z; PE export.
[[nodiscard]] inline std::int32_t global_GetPrecisionTouchPadConfiguration(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76940U)));
    return target(p0);
}

// RVA 0x76960; ?SetPrecisionTouchPadConfiguration@@YAHPEAUtagTOUCHPAD_PARAMETERS_V2@@@Z; PE export.
[[nodiscard]] inline std::int32_t global_SetPrecisionTouchPadConfiguration(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76960U)));
    return target(p0);
}

// RVA 0x76C3C; ?DisableDpiCursorScaling@Cursor@InputTraceLogging@@SAXXZ; PDB internal.
inline void Cursor_DisableDpiCursorScaling() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76C3CU)));
    target();
}

// RVA 0x76CC0; ?SetThreadCursorCreationScaling@@YAKK@Z; PE export.
[[nodiscard]] inline std::uint32_t global_SetThreadCursorCreationScaling(std::uint32_t p0) {
    using Fn = std::uint32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76CC0U)));
    return target(p0);
}

// RVA 0x771F8; ?xxxCBCommandHandler@@YAJPEAUtagCBox@@KPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxCBCommandHandler(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x771F8U)));
    return target(p0, p1, p2);
}

// RVA 0x7731C; ?xxxCBCompleteEditWindow@@YAXPEAUtagCBox@@@Z; PDB internal.
inline void global_xxxCBCompleteEditWindow(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7731CU)));
    target(p0);
}

// RVA 0x774F4; ?xxxCBGetFocusHelper@@YAXPEAUtagCBox@@@Z; PDB internal.
inline void global_xxxCBGetFocusHelper(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x774F4U)));
    target(p0);
}

// RVA 0x7758C; ?xxxCBGetTextHelper@@YAJPEAUtagCBox@@HPEAGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxCBGetTextHelper(void* p0, std::int32_t p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7758CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x776CC; ?xxxCBInternalUpdateEditWindow@@YAXPEAUtagCBox@@PEAUHDC__@@@Z; PDB internal.
inline void global_xxxCBInternalUpdateEditWindow(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x776CCU)));
    target(p0, p1);
}

// RVA 0x77CEC; ?xxxCBInvertStaticWindow@@YAXPEAUtagCBox@@HPEAUHDC__@@@Z; PDB internal.
inline void global_xxxCBInvertStaticWindow(void* p0, std::int32_t p1, void* p2) {
    using Fn = void (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77CECU)));
    target(p0, p1, p2);
}

// RVA 0x77D2C; ?xxxCBKillFocusHelper@@YAXPEAUtagCBox@@@Z; PDB internal.
inline void global_xxxCBKillFocusHelper(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77D2CU)));
    target(p0);
}

// RVA 0x77E14; ?xxxCBPaint@@YAXPEAUtagCBox@@PEAUHDC__@@@Z; PDB internal.
inline void global_xxxCBPaint(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77E14U)));
    target(p0, p1);
}

// RVA 0x77F44; ?xxxCBShowListBoxWindow@@YAXPEAUtagCBox@@H@Z; PDB internal.
inline void global_xxxCBShowListBoxWindow(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77F44U)));
    target(p0, p1);
}

// RVA 0x78230; ?xxxCBUpdateListBoxWindow@@YAXPEAUtagCBox@@H@Z; PDB internal.
inline void global_xxxCBUpdateListBoxWindow(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78230U)));
    target(p0, p1);
}

// RVA 0x78608; ?CBNcCreateHandler@@YAJPEAUtagCBox@@PEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CBNcCreateHandler(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78608U)));
    return target(p0, p1);
}

// RVA 0x78A48; ?xxxCBPosition@@YAXPEAUtagCBox@@@Z; PDB internal.
inline void global_xxxCBPosition(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78A48U)));
    target(p0);
}

// RVA 0x78AC0; ?xxxCBSetEditItemHeight@@YAJPEAUtagCBox@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxCBSetEditItemHeight(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78AC0U)));
    return target(p0, p1);
}

// RVA 0x78C28; ?xxxCBSetFontHandler@@YAXPEAUtagCBox@@PEAXH@Z; PDB internal.
inline void global_xxxCBSetFontHandler(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78C28U)));
    target(p0, p1, p2);
}

// RVA 0x78CC4; ?ConnectConv@@YAPEAUtagCL_CONV_INFO@@PEAUtagCL_INSTANCE_INFO@@GGPEAUHWND__@@1PEAUtagCONVCONTEXT@@PEAUHCONVLIST__@@K@Z; PDB internal.
[[nodiscard]] inline void* global_ConnectConv(void* p0, std::uint16_t p1, std::uint16_t p2, void* p3, void* p4, void* p5, void* p6, std::uint32_t p7) {
    using Fn = void* (*)(void*, std::uint16_t, std::uint16_t, void*, void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78CC4U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x79034; ?DisconnectConv@@YAXPEAUtagCONV_INFO@@@Z; PDB internal.
inline void global_DisconnectConv(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79034U)));
    target(p0);
}

// RVA 0x79060; ?WaitForZombieTerminate@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WaitForZombieTerminate(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79060U)));
    return target(p0);
}

// RVA 0x79860; ?ExitWindowsThread@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ExitWindowsThread(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79860U)));
    return target(p0);
}

// RVA 0x7A1FC; ?CheckForQueuedMessages@@YAHPEAUtagCONV_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckForQueuedMessages(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A1FCU)));
    return target(p0);
}

// RVA 0x7A508; ?ProcessTerminateMsg@@YAXPEAUtagCONV_INFO@@PEAUHWND__@@@Z; PDB internal.
inline void global_ProcessTerminateMsg(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A508U)));
    target(p0, p1);
}

// RVA 0x7A534; ?FixupDdeExecuteIfNecessary@@YAHPEAPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FixupDdeExecuteIfNecessary(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A534U)));
    return target(p0, p1);
}

// RVA 0x7A76C; ?_ClientCopyDDEOut2@@YAHPEAUtagINTDDEINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__ClientCopyDDEOut2(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A76CU)));
    return target(p0);
}

// RVA 0x7A840; ?_ClientFreeDDEHandle@@YAHPEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__ClientFreeDDEHandle(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A840U)));
    return target(p0, p1);
}

// RVA 0x7AA04; ?ExpandRectByNonClientSize@@YAXPEBUtagWND@@IPEAUtagRECT@@@Z; PDB internal.
inline void global_ExpandRectByNonClientSize(const void* p0, std::uint32_t p1, void* p2) {
    using Fn = void (*)(const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AA04U)));
    target(p0, p1, p2);
}

// RVA 0x7AD0C; ?SendMessageFontToDescendants@@YAXPEAUtagWND@@PEAUHFONT__@@@Z; PDB internal.
inline void global_SendMessageFontToDescendants(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AD0CU)));
    target(p0, p1);
}

// RVA 0x7B69C; ?ECEnableDisableIME@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_ECEnableDisableIME(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B69CU)));
    target(p0);
}

// RVA 0x7BB98; ?ECImmSetCompositionFont@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_ECImmSetCompositionFont(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BB98U)));
    target(p0);
}

// RVA 0x7BC68; ?ECIsCharNumeric@@YAHPEAUtagED@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECIsCharNumeric(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BC68U)));
    return target(p0, p1);
}

// RVA 0x7BCF8; ?ECNcDestroyHandler@@YAXPEAUtagWND@@PEAUtagED@@@Z; PDB internal.
inline void global_ECNcDestroyHandler(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BCF8U)));
    target(p0, p1);
}

// RVA 0x7BE40; ?ECResultStrHandler@@YAHPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECResultStrHandler(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BE40U)));
    return target(p0);
}

// RVA 0x7BF5C; ?ECSetCaretHandler@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_ECSetCaretHandler(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BF5CU)));
    target(p0);
}

// RVA 0x7C0AC; ?ECSetPasswordChar@@YAXPEAUtagED@@I@Z; PDB internal.
inline void global_ECSetPasswordChar(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C0ACU)));
    target(p0, p1);
}

// RVA 0x7C188; ?EcImeGetDocFeedMax@@YAKPEAUtagED@@PEAD@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_EcImeGetDocFeedMax(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C188U)));
    return target(p0, p1);
}

// RVA 0x7C1D0; ?EcImeGetDocFeedMin@@YAKPEAUtagED@@PEAD@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_EcImeGetDocFeedMin(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C1D0U)));
    return target(p0, p1);
}

// RVA 0x7C480; ?GetNegABCwidthInfo@@YAHPEAUtagED@@PEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetNegABCwidthInfo(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C480U)));
    return target(p0, p1);
}

// RVA 0x7C558; ?HanjaKeyHandler@@YAHPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HanjaKeyHandler(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C558U)));
    return target(p0);
}

// RVA 0x7C66C; ?DbcsCombine@@YAGPEAUHWND__@@G@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_DbcsCombine(void* p0, std::uint16_t p1) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C66CU)));
    return target(p0, p1);
}

// RVA 0x7C700; ?ECAdjustIchNext@@YAKPEAUtagED@@PEADK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECAdjustIchNext(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C700U)));
    return target(p0, p1, p2);
}

// RVA 0x7C760; ?ECAnsiPrev@@YAPEADPEAUtagED@@PEAD1@Z; PDB internal.
[[nodiscard]] inline void* global_ECAnsiPrev(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C760U)));
    return target(p0, p1, p2);
}

// RVA 0x7C7E4; ?ECCchInWidth@@YAKPEAUtagED@@PEAUHDC__@@PEADKHH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECCchInWidth(void* p0, void* p1, void* p2, std::uint32_t p3, std::int32_t p4, std::int32_t p5) {
    using Fn = std::uint32_t (*)(void*, void*, void*, std::uint32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C7E4U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x7C97C; ?ECClearText@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_ECClearText(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C97CU)));
    target(p0);
}

// RVA 0x7C9CC; ?ECCopy@@YAKPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ECCopy(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C9CCU)));
    return target(p0);
}

// RVA 0x7CADC; ?ECDoIMEMenuCommand@@YAHPEAUtagED@@HPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECDoIMEMenuCommand(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CADCU)));
    return target(p0, p1, p2);
}

// RVA 0x7CD90; ?ECFindXORblks@@YAXPEAUtagBLOCK@@000@Z; PDB internal.
inline void global_ECFindXORblks(void* p0, void* p1, void* p2, void* p3) {
    using Fn = void (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CD90U)));
    target(p0, p1, p2, p3);
}

// RVA 0x7CDF8; ?ECInOutReconversionMode@@YAXPEAUtagED@@H@Z; PDB internal.
inline void global_ECInOutReconversionMode(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CDF8U)));
    target(p0, p1);
}

// RVA 0x7CE4C; ?ECIsAncestorActive@@YAHPEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECIsAncestorActive(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CE4CU)));
    return target(p0);
}

// RVA 0x7CE90; ?ECIsDBCSLeadByte@@YAHPEAUtagED@@E@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ECIsDBCSLeadByte(void* p0, std::uint8_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CE90U)));
    return target(p0, p1);
}

// RVA 0x7CED8; ?ECMenu@@YAXPEAUHWND__@@PEAUtagED@@PEAUtagPOINT@@@Z; PDB internal.
inline void global_ECMenu(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CED8U)));
    target(p0, p1, p2);
}

// RVA 0x7D538; ?GetActualNegA@@YAIPEAUHDC__@@PEAUtagED@@HPEADKHPEAUSTRIPINFO@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetActualNegA(void* p0, void* p1, std::int32_t p2, void* p3, std::uint32_t p4, std::int32_t p5, void* p6) {
    using Fn = std::uint32_t (*)(void*, void*, std::int32_t, void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D538U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x7D7CC; ?NextWordCallBack@@YAXPEAUtagED@@KHPEAK1@Z; PDB internal.
inline void global_NextWordCallBack(void* p0, std::uint32_t p1, std::int32_t p2, void* p3, void* p4) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D7CCU)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x7D930; ?<lambda_invoker_cdecl>@<lambda_0374aa0a5d1201b2358c6bce99369c58>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void lambda_0374aa0a5d1201b2358c6bce99369c58___lambda_invoker_cdecl(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D930U)));
    target(p0, p1, p2);
}

// RVA 0x7D940; ?<lambda_invoker_cdecl>@<lambda_aa194dc0bf891154933407eb98fb868a>@@CA@PEAX@Z; PDB internal.
inline void lambda_aa194dc0bf891154933407eb98fb868a___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D940U)));
    target(p0);
}

// RVA 0x7D960; ?<lambda_invoker_cdecl>@<lambda_fee8cea507d2413a58be13acfb66740a>@@CA@PEAX@Z; PDB internal.
inline void lambda_fee8cea507d2413a58be13acfb66740a___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D960U)));
    target(p0);
}

// RVA 0x7DEF8; ?MLChangeSelection@@YAXPEAUtagED@@PEAUHDC__@@KK@Z; PDB internal.
inline void global_MLChangeSelection(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DEF8U)));
    target(p0, p1, p2, p3);
}

// RVA 0x7E000; ?MLChar@@YAXPEAUtagED@@KH@Z; PDB internal.
inline void global_MLChar(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E000U)));
    target(p0, p1, p2);
}

// RVA 0x7E258; ?MLEnsureCaretVisible@@YAHPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLEnsureCaretVisible(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E258U)));
    return target(p0);
}

// RVA 0x7E3B8; ?MLIchToXYPos@@YAXPEAUtagED@@PEAUHDC__@@KHPEAUtagPOINT@@@Z; PDB internal.
inline void global_MLIchToXYPos(void* p0, void* p1, std::uint32_t p2, std::int32_t p3, void* p4) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E3B8U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x7E5F8; ?MLKeyDown@@YAXPEAUtagED@@IH@Z; PDB internal.
inline void global_MLKeyDown(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E5F8U)));
    target(p0, p1, p2);
}

// RVA 0x7ED40; ?MLKillFocus@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_MLKillFocus(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7ED40U)));
    target(p0);
}

// RVA 0x7EE04; ?MLMouseMotion@@YAXPEAUtagED@@IIPEAUtagPOINT@@@Z; PDB internal.
inline void global_MLMouseMotion(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EE04U)));
    target(p0, p1, p2, p3);
}

// RVA 0x7F154; ?MLMoveSelectionRestricted@@YAKPEAUtagED@@KH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MLMoveSelectionRestricted(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F154U)));
    return target(p0, p1, p2);
}

// RVA 0x7F154; ?SLMoveSelectionRestricted@@YAKPEAUtagED@@KH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_SLMoveSelectionRestricted(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F154U)));
    return target(p0, p1, p2);
}

// RVA 0x7F1D8; ?MLPasteText@@YAKPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MLPasteText(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F1D8U)));
    return target(p0);
}

// RVA 0x7F2F0; ?MLReplaceSel@@YAXPEAUtagED@@PEAD@Z; PDB internal.
inline void global_MLReplaceSel(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F2F0U)));
    target(p0, p1);
}

// RVA 0x7F3A8; ?MLSetFocus@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_MLSetFocus(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F3A8U)));
    target(p0);
}

// RVA 0x7FB98; ?SLCalcStringWidth@@YAHPEAUtagED@@PEAUHDC__@@KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SLCalcStringWidth(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB98U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7FC40; ?SLCalcXOffsetLeft@@YAHPEAUtagED@@PEAUHDC__@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SLCalcXOffsetLeft(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FC40U)));
    return target(p0, p1, p2);
}

// RVA 0x7FC60; ?SLCalcXOffsetSpecial@@YAHPEAUtagED@@PEAUHDC__@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SLCalcXOffsetSpecial(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FC60U)));
    return target(p0, p1, p2);
}

// RVA 0x7FD38; ?SLDrawLine@@YAXPEAUtagED@@PEAUHDC__@@HHKHH@Z; PDB internal.
inline void global_SLDrawLine(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, std::int32_t p5, std::int32_t p6) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FD38U)));
    target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x80140; ?SLGetClipRect@@YAXPEAUtagED@@PEAUHDC__@@KHPEAUtagRECT@@@Z; PDB internal.
inline void global_SLGetClipRect(void* p0, void* p1, std::uint32_t p2, std::int32_t p3, void* p4) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80140U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x80280; ?SLInsertText@@YAKPEAUtagED@@PEADK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_SLInsertText(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80280U)));
    return target(p0, p1, p2);
}

// RVA 0x80474; ?SLSetFocus@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_SLSetFocus(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80474U)));
    target(p0);
}

// RVA 0x80564; ?MLGetLine@@YAJPEAUtagED@@KKPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLGetLine(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80564U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x805F0; ?MLInsertCrCrLf@@YAHPEAUtagED@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLInsertCrCrLf(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x805F0U)));
    return target(p0);
}

// RVA 0x80840; ?MLSetHandle@@YAXPEAUtagED@@PEAX@Z; PDB internal.
inline void global_MLSetHandle(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80840U)));
    target(p0, p1);
}

// RVA 0x80904; ?MLSetSelection@@YAXPEAUtagED@@HKK@Z; PDB internal.
inline void global_MLSetSelection(void* p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void (*)(void*, std::int32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80904U)));
    target(p0, p1, p2, p3);
}

// RVA 0x809DC; ?MLSetTabStops@@YAHPEAUtagED@@IPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MLSetTabStops(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x809DCU)));
    return target(p0, p1, p2);
}

// RVA 0x80B3C; ?MLStripCrCrLf@@YAXPEAUtagED@@@Z; PDB internal.
inline void global_MLStripCrCrLf(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80B3CU)));
    target(p0);
}

// RVA 0x80C20; ?SLCreate@@YAJPEAUtagED@@PEAUtagCREATESTRUCTW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SLCreate(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80C20U)));
    return target(p0, p1);
}

// RVA 0x80CFC; ?ExtractIconFromBMP@@YAIPEAGHHHPEAPEAUHICON__@@I@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ExtractIconFromBMP(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::uint32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80CFCU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x810C0; ?ApplyFreeDataHandle@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ApplyFreeDataHandle(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x810C0U)));
    return target(p0);
}

// RVA 0x8110C; ?CopyBitmap@@YAPEAUHBITMAP__@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_CopyBitmap(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8110CU)));
    return target(p0);
}

// RVA 0x81290; ?CopyDDEData@@YAPEAXPEAXH@Z; PDB internal.
[[nodiscard]] inline void* global_CopyDDEData(void* p0, std::int32_t p1) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81290U)));
    return target(p0, p1);
}

// RVA 0x81464; ?CopyPalette@@YAPEAUHPALETTE__@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_CopyPalette(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81464U)));
    return target(p0);
}

// RVA 0x81574; ?InternalFreeDataHandle@@YAHPEAUHDDEDATA__@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InternalFreeDataHandle(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81574U)));
    return target(p0, p1);
}

// RVA 0x81B20; ?LaunchHelp@@YAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LaunchHelp(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81B20U)));
    return target(p0);
}

// RVA 0x82210; ?ParseInstSpecificAtom@@YAPEAUHWND__@@GPEAG@Z; PDB internal.
[[nodiscard]] inline void* global_ParseInstSpecificAtom(std::uint16_t p0, void* p1) {
    using Fn = void* (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82210U)));
    return target(p0, p1);
}

// RVA 0x82400; ?<lambda_invoker_cdecl>@<lambda_152aa9d2a3a0648fa2fa7fcef514b376>@@CA@PEAX@Z; PDB internal.
inline void lambda_152aa9d2a3a0648fa2fa7fcef514b376___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82400U)));
    target(p0);
}

// RVA 0x82430; ?<lambda_invoker_cdecl>@<lambda_1ad7ecfab602a777ecf020873216a663>@@CA@PEAX@Z; PDB internal.
inline void lambda_1ad7ecfab602a777ecf020873216a663___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82430U)));
    target(p0);
}

// RVA 0x82460; ?<lambda_invoker_cdecl>@<lambda_5035b992506f4af81a770c5842624510>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void lambda_5035b992506f4af81a770c5842624510___lambda_invoker_cdecl(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82460U)));
    target(p0, p1, p2);
}

// RVA 0x824E0; ?<lambda_invoker_cdecl>@<lambda_d51448ba32f8ef42e59400edd4566183>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void lambda_d51448ba32f8ef42e59400edd4566183___lambda_invoker_cdecl(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x824E0U)));
    target(p0, p1, p2);
}

// RVA 0x87C10; ?LBCalcAllocNeeded@@YAHPEAUtagLBIV@@HPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBCalcAllocNeeded(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87C10U)));
    return target(p0, p1, p2);
}

// RVA 0x87C98; ?LBlstrcmpi@@YAHPEAG0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBlstrcmpi(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87C98U)));
    return target(p0, p1, p2);
}

// RVA 0x87D34; ?xxxLBBinarySearchString@@YAHPEAUtagLBIV@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBBinarySearchString(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87D34U)));
    return target(p0, p1);
}

// RVA 0x87E58; ?xxxLBResetContent@@YAHPEAUtagLBIV@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBResetContent(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87E58U)));
    return target(p0);
}

// RVA 0x87F1C; ?xxxLBSetCount@@YAHPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBSetCount(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87F1CU)));
    return target(p0, p1);
}

// RVA 0x880CC; ?xxxLBoxCtlDelete@@YAHPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBoxCtlDelete(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x880CCU)));
    return target(p0, p1);
}

// RVA 0x88430; ?LBGetDC@@YAHPEAUtagLBIV@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBGetDC(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88430U)));
    return target(p0);
}

// RVA 0x8847C; ?LBGetItemRect@@YAHPEAUtagLBIV@@HPEAUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBGetItemRect(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8847CU)));
    return target(p0, p1, p2);
}

// RVA 0x88624; ?LBGetScrollFlags@@YAKPEAUtagLBIV@@K@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_LBGetScrollFlags(void* p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88624U)));
    return target(p0, p1);
}

// RVA 0x88698; ?LBReleaseDC@@YAXPEAUtagLBIV@@@Z; PDB internal.
inline void global_LBReleaseDC(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88698U)));
    target(p0);
}

// RVA 0x88774; ?LBoxGetSelItems@@YAHPEAUtagLBIV@@HHPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBoxGetSelItems(void* p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88774U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x887E4; ?SetSelected@@YAXPEAUtagLBIV@@HHI@Z; PDB internal.
inline void global_SetSelected(void* p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x887E4U)));
    target(p0, p1, p2, p3);
}

// RVA 0x8886C; ?xxxAlterHilite@@YAXPEAUtagLBIV@@HHHHH@Z; PDB internal.
inline void global_xxxAlterHilite(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8886CU)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x88A10; ?xxxCaretDestroy@@YAXPEAUtagLBIV@@@Z; PDB internal.
inline void global_xxxCaretDestroy(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88A10U)));
    target(p0);
}

// RVA 0x88A7C; ?xxxLBButtonUp@@YAXPEAUtagLBIV@@I@Z; PDB internal.
inline void global_xxxLBButtonUp(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88A7CU)));
    target(p0, p1);
}

// RVA 0x88BE4; ?xxxLBSelRange@@YAXPEAUtagLBIV@@HHH@Z; PDB internal.
inline void global_xxxLBSelRange(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88BE4U)));
    target(p0, p1, p2, p3);
}

// RVA 0x88CBC; ?xxxLBSetSel@@YAJPEAUtagLBIV@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLBSetSel(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88CBCU)));
    return target(p0, p1, p2);
}

// RVA 0x88F30; ?xxxLBoxCtlCharInput@@YAXPEAUtagLBIV@@IH@Z; PDB internal.
inline void global_xxxLBoxCtlCharInput(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88F30U)));
    target(p0, p1, p2);
}

// RVA 0x89268; ?xxxLBoxCtlKeyInput@@YAXPEAUtagLBIV@@II@Z; PDB internal.
inline void global_xxxLBoxCtlKeyInput(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89268U)));
    target(p0, p1, p2);
}

// RVA 0x899A8; ?xxxLBoxDrawItem@@YAXPEAUtagLBIV@@HIIPEAUtagRECT@@@Z; PDB internal.
inline void global_xxxLBoxDrawItem(void* p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = void (*)(void*, std::int32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x899A8U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x89AC8; ?xxxSetISelBase@@YAXPEAUtagLBIV@@H@Z; PDB internal.
inline void global_xxxSetISelBase(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89AC8U)));
    target(p0, p1);
}

// RVA 0x89B44; ?ChopText@@YAPEAGPEAUtagWND@@HPEAG@Z; PDB internal.
[[nodiscard]] inline void* global_ChopText(void* p0, std::int32_t p1, void* p2) {
    using Fn = void* (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89B44U)));
    return target(p0, p1, p2);
}

// RVA 0x89D5C; ?DlgDirSelectHelper@@YAHPEAGHPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DlgDirSelectHelper(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89D5CU)));
    return target(p0, p1, p2);
}

// RVA 0x89F24; ?LB_CreateLBLine@@YAXPEAU_WIN32_FIND_DATAW@@PEAG@Z; PDB internal.
inline void global_LB_CreateLBLine(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89F24U)));
    target(p0, p1);
}

// RVA 0x8A028; ?xxxDlgDirListHelper@@YAHPEAUtagWND@@PEAGPEAEHHIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxDlgDirListHelper(void* p0, void* p1, void* p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5, std::int32_t p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, std::int32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A028U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x8A560; ?xxxLbDir@@YAHPEAUtagLBIV@@IPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLbDir(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A560U)));
    return target(p0, p1, p2);
}

// RVA 0x8A828; ?xxxLbInsertFile@@YAHPEAUtagLBIV@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_xxxLbInsertFile(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A828U)));
    return target(p0, p1);
}

// RVA 0x8AB48; ?LBCalcItemRowsAndColumns@@YAXPEAUtagLBIV@@@Z; PDB internal.
inline void global_LBCalcItemRowsAndColumns(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AB48U)));
    target(p0);
}

// RVA 0x8ABCC; ?LBSetTabStops@@YAHPEAUtagLBIV@@IPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBSetTabStops(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8ABCCU)));
    return target(p0, p1, p2);
}

// RVA 0x8ACD0; ?LBCalcVarITopScrollAmt@@YAHPEAUtagLBIV@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBCalcVarITopScrollAmt(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8ACD0U)));
    return target(p0, p1, p2);
}

// RVA 0x8AD60; ?LBGetVariableHeightItemHeight@@YAHPEAUtagLBIV@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBGetVariableHeightItemHeight(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AD60U)));
    return target(p0, p1);
}

// RVA 0x8ADB8; ?LBPage@@YAHPEAUtagLBIV@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LBPage(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8ADB8U)));
    return target(p0, p1, p2);
}

// RVA 0x8BABC; ?MDIActivateDlgSize@@YAXPEAUHWND__@@HH@Z; PDB internal.
inline void global_MDIActivateDlgSize(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BABCU)));
    target(p0, p1, p2);
}

// RVA 0x8BC8C; ?xxxInitActivateDlg@@YAXPEAUHWND__@@PEAUtagWND@@@Z; PDB internal.
inline void global_xxxInitActivateDlg(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BC8CU)));
    target(p0, p1);
}

// RVA 0x8BE4C; ?ArrangeWindows@@YAGPEAUHWND__@@IPEBUtagRECT@@IPEBQEAU1@P6AHPEAUHMONITOR__@@PEAUHDC__@@PEAU2@_J@Z@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_ArrangeWindows(void* p0, std::uint32_t p1, const void* p2, std::uint32_t p3, const void* p4, void* p5) {
    using Fn = std::uint16_t (*)(void*, std::uint32_t, const void*, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BE4CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x8C070; ?ByteOutsetRect@@YAXPEAUtagRECT@@@Z; PDB internal.
inline void global_ByteOutsetRect(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C070U)));
    target(p0);
}

// RVA 0x8C434; ?ScrollMDIChildren@@YAXPEAUHWND__@@HIH@Z; PDB internal.
inline void global_ScrollMDIChildren(void* p0, std::int32_t p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, std::int32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C434U)));
    target(p0, p1, p2, p3);
}

// RVA 0x8C798; ?UnmaximizeChildWindows@@YAHPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UnmaximizeChildWindows(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C798U)));
    return target(p0);
}

// RVA 0x8C93C; ?ValidatePositionableWindow@@YAPEAUtagWND@@PEAUHWND__@@PEAU1@1KPEAUtagMONITOR@@PEAK@Z; PDB internal.
[[nodiscard]] inline void* global_ValidatePositionableWindow(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = void* (*)(void*, void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C93CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x8CAAC; ?ChangeMenuAOld@@YAHPEAUHMENU__@@IPEBDII@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ChangeMenuAOld(void* p0, std::uint32_t p1, const void* p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CAACU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x8CB68; ?ChangeMenuWOld@@YAHPEAUHMENU__@@IPEBGII@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ChangeMenuWOld(void* p0, std::uint32_t p1, const void* p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CB68U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x8CC24; ?CheckMenuItemOld@@YAKPEAUHMENU__@@II@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_CheckMenuItemOld(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CC24U)));
    return target(p0, p1, p2);
}

// RVA 0x8CCA4; ?CheckMenuRadioItemOld@@YAHPEAUHMENU__@@IIII@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckMenuRadioItemOld(void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CCA4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x8CE68; ?DrawMenuBarTempOld@@YAHPEAUHWND__@@PEAUHDC__@@PEBUtagRECT@@PEAUHMENU__@@PEAUHFONT__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DrawMenuBarTempOld(void* p0, void* p1, const void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CE68U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x8CEDC; ?SetMenuItemBitmapsOld@@YAHPEAUHMENU__@@IIPEAUHBITMAP__@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SetMenuItemBitmapsOld(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CEDCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x8CFC0; ?AddRef@tagMNIDROPTARGET@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t tagMNIDROPTARGET_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CFC0U)));
    return target(self);
}

// RVA 0x8D010; ?DragLeave@tagMNIDROPTARGET@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t tagMNIDROPTARGET_DragLeave(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D010U)));
    return target(self);
}

// RVA 0x8D260; ?QueryInterface@tagMNIDROPTARGET@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t tagMNIDROPTARGET_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D260U)));
    return target(self, p0, p1);
}

// RVA 0x8D2E0; ?Release@tagMNIDROPTARGET@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t tagMNIDROPTARGET_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D2E0U)));
    return target(self);
}

// RVA 0x8D3F0; ?GetThreadMenuState@Menus@@YAPEAUtagUMENUSTATE@@XZ; PDB internal.
[[nodiscard]] inline void* Menus_GetThreadMenuState(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D3F0U)));
    return target(self);
}

// RVA 0x8D414; ?HiliteMenuItem@Menus@@YA_NPEAUHWND__@@PEAUHMENU__@@II@Z; PDB internal.
[[nodiscard]] inline bool Menus_HiliteMenuItem(void* self, void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = bool (*)(void*, void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D414U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8D5CC; ?EndMenu@Menus@@YAXPEAUtagUMENUSTATE@@@Z; PDB internal.
inline void Menus_EndMenu(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D5CCU)));
    target(self, p0);
}

// RVA 0x8D84C; ?GetItemAt@Menus@@YAPEAUtagUITEM@@PEAUtagUMENU@@I@Z; PDB internal.
[[nodiscard]] inline void* Menus_GetItemAt(void* self, void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D84CU)));
    return target(self, p0, p1);
}

// RVA 0x8D888; ?GetItemInfo@Menus@@YA_NPEAUHMENU__@@I_NPEAUtagMENUITEMINFOW@@1@Z; PDB internal.
[[nodiscard]] inline bool Menus_GetItemInfo(void* self, void* p0, std::uint32_t p1, bool p2, void* p3, bool p4) {
    using Fn = bool (*)(void*, void*, std::uint32_t, bool, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D888U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8DAAC; ?GetMenu@Menus@@YAPEAUHMENU__@@PEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline void* Menus_GetMenu(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DAACU)));
    return target(self, p0);
}

// RVA 0x8DB08; ?GetMenuInfo@Menus@@YA_NPEAUHMENU__@@PEAUtagMENUINFO@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_GetMenuInfo(void* self, void* p0, void* p1) {
    using Fn = bool (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DB08U)));
    return target(self, p0, p1);
}

// RVA 0x8DBAC; ?GetMenuItemCount@Menus@@YAHPEAUHMENU__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Menus_GetMenuItemCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DBACU)));
    return target(self, p0);
}

// RVA 0x8DBE0; ?GetMenuItemID@Menus@@YAIPEAUHMENU__@@H@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Menus_GetMenuItemID(void* self, void* p0, std::int32_t p1) {
    using Fn = std::uint32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DBE0U)));
    return target(self, p0, p1);
}

// RVA 0x8DC38; ?GetMenuState@Menus@@YAIPEAUHMENU__@@II@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Menus_GetMenuState(void* self, void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DC38U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8DCD4; ?GetSubMenu@Menus@@YAPEAUHMENU__@@PEAU2@H@Z; PDB internal.
[[nodiscard]] inline void* Menus_GetSubMenu(void* self, void* p0, std::int32_t p1) {
    using Fn = void* (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DCD4U)));
    return target(self, p0, p1);
}

// RVA 0x8DD24; ?IsValidHandle@Menus@@YA_NPEAUHMENU__@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_IsValidHandle(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DD24U)));
    return target(self, p0);
}

// RVA 0x8DD68; ?SetMenu@Menus@@YA_NPEAUHWND__@@PEAUHMENU__@@_N@Z; PDB internal.
[[nodiscard]] inline bool Menus_SetMenu(void* self, void* p0, void* p1, bool p2) {
    using Fn = bool (*)(void*, void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DD68U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8E03C; ?AdjustShownMenuForDelete@Menus@@YAXPEAUHMENU__@@I@Z; PDB internal.
inline void Menus_AdjustShownMenuForDelete(void* self, void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E03CU)));
    target(self, p0, p1);
}

// RVA 0x8E0C0; ?AdjustShownMenuForInsert@Menus@@YAXPEAUHMENU__@@I@Z; PDB internal.
inline void Menus_AdjustShownMenuForInsert(void* self, void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E0C0U)));
    target(self, p0, p1);
}

// RVA 0x8E318; ?DeleteMenu@Menus@@YA_NPEAUHMENU__@@II@Z; PDB internal.
[[nodiscard]] inline bool Menus_DeleteMenu(void* self, void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = bool (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E318U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8E4F8; ?GetItemIndex@Menus@@YAIPEAUtagUMENU@@PEAUtagUITEM@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Menus_GetItemIndex(void* self, void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E4F8U)));
    return target(self, p0, p1);
}

// RVA 0x8E550; ?InsertMenuItemW@Menus@@YA_NPEAUHMENU__@@I_NPEBUtagMENUITEMINFOW@@K@Z; PDB internal.
[[nodiscard]] inline bool Menus_InsertMenuItemW(void* self, void* p0, std::uint32_t p1, bool p2, const void* p3, std::uint32_t p4) {
    using Fn = bool (*)(void*, void*, std::uint32_t, bool, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E550U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8E928; ?RemoveMenu@Menus@@YA_NPEAUHMENU__@@II@Z; PDB internal.
[[nodiscard]] inline bool Menus_RemoveMenu(void* self, void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = bool (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E928U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8EA88; ?SetMenuContextHelpId@Menus@@YA_NPEAUHMENU__@@K@Z; PDB internal.
[[nodiscard]] inline bool Menus_SetMenuContextHelpId(void* self, void* p0, std::uint32_t p1) {
    using Fn = bool (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EA88U)));
    return target(self, p0, p1);
}

// RVA 0x8EADC; ?SetMenuInfo@Menus@@YA_NPEAUHMENU__@@PEBUtagMENUINFO@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_SetMenuInfo(void* self, void* p0, const void* p1) {
    using Fn = bool (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EADCU)));
    return target(self, p0, p1);
}

// RVA 0x8EB78; ?SetMenuItemInfoW@Menus@@YA_NPEAUHMENU__@@I_NPEBUtagMENUITEMINFOW@@K@Z; PDB internal.
[[nodiscard]] inline bool Menus_SetMenuItemInfoW(void* self, void* p0, std::uint32_t p1, bool p2, const void* p3, std::uint32_t p4) {
    using Fn = bool (*)(void*, void*, std::uint32_t, bool, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EB78U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8ED1C; ?ThunkedMenuItemInfo@Menus@@YAHPEAUHMENU__@@IHHPEAUtagMENUITEMINFOW@@PEBU_UNICODE_STRING@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Menus_ThunkedMenuItemInfo(void* self, void* p0, std::uint32_t p1, std::int32_t p2, std::int32_t p3, void* p4, const void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::int32_t, std::int32_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8ED1CU)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x8EDD0; ?UpdateShownMenu@Menus@@YAXPEAUHMENU__@@@Z; PDB internal.
inline void Menus_UpdateShownMenu(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EDD0U)));
    target(self, p0);
}

// RVA 0x8F0B0; ?ApplyMenuItemInfoRightOrder@Menus@@YAXPEAUHMENU__@@KPEAUtagMENUITEMINFOW@@@Z; PDB internal.
inline void Menus_ApplyMenuItemInfoRightOrder(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = void (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F0B0U)));
    target(self, p0, p1, p2);
}

// RVA 0x8F104; ?CheckMenuRadioItem@Menus@@YA_NPEAUHMENU__@@IIII@Z; PDB internal.
[[nodiscard]] inline bool Menus_CheckMenuRadioItem(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = bool (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F104U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8F25C; ?CalcMenuBar@Menus@@YAIPEAUHWND__@@HHHPEBUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Menus_CalcMenuBar(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, const void* p4) {
    using Fn = std::uint32_t (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F25CU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8F52C; ?Compute@Menus@@YAHPEAUtagUMENU@@PEAUHWND__@@HHH1@Z; PDB internal.
[[nodiscard]] inline std::int32_t Menus_Compute(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F52CU)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x9048C; ?ComputeBar@Menus@@YAHPEAUtagUMENU@@PEAUHWND__@@HHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t Menus_ComputeBar(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9048CU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x9061C; ?GetMenuBarInfo@Menus@@YA_NPEAUHWND__@@JJPEAUtagMENUBARINFO@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_GetMenuBarInfo(void* self, void* p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = bool (*)(void*, void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9061CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x90CE8; ?GetMenuItemRect@Menus@@YA_NPEAUHWND__@@PEAUHMENU__@@IPEAUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_GetMenuItemRect(void* self, void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = bool (*)(void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90CE8U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x90F54; ?ItemSize@Menus@@YA_NPEAUtagUMENU@@PEAUHWND__@@PEAUHDC__@@PEAUtagUITEM@@_NIKPEAK5555PEAH64@Z; PDB internal.
[[nodiscard]] inline bool Menus_ItemSize(void* self, void* p0, void* p1, void* p2, void* p3, bool p4, std::uint32_t p5, std::uint32_t p6, void* p7, void* p8, void* p9, void* p10, void* p11, void* p12, void* p13, bool p14) {
    using Fn = bool (*)(void*, void*, void*, void*, void*, bool, std::uint32_t, std::uint32_t, void*, void*, void*, void*, void*, void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90F54U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
}

// RVA 0x919B4; ?RecomputeBarIfNeeded@Menus@@YAXPEAUtagUMENU@@PEAUHWND__@@@Z; PDB internal.
inline void Menus_RecomputeBarIfNeeded(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x919B4U)));
    target(self, p0, p1);
}

// RVA 0x91D50; ?CreateMenu@Menus@@YAPEAUHMENU__@@_N@Z; PDB internal.
[[nodiscard]] inline void* Menus_CreateMenu(void* self, bool p0) {
    using Fn = void* (*)(void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91D50U)));
    return target(self, p0);
}

// RVA 0x92888; ?DrawItem@Menus@@YAXPEAUHDC__@@PEAUtagUMENU@@PEAUtagUITEM@@IHH_NPEAUHWND__@@43@Z; PDB internal.
inline void Menus_DrawItem(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, std::int32_t p4, std::int32_t p5, bool p6, void* p7, void* p8, bool p9) {
    using Fn = void (*)(void*, void*, void*, void*, std::uint32_t, std::int32_t, std::int32_t, bool, void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92888U)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x93ACC; ?DrawMenu@Menus@@YAXPEAUHDC__@@PEAUtagUMENU@@HH_NPEAUHWND__@@2I3@Z; PDB internal.
inline void Menus_DrawMenu(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3, bool p4, void* p5, bool p6, std::uint32_t p7, void* p8) {
    using Fn = void (*)(void*, void*, void*, std::int32_t, std::int32_t, bool, void*, bool, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93ACCU)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x93F8C; ?DrawMenuBar@Menus@@YA_NPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_DrawMenuBar(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93F8CU)));
    return target(self, p0);
}

// RVA 0x947A4; ?InvalidateUAHCachedItem@Menus@@YAXPEAUHMENU__@@IK@Z; PDB internal.
inline void Menus_InvalidateUAHCachedItem(void* self, void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x947A4U)));
    target(self, p0, p1, p2);
}

// RVA 0x94840; ?InvertItem@Menus@@YAXPEAUtagUMENUSTATE@@PEAUtagUMENU@@HPEAUHWND__@@_N3@Z; PDB internal.
inline void Menus_InvertItem(void* self, void* p0, void* p1, std::int32_t p2, void* p3, bool p4, bool p5) {
    using Fn = void (*)(void*, void*, void*, std::int32_t, void*, bool, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94840U)));
    target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x94AB0; ?PaintMenuBar@Menus@@YAIPEAUHWND__@@PEAUHDC__@@HHHK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Menus_PaintMenuBar(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5) {
    using Fn = std::uint32_t (*)(void*, void*, void*, std::int32_t, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94AB0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x95044; ?RestampUAHCacheGeneration@Menus@@YAXPEAUtagUMENU@@K@Z; PDB internal.
inline void Menus_RestampUAHCacheGeneration(void* self, void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95044U)));
    target(self, p0, p1);
}

// RVA 0x95300; ?ShiftUAHCacheForInsert@Menus@@YAXPEAUHMENU__@@IK@Z; PDB internal.
inline void Menus_ShiftUAHCacheForInsert(void* self, void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95300U)));
    target(self, p0, p1, p2);
}

// RVA 0x95A38; ?UAHEnsureThemedMenu@Menus@@YA_NPEAUtagUMENU@@PEAUHWND__@@PEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_UAHEnsureThemedMenu(void* self, void* p0, void* p1, void* p2) {
    using Fn = bool (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95A38U)));
    return target(self, p0, p1, p2);
}

// RVA 0x95B78; ?UAHInvalidateMenu@Menus@@YAXPEAUHMENU__@@@Z; PDB internal.
inline void Menus_UAHInvalidateMenu(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95B78U)));
    target(self, p0);
}

// RVA 0x95C0C; ?UAHMeasureMenuItem@Menus@@YA_NPEAUtagUMENU@@PEAUHWND__@@PEAUHDC__@@PEAUtagUITEM@@IPEAUtagMEASUREITEMSTRUCT@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_UAHMeasureMenuItem(void* self, void* p0, void* p1, void* p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = bool (*)(void*, void*, void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95C0CU)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x96028; ?UAHPaintPopupNC@Menus@@YA_NPEAUtagUMENU@@PEAUHWND__@@1PEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_UAHPaintPopupNC(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96028U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x96428; ?UAHRemoveMenuTree@Menus@@YAXPEAUtagUMENU@@@Z; PDB internal.
inline void Menus_UAHRemoveMenuTree(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96428U)));
    target(self, p0);
}

// RVA 0x96810; ?DestroyMenu@Menus@@YA_NPEAUHMENU__@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_DestroyMenu(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96810U)));
    return target(self, p0);
}

// RVA 0x968F8; ?CharFilter@Menus@@YAXPEAUtagUPOPUPMENU@@PEAUtagUMENUSTATE@@I@Z; PDB internal.
inline void Menus_CharFilter(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = void (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x968F8U)));
    target(self, p0, p1, p2);
}

// RVA 0x96B18; ?FindChar@Menus@@YAIPEAUtagUMENU@@IHPEAH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Menus_FindChar(void* self, void* p0, std::uint32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96B18U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x96CD4; ?FindItemInColumn@Menus@@YAIPEAUtagUMENU@@IH_N@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Menus_FindItemInColumn(void* self, void* p0, std::uint32_t p1, std::int32_t p2, bool p3) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, std::int32_t, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96CD4U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x96DD8; ?FindNextValidItem@Menus@@YAIPEAUtagUMENU@@HHI@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Menus_FindNextValidItem(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96DD8U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x97004; ?KeyFilter@Menus@@YAXPEAUtagUPOPUPMENU@@PEAUtagUMENUSTATE@@I@Z; PDB internal.
inline void Menus_KeyFilter(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = void (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97004U)));
    target(self, p0, p1, p2);
}

// RVA 0x97678; ?SwitchToAlternateMenu@Menus@@YA_NPEAUtagUPOPUPMENU@@PEAUtagUMENUSTATE@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_SwitchToAlternateMenu(void* self, void* p0, void* p1) {
    using Fn = bool (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97678U)));
    return target(self, p0, p1);
}

// RVA 0x97A60; ?ArmAutoDismissTimer@Menus@@YAXPEAUtagUPOPUPMENU@@PEAUtagUMENUSTATE@@@Z; PDB internal.
inline void Menus_ArmAutoDismissTimer(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97A60U)));
    target(self, p0, p1);
}

// RVA 0x97CB4; ?ClearMenuCaptureLock@Menus@@YAXXZ; PDB internal.
inline void Menus_ClearMenuCaptureLock(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97CB4U)));
    target(self);
}

// RVA 0x97CD8; ?CloseHierarchy@Menus@@YAXPEAUtagUPOPUPMENU@@PEAUtagUMENUSTATE@@@Z; PDB internal.
inline void Menus_CloseHierarchy(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97CD8U)));
    target(self, p0, p1);
}

// RVA 0x97EA0; ?CompletePopupFade@Menus@@YAXPEAUHWND__@@@Z; PDB internal.
inline void Menus_CompletePopupFade(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97EA0U)));
    target(self, p0);
}

// RVA 0x98078; ?DoCommand@Menus@@YAXPEAUtagUPOPUPMENU@@PEAUtagUMENUSTATE@@IPEAUHMENU__@@@Z; PDB internal.
inline void Menus_DoCommand(void* self, void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = void (*)(void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98078U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x98970; ?HandleMessages@Menus@@YA_NPEAUtagMSG@@PEAUtagUMENUSTATE@@PEAUtagUPOPUPMENU@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_HandleMessages(void* self, void* p0, void* p1, void* p2) {
    using Fn = bool (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98970U)));
    return target(self, p0, p1, p2);
}

// RVA 0x996A8; ?IsPopupWindowAssociated@Menus@@YA_NPEAUHWND__@@PEAUtagUPOPUPMENU@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_IsPopupWindowAssociated(void* self, void* p0, void* p1) {
    using Fn = bool (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x996A8U)));
    return target(self, p0, p1);
}

// RVA 0x99874; ?MNDragLeave@Menus@@YA_NXZ; PDB internal.
[[nodiscard]] inline bool Menus_MNDragLeave(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99874U)));
    return target(self);
}

// RVA 0x998D8; ?MNDragOver@Menus@@YA_NPEAUtagPOINT@@PEAUtagMNDRAGOVERINFO@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_MNDragOver(void* self, void* p0, void* p1) {
    using Fn = bool (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x998D8U)));
    return target(self, p0, p1);
}

// RVA 0x999F0; ?NotifyPopupEnd@Menus@@YAXPEAUtagUPOPUPMENU@@@Z; PDB internal.
inline void Menus_NotifyPopupEnd(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x999F0U)));
    target(self, p0);
}

// RVA 0x99A74; ?OpenHierarchy@Menus@@YAXPEAUtagUPOPUPMENU@@PEAUtagUMENUSTATE@@@Z; PDB internal.
inline void Menus_OpenHierarchy(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99A74U)));
    target(self, p0, p1);
}

// RVA 0x9A760; ?ReleaseMenuCapture@Menus@@YAXPEAUtagUMENUSTATE@@@Z; PDB internal.
inline void Menus_ReleaseMenuCapture(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A760U)));
    target(self, p0);
}

// RVA 0x9A98C; ?RunMenuLoop@Menus@@YAHPEAUtagUMENUSTATE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Menus_RunMenuLoop(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A98CU)));
    return target(self, p0);
}

// RVA 0x9ADBC; ?ScrollMenu@Menus@@YA_NPEAUtagUPOPUPMENU@@H@Z; PDB internal.
[[nodiscard]] inline bool Menus_ScrollMenu(void* self, void* p0, std::int32_t p1) {
    using Fn = bool (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9ADBCU)));
    return target(self, p0, p1);
}

// RVA 0x9AE28; ?SelectMenuItem@Menus@@YAXPEAUtagUPOPUPMENU@@PEAUtagUMENUSTATE@@I@Z; PDB internal.
inline void Menus_SelectMenuItem(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = void (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AE28U)));
    target(self, p0, p1, p2);
}

// RVA 0x9B28C; ?SendMenuModeSetCursor@Menus@@YAXPEAUHWND__@@@Z; PDB internal.
inline void Menus_SendMenuModeSetCursor(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B28CU)));
    target(self, p0);
}

// RVA 0x9B4E4; ?SetMenuCapture@Menus@@YA_NPEAUtagUPOPUPMENU@@PEAUtagUMENUSTATE@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_SetMenuCapture(void* self, void* p0, void* p1) {
    using Fn = bool (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B4E4U)));
    return target(self, p0, p1);
}

// RVA 0x9C4B4; ?MenuWindowSizeFromClient@Menus@@YAXKKIHHPEAH0@Z; PDB internal.
inline void Menus_MenuWindowSizeFromClient(void* self, std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, std::int32_t p3, std::int32_t p4, void* p5, void* p6) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C4B4U)));
    target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x9C588; ?StepPopupFade@Menus@@YA_NPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_StepPopupFade(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C588U)));
    return target(self, p0);
}

// RVA 0x9C60C; ?TrackPopupMenuExWorker@Menus@@YAHPEAUHMENU__@@IHHPEAUHWND__@@PEBUtagTPMPARAMS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Menus_TrackPopupMenuExWorker(void* self, void* p0, std::uint32_t p1, std::int32_t p2, std::int32_t p3, void* p4, const void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::int32_t, std::int32_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C60CU)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x9D8B8; ?SendMenuSelect@Menus@@YAXPEAUHWND__@@0PEAUtagUMENU@@HPEAUtagUMENUSTATE@@@Z; PDB internal.
inline void Menus_SendMenuSelect(void* self, void* p0, void* p1, void* p2, std::int32_t p3, void* p4) {
    using Fn = void (*)(void*, void*, void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D8B8U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0x9D9E4; ?SendMenuSelect@Menus@@YAXPEAUHWND__@@PEAUHMENU__@@IPEAUtagUMENUSTATE@@@Z; PDB internal.
inline void Menus_SendMenuSelect_2(void* self, void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = void (*)(void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D9E4U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x9DA3C; ?AllocMenuState@Menus@@YAPEAUtagUMENUSTATE@@PEAUtagUPOPUPMENU@@@Z; PDB internal.
[[nodiscard]] inline void* Menus_AllocMenuState(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DA3CU)));
    return target(self, p0);
}

// RVA 0x9DB0C; ?AllocPopup@Menus@@YAPEAUtagUPOPUPMENU@@XZ; PDB internal.
[[nodiscard]] inline void* Menus_AllocPopup(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DB0CU)));
    return target(self);
}

// RVA 0x9DBD8; ?EndMenuState@Menus@@YAX_NPEAUtagUMENUSTATE@@@Z; PDB internal.
inline void Menus_EndMenuState(void* self, bool p0, void* p1) {
    using Fn = void (*)(void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DBD8U)));
    target(self, p0, p1);
}

// RVA 0x9DCF4; ?FlushDestroyedPopups@Menus@@YAXPEAUtagUPOPUPMENU@@@Z; PDB internal.
inline void Menus_FlushDestroyedPopups(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DCF4U)));
    target(self, p0);
}

// RVA 0x9DD78; ?FreeMenuState@Menus@@YAXPEAUtagUMENUSTATE@@@Z; PDB internal.
inline void Menus_FreeMenuState(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DD78U)));
    target(self, p0);
}

// RVA 0x9DF0C; ?FreePopup@Menus@@YAXPEAUtagUPOPUPMENU@@@Z; PDB internal.
inline void Menus_FreePopup(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DF0CU)));
    target(self, p0);
}

// RVA 0x9DFE0; ?MNUnlinkDelayedFreePopups@Menus@@YAXPEAUtagUPOPUPMENU@@@Z; PDB internal.
inline void Menus_MNUnlinkDelayedFreePopups(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DFE0U)));
    target(self, p0);
}

// RVA 0x9E028; ?PositionSysMenu@Menus@@YAXPEAUHWND__@@PEAUtagUMENU@@@Z; PDB internal.
inline void Menus_PositionSysMenu(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E028U)));
    target(self, p0, p1);
}

// RVA 0x9EDCC; ?CheckMenuItem@Menus@@YAKPEAUHMENU__@@II@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Menus_CheckMenuItem(void* self, void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EDCCU)));
    return target(self, p0, p1, p2);
}

// RVA 0x9EE88; ?EnableMenuItem@Menus@@YAKPEAUHMENU__@@II@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Menus_EnableMenuItem(void* self, void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EE88U)));
    return target(self, p0, p1, p2);
}

// RVA 0x9EF54; ?GetMenuDefaultItem@Menus@@YAIPEAUHMENU__@@II@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Menus_GetMenuDefaultItem(void* self, void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EF54U)));
    return target(self, p0, p1, p2);
}

// RVA 0x9F018; ?GetSystemMenu@Menus@@YAPEAUHMENU__@@PEAUHWND__@@_N@Z; PDB internal.
[[nodiscard]] inline void* Menus_GetSystemMenu(void* self, void* p0, bool p1) {
    using Fn = void* (*)(void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F018U)));
    return target(self, p0, p1);
}

// RVA 0x9F240; ?MDIAddSysMenu@Menus@@YA_NPEAUHMENU__@@PEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_MDIAddSysMenu(void* self, void* p0, void* p1) {
    using Fn = bool (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F240U)));
    return target(self, p0, p1);
}

// RVA 0x9F404; ?MDIRemoveSysMenu@Menus@@YA_NPEAUHMENU__@@PEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_MDIRemoveSysMenu(void* self, void* p0, void* p1) {
    using Fn = bool (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F404U)));
    return target(self, p0, p1);
}

// RVA 0x9F5EC; ?SetMenuDefaultItem@Menus@@YA_NPEAUHMENU__@@II@Z; PDB internal.
[[nodiscard]] inline bool Menus_SetMenuDefaultItem(void* self, void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = bool (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F5ECU)));
    return target(self, p0, p1, p2);
}

// RVA 0x9F7A4; ?SysMenuCanClose@Menus@@YAHPEAUtagWND@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Menus_SysMenuCanClose(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F7A4U)));
    return target(self, p0);
}

// RVA 0x9F91C; ?DeleteItemOp@Menus@@YA_NPEAUHMENU__@@IK_N@Z; PDB internal.
[[nodiscard]] inline bool Menus_DeleteItemOp(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, bool p3) {
    using Fn = bool (*)(void*, void*, std::uint32_t, std::uint32_t, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F91CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x9F9A4; ?DestroyMenuHandle@Menus@@YA_NPEAUHMENU__@@_N@Z; PDB internal.
[[nodiscard]] inline bool Menus_DestroyMenuHandle(void* self, void* p0, bool p1) {
    using Fn = bool (*)(void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F9A4U)));
    return target(self, p0, p1);
}

// RVA 0x9FA1C; ?SetItemLayout@Menus@@YA_NPEAUHMENU__@@IKKKKKKHH@Z; PDB internal.
[[nodiscard]] inline bool Menus_SetItemLayout(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, std::uint32_t p6, std::uint32_t p7, std::int32_t p8, std::int32_t p9) {
    using Fn = bool (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FA1CU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x9FAC4; ?SetItemState@Menus@@YA_NPEAUtagUMENU@@PEAUtagUITEM@@I@Z; PDB internal.
[[nodiscard]] inline bool Menus_SetItemState(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = bool (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FAC4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x9FAE8; ?SetItemStateByIndex@Menus@@YA_NPEAUHMENU__@@II@Z; PDB internal.
[[nodiscard]] inline bool Menus_SetItemStateByIndex(void* self, void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = bool (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FAE8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x9FBE4; ?SetItemTypeAndState@Menus@@YA_NPEAUtagUMENU@@PEAUtagUITEM@@II@Z; PDB internal.
[[nodiscard]] inline bool Menus_SetItemTypeAndState(void* self, void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = bool (*)(void*, void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FBE4U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x9FD40; ?SetMenuInfoData@Menus@@YA_NPEAUHMENU__@@PEBUtagMENUINFO@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_SetMenuInfoData(void* self, void* p0, const void* p1) {
    using Fn = bool (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FD40U)));
    return target(self, p0, p1);
}

// RVA 0x9FF18; ?SetMenuLayout@Menus@@YA_NPEAUHMENU__@@KKKKGKKK@Z; PDB internal.
[[nodiscard]] inline bool Menus_SetMenuLayout(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, std::uint16_t p5, std::uint32_t p6, std::uint32_t p7, std::uint32_t p8) {
    using Fn = bool (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint16_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FF18U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x9FFBC; ?SetMenuLayout@Menus@@YA_NPEAUtagUMENU@@KK@Z; PDB internal.
[[nodiscard]] inline bool Menus_SetMenuLayout_2(void* self, void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = bool (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FFBCU)));
    return target(self, p0, p1, p2);
}

// RVA 0xA0004; ?SetMenuWindow@Menus@@YA_NPEAUtagUMENU@@PEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_SetMenuWindow(void* self, void* p0, void* p1) {
    using Fn = bool (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0004U)));
    return target(self, p0, p1);
}

// RVA 0xA0088; ?SetWindowMenuBar@Menus@@YA_NPEAUHWND__@@PEAUHMENU__@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_SetWindowMenuBar(void* self, void* p0, void* p1) {
    using Fn = bool (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0088U)));
    return target(self, p0, p1);
}

// RVA 0xA010C; ?SetWindowSysMenu@Menus@@YA_NPEAUHWND__@@PEAUHMENU__@@@Z; PDB internal.
[[nodiscard]] inline bool Menus_SetWindowSysMenu(void* self, void* p0, void* p1) {
    using Fn = bool (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA010CU)));
    return target(self, p0, p1);
}

// RVA 0xA0190; ?UGetMenuItemInfoInternal@@YAHPEAUHMENU__@@IHPEAUtagMENUITEMINFOW@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UGetMenuItemInfoInternal(void* p0, std::uint32_t p1, std::int32_t p2, void* p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0190U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xA1FD4; ?MonitorConv@@YAXPEAUtagCONV_INFO@@H@Z; PDB internal.
inline void global_MonitorConv(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1FD4U)));
    target(p0, p1);
}

// RVA 0xA2124; ?MonitorLink@@YAXPEAUtagCL_INSTANCE_INFO@@HHGGGGHPEAUHCONV__@@1@Z; PDB internal.
inline void global_MonitorLink(void* p0, std::int32_t p1, std::int32_t p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5, std::uint16_t p6, std::int32_t p7, void* p8, void* p9) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2124U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0xA2290; ?MonitorStringHandle@@YAXPEAUtagCL_INSTANCE_INFO@@PEAUHSZ__@@K@Z; PDB internal.
inline void global_MonitorStringHandle(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2290U)));
    target(p0, p1, p2);
}

// RVA 0xA23E8; ?CreateLogSource@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateLogSource() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA23E8U)));
    return target();
}

// RVA 0xA2558; ?EndTaskModalDialog@@YAXPEAUHWND__@@@Z; PDB internal.
inline void global_EndTaskModalDialog(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2558U)));
    target(p0);
}

// RVA 0xA25D0; ?ErrorMessageInst@@YAHPEAU_MSGBOXDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ErrorMessageInst(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA25D0U)));
    return target(p0);
}

// RVA 0xA28B0; ?LogMessageBox@@YAHPEAU_ERROR_ELEMENT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LogMessageBox(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA28B0U)));
    return target(p0);
}

// RVA 0xA2A44; ?MB_CopyToClipboard@@YAXPEAUHWND__@@@Z; PDB internal.
inline void global_MB_CopyToClipboard(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2A44U)));
    target(p0);
}

// RVA 0xA2C7C; ?SendHelpMessage@@YAXPEAUHWND__@@HHPEAXKP6AXPEAUtagHELPINFO@@@Z@Z; PDB internal.
inline void global_SendHelpMessage(void* p0, std::int32_t p1, std::int32_t p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2C7CU)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xA2D0C; ?StartTaskModalDialog@@YAXPEAUHWND__@@@Z; PDB internal.
inline void global_StartTaskModalDialog(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2D0CU)));
    target(p0);
}

// RVA 0xA33F0; ?RealDrawCaption@@YAHPEAUHWND__@@PEAUHDC__@@PEBUtagRECT@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealDrawCaption(void* p0, void* p1, const void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA33F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA3454; ?ThunkedMenuItemInfoWorker@@YAHPEAUHMENU__@@IHHPEAUtagMENUITEMINFOW@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThunkedMenuItemInfoWorker(void* p0, std::uint32_t p1, std::int32_t p2, std::int32_t p3, void* p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3454U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xA3CFC; ?EnterReaderMode@@YAHPEAUtagREADERMODE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EnterReaderMode(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3CFCU)));
    return target(p0);
}

// RVA 0xA3E3C; ?FScrollEnabled@@YAHPEAUtagWND@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FScrollEnabled(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3E3CU)));
    return target(p0, p1);
}

// RVA 0xA3E90; ?ReaderFeedback@@YAXPEAUtagWND@@PEAUtagREADERINFO@@@Z; PDB internal.
inline void global_ReaderFeedback(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3E90U)));
    target(p0, p1);
}

// RVA 0xA4010; ?IsActiveSessionCountLimited@@YA_NXZ; PDB internal.
[[nodiscard]] inline bool global_IsActiveSessionCountLimited() {
    using Fn = bool (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4010U)));
    return target();
}

// RVA 0xA40E4; ?ParseReasonCode@@YAHPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ParseReasonCode(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA40E4U)));
    return target(p0, p1);
}

// RVA 0xA4504; ?IsNonClientScrollBarCode@@YA_NI@Z; PDB internal.
[[nodiscard]] inline bool global_IsNonClientScrollBarCode(std::uint32_t p0) {
    using Fn = bool (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4504U)));
    return target(p0);
}

// RVA 0xA4520; ?RealEnableScrollBar@@YAHPEAUHWND__@@II@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealEnableScrollBar(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4520U)));
    return target(p0, p1, p2);
}

// RVA 0xA46E0; ?RealGetScrollInfo@@YAHPEAUHWND__@@HPEAUtagSCROLLINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealGetScrollInfo(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA46E0U)));
    return target(p0, p1, p2);
}

// RVA 0xA4A60; ?RealSetScrollInfo@@YAHPEAUHWND__@@HPEBUtagSCROLLINFO@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RealSetScrollInfo(void* p0, std::int32_t p1, const void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4A60U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA5A50; ?CalcTrackDragRect@Scrollbar@@YAXPEAUtagSBTRACK@@@Z; PDB internal.
inline void Scrollbar_CalcTrackDragRect(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5A50U)));
    target(self, p0);
}

// RVA 0xA5C20; ?ContScroll@Scrollbar@@YAXPEAUtagWND@@H@Z; PDB internal.
inline void Scrollbar_ContScroll(void* self, void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5C20U)));
    target(self, p0, p1);
}

// RVA 0xA5DC4; ?DoScroll@Scrollbar@@YAXPEAUtagWND@@0HHHH@Z; PDB internal.
inline void Scrollbar_DoScroll(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5) {
    using Fn = void (*)(void*, void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5DC4U)));
    target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xA6120; ?DrawInvertScrollArea@Scrollbar@@YAXPEAUtagWND@@PEAUtagSBTRACK@@HI@Z; PDB internal.
inline void Scrollbar_DrawInvertScrollArea(void* self, void* p0, void* p1, std::int32_t p2, std::uint32_t p3) {
    using Fn = void (*)(void*, void*, void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6120U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xA63E8; ?DrawScrollBar@Scrollbar@@YAXPEAUtagWND@@PEAUHDC__@@HH@Z; PDB internal.
inline void Scrollbar_DrawScrollBar(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA63E8U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xA64F4; ?DrawSize@Scrollbar@@YAXPEAUtagWND@@PEAUHDC__@@HH@Z; PDB internal.
inline void Scrollbar_DrawSize(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA64F4U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xA66FC; ?DrawThumb@Control@Scrollbar@@YAXPEAUtagSBWND@@H@Z; PDB internal.
inline void Control_DrawThumb(void* self, void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA66FCU)));
    target(self, p0, p1);
}

// RVA 0xA67D8; ?EnableArrows@Control@Scrollbar@@YAHPEAUtagWND@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t Control_EnableArrows(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA67D8U)));
    return target(self, p0, p1);
}

// RVA 0xA68D4; ?GetFnidString@Scrollbar@@YAPEBDPEBUtagWND@@@Z; PDB internal.
[[nodiscard]] inline const void* Scrollbar_GetFnidString(void* self, const void* p0) {
    using Fn = const void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA68D4U)));
    return target(self, p0);
}

// RVA 0xA6A00; ?GetScrollBarParameters@Scrollbar@@YAHPEAUtagWND@@HPEAUtagSBDATA@@PEAUtagSCROLLINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Scrollbar_GetScrollBarParameters(void* self, void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6A00U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xA6B0C; ?InvertScrollHilite@Scrollbar@@YAXPEAUtagWND@@PEAUtagSBTRACK@@@Z; PDB internal.
inline void Scrollbar_InvertScrollHilite(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6B0CU)));
    target(self, p0, p1);
}

// RVA 0xA6C0C; ?MoveThumb@Scrollbar@@YAXPEAUtagWND@@PEAUtagSBCALC@@HH@Z; PDB internal.
inline void Scrollbar_MoveThumb(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6C0CU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xA6F0C; ?RecalcTrackRect@Scrollbar@@YAXPEAUtagSBTRACK@@@Z; PDB internal.
inline void Scrollbar_RecalcTrackRect(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6F0CU)));
    target(self, p0);
}

// RVA 0xA70CC; ?SBPosFromPx@Scrollbar@@YAHQEAUtagSBCALC@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t Scrollbar_SBPosFromPx(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA70CCU)));
    return target(self, p0, p1);
}

// RVA 0xA71A0; ?SetCaretPosition@Control@Scrollbar@@YAXPEAUtagSBWND@@@Z; PDB internal.
inline void Control_SetCaretPosition(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA71A0U)));
    target(self, p0);
}

// RVA 0xA724C; ?Setup@Control@Scrollbar@@YAXPEAUtagSBWND@@@Z; PDB internal.
inline void Control_Setup(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA724CU)));
    target(self, p0);
}

// RVA 0xAA324; ?xxxNextAniIconStep@@YAXPEAUtagSTAT@@@Z; PDB internal.
inline void global_xxxNextAniIconStep(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA324U)));
    target(p0);
}

// RVA 0xAA3F4; ?xxxStaticLoadImage@@YAXPEAUtagSTAT@@PEAG@Z; PDB internal.
inline void global_xxxStaticLoadImage(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA3F4U)));
    target(p0, p1);
}

// RVA 0xAA558; ?AllocAndSetDDEData@@YAPEAXPEAEKGG@Z; PDB internal.
[[nodiscard]] inline void* global_AllocAndSetDDEData(void* p0, std::uint32_t p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA558U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xAAF5C; ?ClStartAdvise@@YAHPEAUtagXACT_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ClStartAdvise(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAF5CU)));
    return target(p0);
}

// RVA 0xAB058; ?ClStartExecute@@YAHPEAUtagXACT_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ClStartExecute(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB058U)));
    return target(p0);
}

// RVA 0xAB104; ?ClStartPoke@@YAHPEAUtagXACT_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ClStartPoke(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB104U)));
    return target(p0);
}

// RVA 0xAB19C; ?ClStartRequest@@YAHPEAUtagXACT_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ClStartRequest(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB19CU)));
    return target(p0);
}

// RVA 0xAB234; ?ClStartUnadvise@@YAHPEAUtagXACT_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ClStartUnadvise(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB234U)));
    return target(p0);
}

// RVA 0xAB328; ?ExtractDDEDataInfo@@YAHPEAXPEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ExtractDDEDataInfo(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB328U)));
    return target(p0, p1, p2);
}

// RVA 0xABD64; ?TransactionComplete@@YAHPEAUtagXACT_INFO@@PEAUHDDEDATA__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TransactionComplete(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xABD64U)));
    return target(p0, p1);
}

// RVA 0xAC400; ?DeleteLinkCount@@YAXPEAUtagCL_INSTANCE_INFO@@PEAUtagLINK_COUNT@@@Z; PDB internal.
inline void global_DeleteLinkCount(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC400U)));
    target(p0, p1);
}

// RVA 0xAC748; ?ShowWindowNoRepaint@@YAXPEAUtagWND@@@Z; PDB internal.
inline void global_ShowWindowNoRepaint(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC748U)));
    target(p0);
}

// RVA 0xAC990; ?AbandonTransaction@@YAXPEAUtagCONV_INFO@@PEAUtagXACT_INFO@@@Z; PDB internal.
inline void global_AbandonTransaction(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC990U)));
    target(p0, p1);
}

// RVA 0xAC9B8; ?ValidateTransaction@@YAHPEAUHCONV__@@PEAXPEAPEAUtagCONV_INFO@@PEAPEAUtagXACT_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ValidateTransaction(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC9B8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xAD520; ?dummyCtfImmTIMActivate@@YAJPEAUHKL__@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_dummyCtfImmTIMActivate(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD520U)));
    return target(p0, p1);
}

// RVA 0xAD7B4; ?AddObserver@ClientWindowInfoClass@@SA_NAEBUClientWindowInfoObserver@1@@Z; PDB internal.
[[nodiscard]] inline bool ClientWindowInfoClass_AddObserver(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD7B4U)));
    return target(p0);
}

// RVA 0xAD984; ??EHashTableIter@?$HashTable@_N@@QEAAAEAU01@XZ; PDB internal.
[[nodiscard]] inline void* HashTableIter_operator(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD984U)));
    return target(self);
}

// RVA 0xADB0C; ??_V_SHAREDPROP@@SAXPEAX@Z; PDB internal.
inline void SHAREDPROP_operator_delete(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADB0CU)));
    target(p0);
}

// RVA 0xADB30; ?Delete@?$HashTable@PEAX@@QEAAXAEAUHashTableIter@1@@Z; PDB internal.
inline void HashTable_void____Delete(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADB30U)));
    target(self, p0);
}

// RVA 0xADB80; ?GetUserWindowProp@UserWindowPropMangerClassA@@SAPEAXPEAUtagWND@@PEBD@Z; PDB internal.
[[nodiscard]] inline void* UserWindowPropMangerClassA_GetUserWindowProp(void* p0, const void* p1) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADB80U)));
    return target(p0, p1);
}

// RVA 0xADCEC; ?Init@?$HashTable@_N@@QEAA_NXZ; PDB internal.
[[nodiscard]] inline bool HashTable_bool__Init(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADCECU)));
    return target(self);
}

// RVA 0xADD20; ?InitPropListForWnd@UserWindowPropMangerClassA@@CA_NPEAUtagCLIENTWNDINFO@@@Z; PDB internal.
[[nodiscard]] inline bool UserWindowPropMangerClassA_InitPropListForWnd(void* p0) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADD20U)));
    return target(p0);
}

// RVA 0xADDB0; ?InitWinpropManager@UserWindowPropMangerClassA@@SAXXZ; PDB internal.
inline void UserWindowPropMangerClassA_InitWinpropManager() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADDB0U)));
    target();
}

// RVA 0xADF9C; ?IsSharedProp@UserWindowPropMangerClassA@@AEAAGPEBD@Z; PDB internal.
[[nodiscard]] inline std::uint16_t UserWindowPropMangerClassA_IsSharedProp(void* self, const void* p0) {
    using Fn = std::uint16_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADF9CU)));
    return target(self, p0);
}

// RVA 0xAE05C; ?RemoveUserWindowProp@UserWindowPropMangerClassA@@SAPEAXPEAUtagWND@@PEBD@Z; PDB internal.
[[nodiscard]] inline void* UserWindowPropMangerClassA_RemoveUserWindowProp(void* p0, const void* p1) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE05CU)));
    return target(p0, p1);
}

// RVA 0xAE2E0; ?CleanupPropListForWnd@UserWindowPropMangerClassW@@CA_NPEAUtagCLIENTWNDINFO@@@Z; PDB internal.
[[nodiscard]] inline bool UserWindowPropMangerClassW_CleanupPropListForWnd(void* p0) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE2E0U)));
    return target(p0);
}

// RVA 0xAE370; ?CreateUserWinPropList@UserWinPropList@@SAPEAU1@XZ; PDB internal.
[[nodiscard]] inline void* UserWinPropList_CreateUserWinPropList() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE370U)));
    return target();
}

// RVA 0xAE408; ?GetUserWindowProp@UserWindowPropMangerClassW@@SAPEAXPEAUtagWND@@PEBG@Z; PDB internal.
[[nodiscard]] inline void* UserWindowPropMangerClassW_GetUserWindowProp(void* p0, const void* p1) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE408U)));
    return target(p0, p1);
}

// RVA 0xAE578; ?InitWinpropManager@UserWindowPropMangerClassW@@SAXXZ; PDB internal.
inline void UserWindowPropMangerClassW_InitWinpropManager() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE578U)));
    target();
}

// RVA 0xAE64C; ?InitWinpropManagerInSecondPhase@UserWindowPropMangerClassW@@AEAAXXZ; PDB internal.
inline void UserWindowPropMangerClassW_InitWinpropManagerInSecondPhase(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE64CU)));
    target(self);
}

// RVA 0xAE6F0; ?RemoveUserWindowProp@UserWindowPropMangerClassW@@SAPEAXPEAUtagWND@@PEBG@Z; PDB internal.
[[nodiscard]] inline void* UserWindowPropMangerClassW_RemoveUserWindowProp(void* p0, const void* p1) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE6F0U)));
    return target(p0, p1);
}

// RVA 0xAE8AC; ?AddInputSinkToVisual@@YAJPEAUIVisualInternal@Internal@Composition@UI@Windows@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AddInputSinkToVisual(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE8ACU)));
    return target(p0, p1);
}

// RVA 0xAE9D0; ?CreatePalmRejectionDelayZoneInternal@@YAJPEAUIVisualInternal@Internal@Composition@UI@Windows@@PEBUtagRECT@@01HPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreatePalmRejectionDelayZoneInternal(void* p0, const void* p1, void* p2, const void* p3, std::int32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE9D0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xAF620; ?InternalRelease@?$ComPtr@UIVisual@Composition@UI@Windows@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_Windows__UI__Composition__IVisual__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF620U)));
    return target(self);
}

// RVA 0xAF620; ?InternalRelease@?$ComPtr@UIVisualInternal@Internal@Composition@UI@Windows@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_Windows__UI__Composition__Internal__IVisualInternal__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF620U)));
    return target(self);
}

// RVA 0xB0740; ?SetVideoTimeout@@YAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SetVideoTimeout(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0740U)));
    return target(p0);
}

// RVA 0xB1A0C; ?EnableMenuItemOld@@YAHPEAUHMENU__@@II@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EnableMenuItemOld(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1A0CU)));
    return target(p0, p1, p2);
}

// RVA 0xB1AA8; ?GetMenuItemCountOld@@YAHPEAUHMENU__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetMenuItemCountOld(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1AA8U)));
    return target(p0);
}

// RVA 0xB1AEC; ?GetMenuItemIDOld@@YAIPEAUHMENU__@@H@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetMenuItemIDOld(void* p0, std::int32_t p1) {
    using Fn = std::uint32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1AECU)));
    return target(p0, p1);
}

// RVA 0xB1B7C; ?GetMenuOld@@YAPEAUHMENU__@@PEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline void* global_GetMenuOld(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1B7CU)));
    return target(p0);
}

// RVA 0xB1BF0; ?GetMenuStateOld@@YAIPEAUHMENU__@@II@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetMenuStateOld(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1BF0U)));
    return target(p0, p1, p2);
}

// RVA 0xB1C68; ?GetSubMenuOld@@YAPEAUHMENU__@@PEAU1@H@Z; PDB internal.
[[nodiscard]] inline void* global_GetSubMenuOld(void* p0, std::int32_t p1) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1C68U)));
    return target(p0, p1);
}

// RVA 0xB1CBC; ?CopyLogFontAtoW@@YAXPEAUtagLOGFONTW@@PEAUtagLOGFONTA@@@Z; PDB internal.
inline void global_CopyLogFontAtoW(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1CBCU)));
    target(p0, p1);
}

// RVA 0xB2354; ?AddNextContiguousRectangle@@YAPEAPEAUtagRECT@@PEAPEAU1@0I@Z; PDB internal.
[[nodiscard]] inline void* global_AddNextContiguousRectangle(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2354U)));
    return target(p0, p1, p2);
}

// RVA 0xB258C; ?RemoveGaps@@YAHPEAUtagRECT@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RemoveGaps(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB258CU)));
    return target(p0, p1);
}

// RVA 0xB2724; ?RemoveOverlap@@YAPEAUtagRECT@@PEAU1@00@Z; PDB internal.
[[nodiscard]] inline void* global_RemoveOverlap(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2724U)));
    return target(p0, p1, p2);
}

// RVA 0xB2A7C; ?DrawScrollArrow@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DrawScrollArrow(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2A7CU)));
    return target(p0, p1, p2);
}

// RVA 0xB2ABC; ?FillTriangle@@YAHPEAUHDC__@@PEAUtagRECT@@PEAUHBRUSH__@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FillTriangle(void* p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2ABCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB2B40; ?UserTextOutWInternal@@YAHPEAUHDC__@@HHPEBGIK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UserTextOutWInternal(void* p0, std::int32_t p1, std::int32_t p2, const void* p3, std::uint32_t p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2B40U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xB3160; ?_HandleError@_GsFailureOnError@__gshandler_internal@@SAXXZ; PDB internal.
inline void GsFailureOnError__HandleError() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3160U)));
    target();
}

} // namespace windissect_calls
