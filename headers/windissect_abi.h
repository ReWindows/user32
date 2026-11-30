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
    {"const CBaseLocalHook<3>::`vftable'", 0x95638U, 7U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CGetMessageHook::`vftable'", 0x95670U, 7U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CMouseHook::`vftable'", 0x956A8U, 7U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CCallWndProcHook::`vftable'", 0x956E0U, 7U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__base<bool __cdecl (void *, uint64_t, void *, uint64_t, unsigned int)>::`vftable'", 0x95718U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const tagMNIDROPTARGET::`vftable'", 0x95740U, 7U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::`vftable'", 0x95C08U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {nullptr, 0, 0, nullptr, nullptr},
};
inline constexpr std::size_t vtable_count = (sizeof(vtables) / sizeof(vtables[0])) - 1;
inline constexpr VTableSlotLayout vtable_slots[] = {
    {0x95638U, 0U, 0x4DC90U, "?Call@?$CBaseLocalHook@$02@@UEAA_JH_K_J@Z", "public: virtual int64_t __cdecl CBaseLocalHook<3>::Call(int, uint64_t, int64_t)", false, 0},
    {0x95638U, 1U, 0x4DD10U, "?CallNext@?$CBaseLocalHook@$02@@UEAA_JH_K_J@Z", "public: virtual int64_t __cdecl CBaseLocalHook<3>::CallNext(int, uint64_t, int64_t)", false, 0},
    {0x95638U, 2U, 0x2C6B0U, "?GetNextHook@?$CBaseLocalHook@$02@@UEBAPEAVILocalHook@@XZ", "public: virtual class ILocalHook * __cdecl CBaseLocalHook<3>::GetNextHook(void) const", false, 0},
    {0x95638U, 3U, 0x2C6A0U, "?GetHookType@?$CBaseLocalHook@$02@@UEBAIXZ", "public: virtual unsigned int __cdecl CBaseLocalHook<3>::GetHookType(void) const", false, 0},
    {0x95638U, 4U, 0x4DFD0U, "?InsertIntoChain@?$CBaseLocalHook@$02@@UEAAXPEAXPEAPEAVILocalHook@@_N@Z", "public: virtual void __cdecl CBaseLocalHook<3>::InsertIntoChain(void *, class ILocalHook * *, bool)", false, 0},
    {0x95638U, 5U, 0x4E050U, "?Remove@?$CBaseLocalHook@$02@@UEAA_NPEAPEAVILocalHook@@@Z", "public: virtual bool __cdecl CBaseLocalHook<3>::Remove(class ILocalHook * *)", false, 0},
    {0x95638U, 6U, 0x4DBC0U, nullptr, nullptr, true, 0},
    {0x95670U, 0U, 0x4E250U, "?Call@CGetMessageHook@@UEAA_JH_K_J@Z", "public: virtual int64_t __cdecl CGetMessageHook::Call(int, uint64_t, int64_t)", false, 0},
    {0x95670U, 1U, 0x4E2A0U, "?CallNext@CGetMessageHook@@UEAA_JH_K_J@Z", "public: virtual int64_t __cdecl CGetMessageHook::CallNext(int, uint64_t, int64_t)", false, 0},
    {0x95670U, 2U, 0x2C6B0U, nullptr, nullptr, true, 0},
    {0x95670U, 3U, 0x2C6A0U, nullptr, nullptr, true, 0},
    {0x95670U, 4U, 0x4DFD0U, nullptr, nullptr, true, 0},
    {0x95670U, 5U, 0x4E050U, nullptr, nullptr, true, 0},
    {0x95670U, 6U, 0x4DBC0U, nullptr, nullptr, true, 0},
    {0x956A8U, 0U, 0x4E240U, "?Call@CMouseHook@@UEAA_JH_K_J@Z", "public: virtual int64_t __cdecl CMouseHook::Call(int, uint64_t, int64_t)", false, 0},
    {0x956A8U, 1U, 0x4DD10U, nullptr, nullptr, true, 0},
    {0x956A8U, 2U, 0x2C6B0U, nullptr, nullptr, true, 0},
    {0x956A8U, 3U, 0x2C6A0U, nullptr, nullptr, true, 0},
    {0x956A8U, 4U, 0x4DFD0U, nullptr, nullptr, true, 0},
    {0x956A8U, 5U, 0x4E050U, nullptr, nullptr, true, 0},
    {0x956A8U, 6U, 0x4DBC0U, nullptr, nullptr, true, 0},
    {0x956E0U, 0U, 0x4E210U, "?Call@CCallWndProcHook@@UEAA_JH_K_J@Z", "public: virtual int64_t __cdecl CCallWndProcHook::Call(int, uint64_t, int64_t)", false, 0},
    {0x956E0U, 1U, 0x4DD10U, nullptr, nullptr, true, 0},
    {0x956E0U, 2U, 0x2C6B0U, nullptr, nullptr, true, 0},
    {0x956E0U, 3U, 0x2C6A0U, nullptr, nullptr, true, 0},
    {0x956E0U, 4U, 0x4DFD0U, nullptr, nullptr, true, 0},
    {0x956E0U, 5U, 0x4E050U, nullptr, nullptr, true, 0},
    {0x956E0U, 6U, 0x4DBC0U, nullptr, nullptr, true, 0},
    {0x95718U, 0U, 0x6D350U, nullptr, nullptr, true, 0},
    {0x95718U, 1U, 0x2C6C0U, nullptr, nullptr, true, 0},
    {0x95718U, 2U, 0x2C6C0U, nullptr, nullptr, true, 0},
    {0x95718U, 3U, 0x2C6C0U, nullptr, nullptr, true, 0},
    {0x95718U, 4U, 0x2C6C0U, nullptr, nullptr, true, 0},
    {0x95740U, 0U, 0x79C60U, "?QueryInterface@tagMNIDROPTARGET@@UEAAJAEBU_GUID@@PEAPEAX@Z", "public: virtual long __cdecl tagMNIDROPTARGET::QueryInterface(struct _GUID const &, void * *)", false, 0},
    {0x95740U, 1U, 0x2C760U, "?AddRef@tagMNIDROPTARGET@@UEAAKXZ", "public: virtual unsigned long __cdecl tagMNIDROPTARGET::AddRef(void)", false, 0},
    {0x95740U, 2U, 0x79CE0U, "?Release@tagMNIDROPTARGET@@UEAAKXZ", "public: virtual unsigned long __cdecl tagMNIDROPTARGET::Release(void)", false, 0},
    {0x95740U, 3U, 0x79820U, "?DragEnter@tagMNIDROPTARGET@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z", "public: virtual long __cdecl tagMNIDROPTARGET::DragEnter(struct IDataObject *, unsigned long, struct _POINTL, unsigned long *)", false, 0},
    {0x95740U, 4U, 0x798E0U, "?DragOver@tagMNIDROPTARGET@@UEAAJKU_POINTL@@PEAK@Z", "public: virtual long __cdecl tagMNIDROPTARGET::DragOver(unsigned long, struct _POINTL, unsigned long *)", false, 0},
    {0x95740U, 5U, 0x79870U, "?DragLeave@tagMNIDROPTARGET@@UEAAJXZ", "public: virtual long __cdecl tagMNIDROPTARGET::DragLeave(void)", false, 0},
    {0x95740U, 6U, 0x79A60U, "?Drop@tagMNIDROPTARGET@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z", "public: virtual long __cdecl tagMNIDROPTARGET::Drop(struct IDataObject *, unsigned long, struct _POINTL, unsigned long *)", false, 0},
    {0x95C08U, 0U, 0x6D350U, nullptr, nullptr, true, 0},
    {0x95C08U, 1U, 0x71670U, "?__clone@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEBAXPEAV?$__base@$$A6A_NPEAX_K01I@Z@23@@Z", "public: virtual void __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::__clone(class wistd::__function::__base<bool __cdecl (void *, uint64_t, void *, uint64_t, unsigned int)> *) const", false, 0},
    {0x95C08U, 2U, 0x716A0U, "?__move@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXPEAV?$__base@$$A6A_NPEAX_K01I@Z@23@@Z", "public: virtual void __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::__move(class wistd::__function::__base<bool __cdecl (void *, uint64_t, void *, uint64_t, unsigned int)> *)", false, 0},
    {0x95C08U, 3U, 0x2C750U, "?destroy@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::destroy(void)", false, 0},
    {0x95C08U, 4U, 0x6D2E0U, "??R?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z", "public: virtual bool __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::operator()(void * &&, uint64_t &&, void * &&, uint64_t &&, unsigned int &&)", false, 0},
    {0, 0, 0, nullptr, nullptr, true, 0},
};
inline constexpr std::size_t vtable_slot_count = (sizeof(vtable_slots) / sizeof(vtable_slots[0])) - 1;
}
