// Windissect recovered ABI metadata. DO NOT EDIT.
// Portable across C++17, C++20, C++23, and C++26 draft modes.
#pragma once
#include <cstddef>
#include <cstdint>

namespace windissect_abi {
struct TypeLayout { const char* name; std::uint64_t size; const char* kind; };
struct FieldLayout { const char* owner; const char* name; std::uint32_t type_index; std::uint64_t offset; bool is_static; };
struct FieldObservation { const char* owner; const char* suggested_name; std::uint64_t offset; std::uint32_t width; const char* access; std::uint32_t evidence_rva; const char* evidence_symbol; const char* confidence; };
struct BaseLayout { const char* derived; const char* base; std::int64_t offset; bool is_virtual; const char* evidence; const char* confidence; };
struct VTableLayout { const char* name; std::uint32_t rva; std::uint32_t slots; const char* evidence; const char* confidence; };
struct VTableSlotLayout { std::uint32_t table_rva; std::uint32_t slot; std::uint32_t target_rva; const char* target_id; const char* target_name; bool ambiguous; std::int32_t this_adjustment; };

inline constexpr TypeLayout types[] = {
    {nullptr, 0, nullptr},
};
inline constexpr std::size_t type_count = (sizeof(types) / sizeof(types[0])) - 1;
inline constexpr FieldLayout fields[] = {
    {nullptr, nullptr, 0, 0, false},
};
inline constexpr std::size_t field_count = (sizeof(fields) / sizeof(fields[0])) - 1;
inline constexpr FieldObservation field_observations[] = {
    {nullptr, nullptr, 0, 0, nullptr, 0, nullptr, nullptr},
};
inline constexpr std::size_t field_observation_count = (sizeof(field_observations) / sizeof(field_observations[0])) - 1;
inline constexpr BaseLayout bases[] = {
    {nullptr, nullptr, -1, false, nullptr, nullptr},
};
inline constexpr std::size_t base_count = (sizeof(bases) / sizeof(bases[0])) - 1;
inline constexpr VTableLayout vtables[] = {
    {"const CCallWndProcHook::`vftable'", 0x885D8U, 7U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CBaseLocalHook<4>::`vftable'", 0x88610U, 7U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CBaseLocalHook<3>::`vftable'", 0x88678U, 7U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CGetMessageHook::`vftable'", 0x886B0U, 7U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CMouseHook::`vftable'", 0x886E8U, 7U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const tagMNIDROPTARGET::`vftable'", 0x88B90U, 7U, "msvc-??_7-plus-pe-rdata", "likely"},
    {nullptr, 0, 0, nullptr, nullptr},
};
inline constexpr std::size_t vtable_count = (sizeof(vtables) / sizeof(vtables[0])) - 1;
inline constexpr VTableSlotLayout vtable_slots[] = {
    {0x885D8U, 0U, 0x24540U, "?Call@CCallWndProcHook@@UEAA_JH_K_J@Z", "public: virtual int64_t __cdecl CCallWndProcHook::Call(int, uint64_t, int64_t)", false, 0},
    {0x885D8U, 1U, 0x29760U, nullptr, nullptr, true, 0},
    {0x885D8U, 2U, 0x2CAA0U, nullptr, nullptr, true, 0},
    {0x885D8U, 3U, 0x2CA90U, nullptr, nullptr, true, 0},
    {0x885D8U, 4U, 0x2B900U, nullptr, nullptr, true, 0},
    {0x885D8U, 5U, 0x2040U, nullptr, nullptr, true, 0},
    {0x885D8U, 6U, 0x22E0U, nullptr, nullptr, true, 0},
    {0x88610U, 0U, 0x24570U, "?Call@?$CBaseLocalHook@$03@@UEAA_JH_K_J@Z", "public: virtual int64_t __cdecl CBaseLocalHook<4>::Call(int, uint64_t, int64_t)", false, 0},
    {0x88610U, 1U, 0x29760U, "?CallNext@?$CBaseLocalHook@$03@@UEAA_JH_K_J@Z", "public: virtual int64_t __cdecl CBaseLocalHook<4>::CallNext(int, uint64_t, int64_t)", false, 0},
    {0x88610U, 2U, 0x2CAA0U, "?GetNextHook@?$CBaseLocalHook@$03@@UEBAPEAVILocalHook@@XZ", "public: virtual class ILocalHook * __cdecl CBaseLocalHook<4>::GetNextHook(void) const", false, 0},
    {0x88610U, 3U, 0x2CA90U, "?GetHookType@?$CBaseLocalHook@$03@@UEBAIXZ", "public: virtual unsigned int __cdecl CBaseLocalHook<4>::GetHookType(void) const", false, 0},
    {0x88610U, 4U, 0x2B900U, "?InsertIntoChain@?$CBaseLocalHook@$03@@UEAAXPEAXPEAPEAVILocalHook@@_N@Z", "public: virtual void __cdecl CBaseLocalHook<4>::InsertIntoChain(void *, class ILocalHook * *, bool)", false, 0},
    {0x88610U, 5U, 0x2040U, "?Remove@?$CBaseLocalHook@$03@@UEAA_NPEAPEAVILocalHook@@@Z", "public: virtual bool __cdecl CBaseLocalHook<4>::Remove(class ILocalHook * *)", false, 0},
    {0x88610U, 6U, 0x22E0U, nullptr, nullptr, true, 0},
    {0x88678U, 0U, 0x4D650U, "?Call@?$CBaseLocalHook@$02@@UEAA_JH_K_J@Z", "public: virtual int64_t __cdecl CBaseLocalHook<3>::Call(int, uint64_t, int64_t)", false, 0},
    {0x88678U, 1U, 0x4D6C0U, "?CallNext@?$CBaseLocalHook@$02@@UEAA_JH_K_J@Z", "public: virtual int64_t __cdecl CBaseLocalHook<3>::CallNext(int, uint64_t, int64_t)", false, 0},
    {0x88678U, 2U, 0x2CAA0U, "?GetNextHook@?$CBaseLocalHook@$02@@UEBAPEAVILocalHook@@XZ", "public: virtual class ILocalHook * __cdecl CBaseLocalHook<3>::GetNextHook(void) const", false, 0},
    {0x88678U, 3U, 0x2CA90U, "?GetHookType@?$CBaseLocalHook@$02@@UEBAIXZ", "public: virtual unsigned int __cdecl CBaseLocalHook<3>::GetHookType(void) const", false, 0},
    {0x88678U, 4U, 0x4D6F0U, "?InsertIntoChain@?$CBaseLocalHook@$02@@UEAAXPEAXPEAPEAVILocalHook@@_N@Z", "public: virtual void __cdecl CBaseLocalHook<3>::InsertIntoChain(void *, class ILocalHook * *, bool)", false, 0},
    {0x88678U, 5U, 0x4D720U, "?Remove@?$CBaseLocalHook@$02@@UEAA_NPEAPEAVILocalHook@@@Z", "public: virtual bool __cdecl CBaseLocalHook<3>::Remove(class ILocalHook * *)", false, 0},
    {0x88678U, 6U, 0x4D610U, nullptr, nullptr, true, 0},
    {0x886B0U, 0U, 0x4D7C0U, "?Call@CGetMessageHook@@UEAA_JH_K_J@Z", "public: virtual int64_t __cdecl CGetMessageHook::Call(int, uint64_t, int64_t)", false, 0},
    {0x886B0U, 1U, 0x4D810U, "?CallNext@CGetMessageHook@@UEAA_JH_K_J@Z", "public: virtual int64_t __cdecl CGetMessageHook::CallNext(int, uint64_t, int64_t)", false, 0},
    {0x886B0U, 2U, 0x2CAA0U, nullptr, nullptr, true, 0},
    {0x886B0U, 3U, 0x2CA90U, nullptr, nullptr, true, 0},
    {0x886B0U, 4U, 0x4D6F0U, nullptr, nullptr, true, 0},
    {0x886B0U, 5U, 0x4D720U, nullptr, nullptr, true, 0},
    {0x886B0U, 6U, 0x4D610U, nullptr, nullptr, true, 0},
    {0x886E8U, 0U, 0x4D7B0U, "?Call@CMouseHook@@UEAA_JH_K_J@Z", "public: virtual int64_t __cdecl CMouseHook::Call(int, uint64_t, int64_t)", false, 0},
    {0x886E8U, 1U, 0x4D6C0U, nullptr, nullptr, true, 0},
    {0x886E8U, 2U, 0x2CAA0U, nullptr, nullptr, true, 0},
    {0x886E8U, 3U, 0x2CA90U, nullptr, nullptr, true, 0},
    {0x886E8U, 4U, 0x4D6F0U, nullptr, nullptr, true, 0},
    {0x886E8U, 5U, 0x4D720U, nullptr, nullptr, true, 0},
    {0x886E8U, 6U, 0x4D610U, nullptr, nullptr, true, 0},
    {0x88B90U, 0U, 0x70390U, "?QueryInterface@tagMNIDROPTARGET@@UEAAJAEBU_GUID@@PEAPEAX@Z", "public: virtual long __cdecl tagMNIDROPTARGET::QueryInterface(struct _GUID const &, void * *)", false, 0},
    {0x88B90U, 1U, 0x2CAF0U, "?AddRef@tagMNIDROPTARGET@@UEAAKXZ", "public: virtual unsigned long __cdecl tagMNIDROPTARGET::AddRef(void)", false, 0},
    {0x88B90U, 2U, 0x70410U, "?Release@tagMNIDROPTARGET@@UEAAKXZ", "public: virtual unsigned long __cdecl tagMNIDROPTARGET::Release(void)", false, 0},
    {0x88B90U, 3U, 0x70000U, "?DragEnter@tagMNIDROPTARGET@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z", "public: virtual long __cdecl tagMNIDROPTARGET::DragEnter(struct IDataObject *, unsigned long, struct _POINTL, unsigned long *)", false, 0},
    {0x88B90U, 4U, 0x70090U, "?DragOver@tagMNIDROPTARGET@@UEAAJKU_POINTL@@PEAK@Z", "public: virtual long __cdecl tagMNIDROPTARGET::DragOver(unsigned long, struct _POINTL, unsigned long *)", false, 0},
    {0x88B90U, 5U, 0x70040U, "?DragLeave@tagMNIDROPTARGET@@UEAAJXZ", "public: virtual long __cdecl tagMNIDROPTARGET::DragLeave(void)", false, 0},
    {0x88B90U, 6U, 0x701D0U, "?Drop@tagMNIDROPTARGET@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z", "public: virtual long __cdecl tagMNIDROPTARGET::Drop(struct IDataObject *, unsigned long, struct _POINTL, unsigned long *)", false, 0},
    {0, 0, 0, nullptr, nullptr, true, 0},
};
inline constexpr std::size_t vtable_slot_count = (sizeof(vtable_slots) / sizeof(vtable_slots[0])) - 1;
}
