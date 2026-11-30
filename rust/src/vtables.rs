//! Evidence-labelled vftable metadata and raw slot access.
//! Slot calls remain the consumer's responsibility until a signature is unique.

use core::ffi::c_void;

#[derive(Clone, Copy, Debug)]
pub struct VTableInfo { pub name: &'static str, pub rva: u32, pub first_slot: usize, pub slot_count: usize, pub confidence: &'static str }

#[derive(Clone, Copy, Debug)]
pub struct VTableSlot { pub table_rva: u32, pub slot: u32, pub byte_offset: u32, pub target_rva: u32, pub target_id: Option<&'static str>, pub target_name: Option<&'static str>, pub ambiguous: bool, pub this_adjustment: Option<i32> }

pub static VTABLES: &[VTableInfo] = &[
    VTableInfo { name: "const CCallWndProcHook::`vftable'", rva: 0x871D8, first_slot: 0, slot_count: 7, confidence: "likely" },
    VTableInfo { name: "const CBaseLocalHook<4>::`vftable'", rva: 0x87210, first_slot: 7, slot_count: 7, confidence: "likely" },
    VTableInfo { name: "const CBaseLocalHook<3>::`vftable'", rva: 0x87288, first_slot: 14, slot_count: 7, confidence: "likely" },
    VTableInfo { name: "const CGetMessageHook::`vftable'", rva: 0x872C0, first_slot: 21, slot_count: 7, confidence: "likely" },
    VTableInfo { name: "const CMouseHook::`vftable'", rva: 0x872F8, first_slot: 28, slot_count: 135, confidence: "likely" },
    VTableInfo { name: "const tagMNIDROPTARGET::`vftable'", rva: 0x87B90, first_slot: 163, slot_count: 7, confidence: "likely" },
];

