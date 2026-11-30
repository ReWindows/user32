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
    {"const CBaseLocalHook<3>::`vftable'", 0xA67B8U, 7U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CGetMessageHook::`vftable'", 0xA67F0U, 7U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CMouseHook::`vftable'", 0xA6828U, 7U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CCallWndProcHook::`vftable'", 0xA6860U, 7U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__base<bool __cdecl (void *, uint64_t, void *, uint64_t, unsigned int)>::`vftable'", 0xA6AE8U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::`vftable'", 0xA6B10U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const tagMNIDROPTARGET::`vftable'", 0xA6B38U, 7U, "msvc-??_7-plus-pe-rdata", "likely"},
    {nullptr, 0, 0, nullptr, nullptr},
};
inline constexpr std::size_t vtable_count = (sizeof(vtables) / sizeof(vtables[0])) - 1;
inline constexpr VTableSlotLayout vtable_slots[] = {
    {0xA67B8U, 0U, 0x76200U, "?Call@?$CBaseLocalHook@$02@@UEAA_JH_K_J@Z", "public: virtual int64_t __cdecl CBaseLocalHook<3>::Call(int, uint64_t, int64_t)", false, 0},
    {0xA67B8U, 1U, 0x76270U, "?CallNext@?$CBaseLocalHook@$02@@UEAA_JH_K_J@Z", "public: virtual int64_t __cdecl CBaseLocalHook<3>::CallNext(int, uint64_t, int64_t)", false, 0},
    {0xA67B8U, 2U, 0x76430U, "?GetNextHook@?$CBaseLocalHook@$02@@UEBAPEAVILocalHook@@XZ", "public: virtual class ILocalHook * __cdecl CBaseLocalHook<3>::GetNextHook(void) const", false, 0},
    {0xA67B8U, 3U, 0x76420U, "?GetHookType@?$CBaseLocalHook@$02@@UEBAIXZ", "public: virtual unsigned int __cdecl CBaseLocalHook<3>::GetHookType(void) const", false, 0},
    {0xA67B8U, 4U, 0x76440U, "?InsertIntoChain@?$CBaseLocalHook@$02@@UEAAXPEAXPEAPEAVILocalHook@@_N@Z", "public: virtual void __cdecl CBaseLocalHook<3>::InsertIntoChain(void *, class ILocalHook * *, bool)", false, 0},
    {0xA67B8U, 5U, 0x72980U, "?Remove@?$CBaseLocalHook@$02@@UEAA_NPEAPEAVILocalHook@@@Z", "public: virtual bool __cdecl CBaseLocalHook<3>::Remove(class ILocalHook * *)", false, 0},
    {0xA67B8U, 6U, 0x76140U, nullptr, nullptr, true, 0},
    {0xA67F0U, 0U, 0x764D0U, "?Call@CGetMessageHook@@UEAA_JH_K_J@Z", "public: virtual int64_t __cdecl CGetMessageHook::Call(int, uint64_t, int64_t)", false, 0},
    {0xA67F0U, 1U, 0x76520U, "?CallNext@CGetMessageHook@@UEAA_JH_K_J@Z", "public: virtual int64_t __cdecl CGetMessageHook::CallNext(int, uint64_t, int64_t)", false, 0},
    {0xA67F0U, 2U, 0x76430U, nullptr, nullptr, true, 0},
    {0xA67F0U, 3U, 0x76420U, nullptr, nullptr, true, 0},
    {0xA67F0U, 4U, 0x76440U, nullptr, nullptr, true, 0},
    {0xA67F0U, 5U, 0x72980U, nullptr, nullptr, true, 0},
    {0xA67F0U, 6U, 0x76140U, nullptr, nullptr, true, 0},
    {0xA6828U, 0U, 0x764C0U, "?Call@CMouseHook@@UEAA_JH_K_J@Z", "public: virtual int64_t __cdecl CMouseHook::Call(int, uint64_t, int64_t)", false, 0},
    {0xA6828U, 1U, 0x76270U, nullptr, nullptr, true, 0},
    {0xA6828U, 2U, 0x76430U, nullptr, nullptr, true, 0},
    {0xA6828U, 3U, 0x76420U, nullptr, nullptr, true, 0},
    {0xA6828U, 4U, 0x76440U, nullptr, nullptr, true, 0},
    {0xA6828U, 5U, 0x72980U, nullptr, nullptr, true, 0},
    {0xA6828U, 6U, 0x76140U, nullptr, nullptr, true, 0},
    {0xA6860U, 0U, 0x76490U, "?Call@CCallWndProcHook@@UEAA_JH_K_J@Z", "public: virtual int64_t __cdecl CCallWndProcHook::Call(int, uint64_t, int64_t)", false, 0},
    {0xA6860U, 1U, 0x76270U, nullptr, nullptr, true, 0},
    {0xA6860U, 2U, 0x76430U, nullptr, nullptr, true, 0},
    {0xA6860U, 3U, 0x76420U, nullptr, nullptr, true, 0},
    {0xA6860U, 4U, 0x76440U, nullptr, nullptr, true, 0},
    {0xA6860U, 5U, 0x72980U, nullptr, nullptr, true, 0},
    {0xA6860U, 6U, 0x76140U, nullptr, nullptr, true, 0},
    {0xA6AE8U, 0U, 0x81D00U, nullptr, nullptr, true, 0},
    {0xA6AE8U, 1U, 0x76480U, nullptr, nullptr, true, 0},
    {0xA6AE8U, 2U, 0x76480U, nullptr, nullptr, true, 0},
    {0xA6AE8U, 3U, 0x76480U, nullptr, nullptr, true, 0},
    {0xA6AE8U, 4U, 0x76480U, nullptr, nullptr, true, 0},
    {0xA6B10U, 0U, 0x81D00U, nullptr, nullptr, true, 0},
    {0xA6B10U, 1U, 0x852E0U, nullptr, nullptr, true, 0},
    {0xA6B10U, 2U, 0x852E0U, nullptr, nullptr, true, 0},
    {0xA6B10U, 3U, 0x765B0U, "?destroy@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::destroy(void)", false, 0},
    {0xA6B10U, 4U, 0x81C90U, "??R?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z", "public: virtual bool __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::operator()(void * &&, uint64_t &&, void * &&, uint64_t &&, unsigned int &&)", false, 0},
    {0xA6B38U, 0U, 0x8AC70U, "?QueryInterface@tagMNIDROPTARGET@@UEAAJAEBU_GUID@@PEAPEAX@Z", "public: virtual long __cdecl tagMNIDROPTARGET::QueryInterface(struct _GUID const &, void * *)", false, 0},
    {0xA6B38U, 1U, 0x8A9F0U, "?AddRef@tagMNIDROPTARGET@@UEAAKXZ", "public: virtual unsigned long __cdecl tagMNIDROPTARGET::AddRef(void)", false, 0},
    {0xA6B38U, 2U, 0x8ACF0U, "?Release@tagMNIDROPTARGET@@UEAAKXZ", "public: virtual unsigned long __cdecl tagMNIDROPTARGET::Release(void)", false, 0},
    {0xA6B38U, 3U, 0x8AA00U, "?DragEnter@tagMNIDROPTARGET@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z", "public: virtual long __cdecl tagMNIDROPTARGET::DragEnter(struct IDataObject *, unsigned long, struct _POINTL, unsigned long *)", false, 0},
    {0xA6B38U, 4U, 0x8AA90U, "?DragOver@tagMNIDROPTARGET@@UEAAJKU_POINTL@@PEAK@Z", "public: virtual long __cdecl tagMNIDROPTARGET::DragOver(unsigned long, struct _POINTL, unsigned long *)", false, 0},
    {0xA6B38U, 5U, 0x8AA40U, "?DragLeave@tagMNIDROPTARGET@@UEAAJXZ", "public: virtual long __cdecl tagMNIDROPTARGET::DragLeave(void)", false, 0},
    {0xA6B38U, 6U, 0x8ABF0U, "?Drop@tagMNIDROPTARGET@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z", "public: virtual long __cdecl tagMNIDROPTARGET::Drop(struct IDataObject *, unsigned long, struct _POINTL, unsigned long *)", false, 0},
    {0, 0, 0, nullptr, nullptr, true, 0},
};
inline constexpr std::size_t vtable_slot_count = (sizeof(vtable_slots) / sizeof(vtable_slots[0])) - 1;
}