pub static VTABLE_SLOTS: &[VTableSlot] = &[
    VTableSlot { table_rva: 0x871D8, slot: 0, byte_offset: 0, target_rva: 0x23560, target_id: Some("?Call@CCallWndProcHook@@UEAA_JH_K_J@Z"), target_name: Some("public: virtual int64_t __cdecl CCallWndProcHook::Call(int, uint64_t, int64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x871D8, slot: 1, byte_offset: 8, target_rva: 0x28B00, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x871D8, slot: 2, byte_offset: 16, target_rva: 0x2B630, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x871D8, slot: 3, byte_offset: 24, target_rva: 0x2B620, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x871D8, slot: 4, byte_offset: 32, target_rva: 0x2A500, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x871D8, slot: 5, byte_offset: 40, target_rva: 0x1C70, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x871D8, slot: 6, byte_offset: 48, target_rva: 0x1CE0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x87210, slot: 0, byte_offset: 0, target_rva: 0x23590, target_id: Some("?Call@?$CBaseLocalHook@$03@@UEAA_JH_K_J@Z"), target_name: Some("public: virtual int64_t __cdecl CBaseLocalHook<4>::Call(int, uint64_t, int64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x87210, slot: 1, byte_offset: 8, target_rva: 0x28B00, target_id: Some("?CallNext@?$CBaseLocalHook@$03@@UEAA_JH_K_J@Z"), target_name: Some("public: virtual int64_t __cdecl CBaseLocalHook<4>::CallNext(int, uint64_t, int64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x87210, slot: 2, byte_offset: 16, target_rva: 0x2B630, target_id: Some("?GetNextHook@?$CBaseLocalHook@$03@@UEBAPEAVILocalHook@@XZ"), target_name: Some("public: virtual class ILocalHook * __cdecl CBaseLocalHook<4>::GetNextHook(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x87210, slot: 3, byte_offset: 24, target_rva: 0x2B620, target_id: Some("?GetHookType@?$CBaseLocalHook@$03@@UEBAIXZ"), target_name: Some("public: virtual unsigned int __cdecl CBaseLocalHook<4>::GetHookType(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x87210, slot: 4, byte_offset: 32, target_rva: 0x2A500, target_id: Some("?InsertIntoChain@?$CBaseLocalHook@$03@@UEAAXPEAXPEAPEAVILocalHook@@_N@Z"), target_name: Some("public: virtual void __cdecl CBaseLocalHook<4>::InsertIntoChain(void *, class ILocalHook * *, bool)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x87210, slot: 5, byte_offset: 40, target_rva: 0x1C70, target_id: Some("?Remove@?$CBaseLocalHook@$03@@UEAA_NPEAPEAVILocalHook@@@Z"), target_name: Some("public: virtual bool __cdecl CBaseLocalHook<4>::Remove(class ILocalHook * *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x87210, slot: 6, byte_offset: 48, target_rva: 0x1CE0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x87288, slot: 0, byte_offset: 0, target_rva: 0x4CC40, target_id: Some("?Call@?$CBaseLocalHook@$02@@UEAA_JH_K_J@Z"), target_name: Some("public: virtual int64_t __cdecl CBaseLocalHook<3>::Call(int, uint64_t, int64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x87288, slot: 1, byte_offset: 8, target_rva: 0x4CCB0, target_id: Some("?CallNext@?$CBaseLocalHook@$02@@UEAA_JH_K_J@Z"), target_name: Some("public: virtual int64_t __cdecl CBaseLocalHook<3>::CallNext(int, uint64_t, int64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x87288, slot: 2, byte_offset: 16, target_rva: 0x2B630, target_id: Some("?GetNextHook@?$CBaseLocalHook@$02@@UEBAPEAVILocalHook@@XZ"), target_name: Some("public: virtual class ILocalHook * __cdecl CBaseLocalHook<3>::GetNextHook(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x87288, slot: 3, byte_offset: 24, target_rva: 0x2B620, target_id: Some("?GetHookType@?$CBaseLocalHook@$02@@UEBAIXZ"), target_name: Some("public: virtual unsigned int __cdecl CBaseLocalHook<3>::GetHookType(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x87288, slot: 4, byte_offset: 32, target_rva: 0x4CCE0, target_id: Some("?InsertIntoChain@?$CBaseLocalHook@$02@@UEAAXPEAXPEAPEAVILocalHook@@_N@Z"), target_name: Some("public: virtual void __cdecl CBaseLocalHook<3>::InsertIntoChain(void *, class ILocalHook * *, bool)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x87288, slot: 5, byte_offset: 40, target_rva: 0x4CD10, target_id: Some("?Remove@?$CBaseLocalHook@$02@@UEAA_NPEAPEAVILocalHook@@@Z"), target_name: Some("public: virtual bool __cdecl CBaseLocalHook<3>::Remove(class ILocalHook * *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x87288, slot: 6, byte_offset: 48, target_rva: 0x4CC00, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872C0, slot: 0, byte_offset: 0, target_rva: 0x4CDB0, target_id: Some("?Call@CGetMessageHook@@UEAA_JH_K_J@Z"), target_name: Some("public: virtual int64_t __cdecl CGetMessageHook::Call(int, uint64_t, int64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x872C0, slot: 1, byte_offset: 8, target_rva: 0x4CE00, target_id: Some("?CallNext@CGetMessageHook@@UEAA_JH_K_J@Z"), target_name: Some("public: virtual int64_t __cdecl CGetMessageHook::CallNext(int, uint64_t, int64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x872C0, slot: 2, byte_offset: 16, target_rva: 0x2B630, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872C0, slot: 3, byte_offset: 24, target_rva: 0x2B620, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872C0, slot: 4, byte_offset: 32, target_rva: 0x4CCE0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872C0, slot: 5, byte_offset: 40, target_rva: 0x4CD10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872C0, slot: 6, byte_offset: 48, target_rva: 0x4CC00, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 0, byte_offset: 0, target_rva: 0x4CDA0, target_id: Some("?Call@CMouseHook@@UEAA_JH_K_J@Z"), target_name: Some("public: virtual int64_t __cdecl CMouseHook::Call(int, uint64_t, int64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 1, byte_offset: 8, target_rva: 0x4CCB0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 2, byte_offset: 16, target_rva: 0x2B630, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 3, byte_offset: 24, target_rva: 0x2B620, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 4, byte_offset: 32, target_rva: 0x4CCE0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 5, byte_offset: 40, target_rva: 0x4CD10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 6, byte_offset: 48, target_rva: 0x4CC00, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 7, byte_offset: 56, target_rva: 0x4EB0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 8, byte_offset: 64, target_rva: 0x7EC00, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 9, byte_offset: 72, target_rva: 0x21EA0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 10, byte_offset: 80, target_rva: 0x25AC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 11, byte_offset: 88, target_rva: 0x2C1F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 12, byte_offset: 96, target_rva: 0x7F390, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 13, byte_offset: 104, target_rva: 0x26E80, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 14, byte_offset: 112, target_rva: 0x7F050, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 15, byte_offset: 120, target_rva: 0x7F110, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 16, byte_offset: 128, target_rva: 0x28AA0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 17, byte_offset: 136, target_rva: 0x24010, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 18, byte_offset: 144, target_rva: 0x7F1C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 19, byte_offset: 152, target_rva: 0x2E760, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 20, byte_offset: 160, target_rva: 0x7F220, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 21, byte_offset: 168, target_rva: 0x7F220, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 22, byte_offset: 176, target_rva: 0x7F320, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 23, byte_offset: 184, target_rva: 0x2F4C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 24, byte_offset: 192, target_rva: 0x24FD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 25, byte_offset: 200, target_rva: 0x242F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 26, byte_offset: 208, target_rva: 0x28D30, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 27, byte_offset: 216, target_rva: 0x29460, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 28, byte_offset: 224, target_rva: 0x25090, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 29, byte_offset: 232, target_rva: 0x242F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 30, byte_offset: 240, target_rva: 0x7F450, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 31, byte_offset: 248, target_rva: 0x7F510, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 32, byte_offset: 256, target_rva: 0x30650, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 33, byte_offset: 264, target_rva: 0x1ED0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 34, byte_offset: 272, target_rva: 0x1ED0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 35, byte_offset: 280, target_rva: 0x30B00, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 36, byte_offset: 288, target_rva: 0x4F30, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 37, byte_offset: 296, target_rva: 0x25860, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 38, byte_offset: 304, target_rva: 0x2E7D0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 39, byte_offset: 312, target_rva: 0x2E7D0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 40, byte_offset: 320, target_rva: 0x7F610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 41, byte_offset: 328, target_rva: 0x2E140, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 42, byte_offset: 336, target_rva: 0x5030, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 43, byte_offset: 344, target_rva: 0x7F220, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 44, byte_offset: 352, target_rva: 0x7F110, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 45, byte_offset: 360, target_rva: 0x7F6D0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 46, byte_offset: 368, target_rva: 0x23D90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 47, byte_offset: 376, target_rva: 0x21F00, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 48, byte_offset: 384, target_rva: 0x2F650, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 49, byte_offset: 392, target_rva: 0x2E060, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 50, byte_offset: 400, target_rva: 0x7ED50, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 51, byte_offset: 408, target_rva: 0x1720, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 52, byte_offset: 416, target_rva: 0x7EDB0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 53, byte_offset: 424, target_rva: 0x7EE00, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 54, byte_offset: 432, target_rva: 0x21F40, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 55, byte_offset: 440, target_rva: 0x7EE50, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 56, byte_offset: 448, target_rva: 0x7EEA0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 57, byte_offset: 456, target_rva: 0x7F820, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 58, byte_offset: 464, target_rva: 0x7E490, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 59, byte_offset: 472, target_rva: 0x7F5B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 60, byte_offset: 480, target_rva: 0x25970, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 61, byte_offset: 488, target_rva: 0x28AA0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 62, byte_offset: 496, target_rva: 0x7E490, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 63, byte_offset: 504, target_rva: 0x25920, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 64, byte_offset: 512, target_rva: 0x2F2C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 65, byte_offset: 520, target_rva: 0x7F960, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 66, byte_offset: 528, target_rva: 0x4B50, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 67, byte_offset: 536, target_rva: 0x7E600, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 68, byte_offset: 544, target_rva: 0x7E680, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 69, byte_offset: 552, target_rva: 0x7E700, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 70, byte_offset: 560, target_rva: 0x7E740, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 71, byte_offset: 568, target_rva: 0x5E10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 72, byte_offset: 576, target_rva: 0x7E7A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 73, byte_offset: 584, target_rva: 0x7E800, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 74, byte_offset: 592, target_rva: 0x7E860, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 75, byte_offset: 600, target_rva: 0x299C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 76, byte_offset: 608, target_rva: 0x2AF70, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 77, byte_offset: 616, target_rva: 0x7E8A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 78, byte_offset: 624, target_rva: 0x7E920, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 79, byte_offset: 632, target_rva: 0x2F1F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 80, byte_offset: 640, target_rva: 0x241B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 81, byte_offset: 648, target_rva: 0x5E60, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 82, byte_offset: 656, target_rva: 0x50E0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 83, byte_offset: 664, target_rva: 0x3540, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 84, byte_offset: 672, target_rva: 0x2B330, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 85, byte_offset: 680, target_rva: 0x7EAA0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 86, byte_offset: 688, target_rva: 0x7E970, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 87, byte_offset: 696, target_rva: 0x30D40, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 88, byte_offset: 704, target_rva: 0x30DD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 89, byte_offset: 712, target_rva: 0x7E580, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 90, byte_offset: 720, target_rva: 0x5250, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 91, byte_offset: 728, target_rva: 0x1E720, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 92, byte_offset: 736, target_rva: 0x7E780, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 93, byte_offset: 744, target_rva: 0x7EA10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 94, byte_offset: 752, target_rva: 0x27430, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 95, byte_offset: 760, target_rva: 0x258C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 96, byte_offset: 768, target_rva: 0x2C340, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 97, byte_offset: 776, target_rva: 0x27400, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 98, byte_offset: 784, target_rva: 0x7EBA0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 99, byte_offset: 792, target_rva: 0x2B1F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 100, byte_offset: 800, target_rva: 0x27750, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 101, byte_offset: 808, target_rva: 0x7EF70, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 102, byte_offset: 816, target_rva: 0x305A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 103, byte_offset: 824, target_rva: 0x26E80, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 104, byte_offset: 832, target_rva: 0x7F290, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 105, byte_offset: 840, target_rva: 0x4E00, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 106, byte_offset: 848, target_rva: 0x6F750, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 107, byte_offset: 856, target_rva: 0x6F790, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 108, byte_offset: 864, target_rva: 0x6F810, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 109, byte_offset: 872, target_rva: 0x7F3F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 110, byte_offset: 880, target_rva: 0x28320, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 111, byte_offset: 888, target_rva: 0x25970, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 112, byte_offset: 896, target_rva: 0x7F670, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 113, byte_offset: 904, target_rva: 0x25860, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 114, byte_offset: 912, target_rva: 0x24F60, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 115, byte_offset: 920, target_rva: 0x25860, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 116, byte_offset: 928, target_rva: 0x29060, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 117, byte_offset: 936, target_rva: 0x25860, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 118, byte_offset: 944, target_rva: 0x2AB40, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 119, byte_offset: 952, target_rva: 0x7F760, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 120, byte_offset: 960, target_rva: 0x7EC90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 121, byte_offset: 968, target_rva: 0x7F220, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 122, byte_offset: 976, target_rva: 0x7F220, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 123, byte_offset: 984, target_rva: 0x7F7D0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 124, byte_offset: 992, target_rva: 0x261B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 125, byte_offset: 1000, target_rva: 0x7EB20, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 126, byte_offset: 1008, target_rva: 0x7F900, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 127, byte_offset: 1016, target_rva: 0x7E510, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 128, byte_offset: 1024, target_rva: 0x1A9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 129, byte_offset: 1032, target_rva: 0x7F8A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 130, byte_offset: 1040, target_rva: 0x26970, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 131, byte_offset: 1048, target_rva: 0x27370, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 132, byte_offset: 1056, target_rva: 0x7ED00, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 133, byte_offset: 1064, target_rva: 0x23D90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x872F8, slot: 134, byte_offset: 1072, target_rva: 0x1720, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x87B90, slot: 0, byte_offset: 0, target_rva: 0x6F690, target_id: Some("?QueryInterface@tagMNIDROPTARGET@@UEAAJAEBU_GUID@@PEAPEAX@Z"), target_name: Some("public: virtual long __cdecl tagMNIDROPTARGET::QueryInterface(struct _GUID const &, void * *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x87B90, slot: 1, byte_offset: 8, target_rva: 0x2B680, target_id: Some("?AddRef@tagMNIDROPTARGET@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl tagMNIDROPTARGET::AddRef(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x87B90, slot: 2, byte_offset: 16, target_rva: 0x6F710, target_id: Some("?Release@tagMNIDROPTARGET@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl tagMNIDROPTARGET::Release(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x87B90, slot: 3, byte_offset: 24, target_rva: 0x6F300, target_id: Some("?DragEnter@tagMNIDROPTARGET@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z"), target_name: Some("public: virtual long __cdecl tagMNIDROPTARGET::DragEnter(struct IDataObject *, unsigned long, struct _POINTL, unsigned long *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x87B90, slot: 4, byte_offset: 32, target_rva: 0x6F390, target_id: Some("?DragOver@tagMNIDROPTARGET@@UEAAJKU_POINTL@@PEAK@Z"), target_name: Some("public: virtual long __cdecl tagMNIDROPTARGET::DragOver(unsigned long, struct _POINTL, unsigned long *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x87B90, slot: 5, byte_offset: 40, target_rva: 0x6F340, target_id: Some("?DragLeave@tagMNIDROPTARGET@@UEAAJXZ"), target_name: Some("public: virtual long __cdecl tagMNIDROPTARGET::DragLeave(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x87B90, slot: 6, byte_offset: 48, target_rva: 0x6F4D0, target_id: Some("?Drop@tagMNIDROPTARGET@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z"), target_name: Some("public: virtual long __cdecl tagMNIDROPTARGET::Drop(struct IDataObject *, unsigned long, struct _POINTL, unsigned long *)"), ambiguous: false, this_adjustment: None },
];

/// Reads a raw function pointer from an object's primary vftable.
///
/// # Safety
/// `object` must point to a live object with a readable primary vftable,
/// and `slot` must be valid for that concrete object. This function does
/// not invent or transmute a callable signature.
pub unsafe fn raw_object_slot(object: *const c_void, slot: usize) -> Option<*const ()> {
if object.is_null() { return None; }
let table = unsafe { *(object.cast::<*const *const ()>()) };
if table.is_null() { return None; }
let target = unsafe { *table.add(slot) };
(!target.is_null()).then_some(target)
}

/// Slot 6: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn CCallWndProcHook_vslot_6_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 6) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 2: public: virtual class ILocalHook * __cdecl CBaseLocalHook<4>::GetNextHook(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn CBaseLocalHook_4_vslot_2_GetNextHook(this: *const c_void) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 2) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 3: public: virtual unsigned int __cdecl CBaseLocalHook<4>::GetHookType(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn CBaseLocalHook_4_vslot_3_GetHookType(this: *const c_void) -> u32 {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> u32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 4: public: virtual void __cdecl CBaseLocalHook<4>::InsertIntoChain(void *, class ILocalHook * *, bool)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn CBaseLocalHook_4_vslot_4_InsertIntoChain(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: bool) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 4) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, bool) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2) }
}

/// Slot 5: public: virtual bool __cdecl CBaseLocalHook<4>::Remove(class ILocalHook * *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn CBaseLocalHook_4_vslot_5_Remove(this: *mut c_void, p0: *mut ::core::ffi::c_void) -> bool {
    let target = unsafe { raw_object_slot(this.cast(), 5) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void) -> bool = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 6: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn CBaseLocalHook_4_vslot_6_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 6) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 2: public: virtual class ILocalHook * __cdecl CBaseLocalHook<3>::GetNextHook(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn CBaseLocalHook_3_vslot_2_GetNextHook(this: *const c_void) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 2) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 3: public: virtual unsigned int __cdecl CBaseLocalHook<3>::GetHookType(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn CBaseLocalHook_3_vslot_3_GetHookType(this: *const c_void) -> u32 {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> u32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 4: public: virtual void __cdecl CBaseLocalHook<3>::InsertIntoChain(void *, class ILocalHook * *, bool)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn CBaseLocalHook_3_vslot_4_InsertIntoChain(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: bool) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 4) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, bool) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2) }
}

/// Slot 5: public: virtual bool __cdecl CBaseLocalHook<3>::Remove(class ILocalHook * *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn CBaseLocalHook_3_vslot_5_Remove(this: *mut c_void, p0: *mut ::core::ffi::c_void) -> bool {
    let target = unsafe { raw_object_slot(this.cast(), 5) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void) -> bool = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 6: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn CBaseLocalHook_3_vslot_6_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 6) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 6: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn CGetMessageHook_vslot_6_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 6) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 6: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn CMouseHook_vslot_6_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 6) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 0: public: virtual long __cdecl tagMNIDROPTARGET::QueryInterface(struct _GUID const &, void * *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn tagMNIDROPTARGET_vslot_0_QueryInterface(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 1: public: virtual unsigned long __cdecl tagMNIDROPTARGET::AddRef(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn tagMNIDROPTARGET_vslot_1_AddRef(this: *mut c_void) -> u32 {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> u32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 2: public: virtual unsigned long __cdecl tagMNIDROPTARGET::Release(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn tagMNIDROPTARGET_vslot_2_Release(this: *mut c_void) -> u32 {
    let target = unsafe { raw_object_slot(this.cast(), 2) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> u32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 5: public: virtual long __cdecl tagMNIDROPTARGET::DragLeave(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn tagMNIDROPTARGET_vslot_5_DragLeave(this: *mut c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 5) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}
