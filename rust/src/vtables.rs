//! Evidence-labelled vftable metadata and raw slot access.
//! Slot calls remain the consumer's responsibility until a signature is unique.

use core::ffi::c_void;

#[derive(Clone, Copy, Debug)]
pub struct VTableInfo { pub name: &'static str, pub rva: u32, pub first_slot: usize, pub slot_count: usize, pub confidence: &'static str }

#[derive(Clone, Copy, Debug)]
pub struct VTableSlot { pub table_rva: u32, pub slot: u32, pub byte_offset: u32, pub target_rva: u32, pub target_id: Option<&'static str>, pub target_name: Option<&'static str>, pub ambiguous: bool, pub this_adjustment: Option<i32> }

pub static VTABLES: &[VTableInfo] = &[
    VTableInfo { name: "const CCallWndProcHook::`vftable'", rva: 0x83000, first_slot: 0, slot_count: 7, confidence: "likely" },
    VTableInfo { name: "const CBaseLocalHook<4>::`vftable'", rva: 0x83038, first_slot: 7, slot_count: 194, confidence: "likely" },
    VTableInfo { name: "const CBaseLocalHook<3>::`vftable'", rva: 0x83678, first_slot: 201, slot_count: 7, confidence: "likely" },
    VTableInfo { name: "const CGetMessageHook::`vftable'", rva: 0x836B0, first_slot: 208, slot_count: 7, confidence: "likely" },
    VTableInfo { name: "const CMouseHook::`vftable'", rva: 0x836E8, first_slot: 215, slot_count: 7, confidence: "likely" },
    VTableInfo { name: "const tagMNIDROPTARGET::`vftable'", rva: 0x83B70, first_slot: 222, slot_count: 7, confidence: "likely" },
];

pub static VTABLE_SLOTS: &[VTableSlot] = &[
    VTableSlot { table_rva: 0x83000, slot: 0, byte_offset: 0, target_rva: 0x17D70, target_id: Some("?Call@CCallWndProcHook@@UEAA_JH_K_J@Z"), target_name: Some("public: virtual int64_t __cdecl CCallWndProcHook::Call(int, uint64_t, int64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83000, slot: 1, byte_offset: 8, target_rva: 0x17E60, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83000, slot: 2, byte_offset: 16, target_rva: 0x28AC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83000, slot: 3, byte_offset: 24, target_rva: 0x28AB0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83000, slot: 4, byte_offset: 32, target_rva: 0x17EE0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83000, slot: 5, byte_offset: 40, target_rva: 0x47BE0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83000, slot: 6, byte_offset: 48, target_rva: 0x47A50, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 0, byte_offset: 0, target_rva: 0x17E80, target_id: Some("?Call@?$CBaseLocalHook@$03@@UEAA_JH_K_J@Z"), target_name: Some("public: virtual int64_t __cdecl CBaseLocalHook<4>::Call(int, uint64_t, int64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 1, byte_offset: 8, target_rva: 0x17E60, target_id: Some("?CallNext@?$CBaseLocalHook@$03@@UEAA_JH_K_J@Z"), target_name: Some("public: virtual int64_t __cdecl CBaseLocalHook<4>::CallNext(int, uint64_t, int64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 2, byte_offset: 16, target_rva: 0x28AC0, target_id: Some("?GetNextHook@?$CBaseLocalHook@$03@@UEBAPEAVILocalHook@@XZ"), target_name: Some("public: virtual class ILocalHook * __cdecl CBaseLocalHook<4>::GetNextHook(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 3, byte_offset: 24, target_rva: 0x28AB0, target_id: Some("?GetHookType@?$CBaseLocalHook@$03@@UEBAIXZ"), target_name: Some("public: virtual unsigned int __cdecl CBaseLocalHook<4>::GetHookType(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 4, byte_offset: 32, target_rva: 0x17EE0, target_id: Some("?InsertIntoChain@?$CBaseLocalHook@$03@@UEAAXPEAXPEAPEAVILocalHook@@_N@Z"), target_name: Some("public: virtual void __cdecl CBaseLocalHook<4>::InsertIntoChain(void *, class ILocalHook * *, bool)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 5, byte_offset: 40, target_rva: 0x47BE0, target_id: Some("?Remove@?$CBaseLocalHook@$03@@UEAA_NPEAPEAVILocalHook@@@Z"), target_name: Some("public: virtual bool __cdecl CBaseLocalHook<4>::Remove(class ILocalHook * *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 6, byte_offset: 48, target_rva: 0x47A50, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 7, byte_offset: 56, target_rva: 0x7B00, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 8, byte_offset: 64, target_rva: 0x7B140, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 9, byte_offset: 72, target_rva: 0x1FE30, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 10, byte_offset: 80, target_rva: 0x24560, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 11, byte_offset: 88, target_rva: 0x28C80, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 12, byte_offset: 96, target_rva: 0x7B7B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 13, byte_offset: 104, target_rva: 0x24D30, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 14, byte_offset: 112, target_rva: 0x7B4F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 15, byte_offset: 120, target_rva: 0x7B5B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 16, byte_offset: 128, target_rva: 0x26770, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 17, byte_offset: 136, target_rva: 0x22B50, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 18, byte_offset: 144, target_rva: 0x7B660, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 19, byte_offset: 152, target_rva: 0x2B1E0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 20, byte_offset: 160, target_rva: 0x7BA60, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 21, byte_offset: 168, target_rva: 0x7BA60, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 22, byte_offset: 176, target_rva: 0x7B740, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 23, byte_offset: 184, target_rva: 0x2BC40, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 24, byte_offset: 192, target_rva: 0x235A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 25, byte_offset: 200, target_rva: 0x230A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 26, byte_offset: 208, target_rva: 0x26550, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 27, byte_offset: 216, target_rva: 0x26F90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 28, byte_offset: 224, target_rva: 0x23410, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 29, byte_offset: 232, target_rva: 0x230A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 30, byte_offset: 240, target_rva: 0x7B860, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 31, byte_offset: 248, target_rva: 0x7B910, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 32, byte_offset: 256, target_rva: 0x2C990, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 33, byte_offset: 264, target_rva: 0x2BFE0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 34, byte_offset: 272, target_rva: 0xB4B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 35, byte_offset: 280, target_rva: 0x2ADD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 36, byte_offset: 288, target_rva: 0xBAC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 37, byte_offset: 296, target_rva: 0x1C30, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 38, byte_offset: 304, target_rva: 0x260B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 39, byte_offset: 312, target_rva: 0x260B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 40, byte_offset: 320, target_rva: 0x7BA00, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 41, byte_offset: 328, target_rva: 0x2AC70, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 42, byte_offset: 336, target_rva: 0xB6F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 43, byte_offset: 344, target_rva: 0x7BA60, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 44, byte_offset: 352, target_rva: 0x7B5B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 45, byte_offset: 360, target_rva: 0x7BAD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 46, byte_offset: 368, target_rva: 0x21930, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 47, byte_offset: 376, target_rva: 0x20950, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 48, byte_offset: 384, target_rva: 0x2C280, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 49, byte_offset: 392, target_rva: 0x2ACF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 50, byte_offset: 400, target_rva: 0x7B290, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 51, byte_offset: 408, target_rva: 0x20910, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 52, byte_offset: 416, target_rva: 0x25A50, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 53, byte_offset: 424, target_rva: 0x26670, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 54, byte_offset: 432, target_rva: 0x20990, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 55, byte_offset: 440, target_rva: 0x7B2F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 56, byte_offset: 448, target_rva: 0x7B340, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 57, byte_offset: 456, target_rva: 0x2AFE0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 58, byte_offset: 464, target_rva: 0x7A970, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 59, byte_offset: 472, target_rva: 0x7B9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 60, byte_offset: 480, target_rva: 0x23D70, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 61, byte_offset: 488, target_rva: 0x26770, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 62, byte_offset: 496, target_rva: 0x1FD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 63, byte_offset: 504, target_rva: 0x24C50, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 64, byte_offset: 512, target_rva: 0x7BC70, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 65, byte_offset: 520, target_rva: 0x7BCB0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 66, byte_offset: 528, target_rva: 0x79A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 67, byte_offset: 536, target_rva: 0x7AAC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 68, byte_offset: 544, target_rva: 0x7AB30, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 69, byte_offset: 552, target_rva: 0x7ABB0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 70, byte_offset: 560, target_rva: 0x7ABF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 71, byte_offset: 568, target_rva: 0x26E00, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 72, byte_offset: 576, target_rva: 0x7AC40, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 73, byte_offset: 584, target_rva: 0x7AD20, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 74, byte_offset: 592, target_rva: 0x7AD80, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 75, byte_offset: 600, target_rva: 0x26C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 76, byte_offset: 608, target_rva: 0x28520, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 77, byte_offset: 616, target_rva: 0x7ADC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 78, byte_offset: 624, target_rva: 0x7AE30, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 79, byte_offset: 632, target_rva: 0x2B5B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 80, byte_offset: 640, target_rva: 0x23EB0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 81, byte_offset: 648, target_rva: 0x78D0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 82, byte_offset: 656, target_rva: 0xB580, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 83, byte_offset: 664, target_rva: 0x237E0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 84, byte_offset: 672, target_rva: 0x28990, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 85, byte_offset: 680, target_rva: 0x7B000, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 86, byte_offset: 688, target_rva: 0x7AED0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 87, byte_offset: 696, target_rva: 0x7AC90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 88, byte_offset: 704, target_rva: 0x7AE70, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 89, byte_offset: 712, target_rva: 0x7AA40, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 90, byte_offset: 720, target_rva: 0xB520, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 91, byte_offset: 728, target_rva: 0x1EC90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 92, byte_offset: 736, target_rva: 0x7AC30, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 93, byte_offset: 744, target_rva: 0x7AF70, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 94, byte_offset: 752, target_rva: 0x26010, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 95, byte_offset: 760, target_rva: 0x23540, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 96, byte_offset: 768, target_rva: 0x2BB30, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 97, byte_offset: 776, target_rva: 0x25160, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 98, byte_offset: 784, target_rva: 0x7B0F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 99, byte_offset: 792, target_rva: 0x286B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 100, byte_offset: 800, target_rva: 0x25CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 101, byte_offset: 808, target_rva: 0x7B410, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 102, byte_offset: 816, target_rva: 0x2D660, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 103, byte_offset: 824, target_rva: 0x24D30, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 104, byte_offset: 832, target_rva: 0x7B6B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 105, byte_offset: 840, target_rva: 0x7A60, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 106, byte_offset: 848, target_rva: 0x6C5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 107, byte_offset: 856, target_rva: 0x6C600, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 108, byte_offset: 864, target_rva: 0x6C680, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 109, byte_offset: 872, target_rva: 0x7B800, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 110, byte_offset: 880, target_rva: 0x26480, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 111, byte_offset: 888, target_rva: 0x23D70, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 112, byte_offset: 896, target_rva: 0x2CD20, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 113, byte_offset: 904, target_rva: 0x1C30, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 114, byte_offset: 912, target_rva: 0x1940, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 115, byte_offset: 920, target_rva: 0x1C30, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 116, byte_offset: 928, target_rva: 0x27C00, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 117, byte_offset: 936, target_rva: 0x1C30, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 118, byte_offset: 944, target_rva: 0x27560, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 119, byte_offset: 952, target_rva: 0x7BB60, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 120, byte_offset: 960, target_rva: 0x7B1D0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 121, byte_offset: 968, target_rva: 0x7BA60, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 122, byte_offset: 976, target_rva: 0x7BA60, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 123, byte_offset: 984, target_rva: 0x7BBD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 124, byte_offset: 992, target_rva: 0x23F20, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 125, byte_offset: 1000, target_rva: 0x7B070, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 126, byte_offset: 1008, target_rva: 0x7BC20, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 127, byte_offset: 1016, target_rva: 0x7A9E0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 128, byte_offset: 1024, target_rva: 0x276E0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 129, byte_offset: 1032, target_rva: 0x2EC10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 130, byte_offset: 1040, target_rva: 0x24CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 131, byte_offset: 1048, target_rva: 0x25B20, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 132, byte_offset: 1056, target_rva: 0x7B240, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 133, byte_offset: 1064, target_rva: 0x21930, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 134, byte_offset: 1072, target_rva: 0x20910, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 135, byte_offset: 1080, target_rva: 0x483C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 136, byte_offset: 1088, target_rva: 0xD6B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 137, byte_offset: 1096, target_rva: 0x48260, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 138, byte_offset: 1104, target_rva: 0x48010, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 139, byte_offset: 1112, target_rva: 0xD6B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 140, byte_offset: 1120, target_rva: 0xD6B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 141, byte_offset: 1128, target_rva: 0xD6B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 142, byte_offset: 1136, target_rva: 0x44F20, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 143, byte_offset: 1144, target_rva: 0x49E40, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 144, byte_offset: 1152, target_rva: 0x62870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 145, byte_offset: 1160, target_rva: 0x518D0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 146, byte_offset: 1168, target_rva: 0x57590, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 147, byte_offset: 1176, target_rva: 0x62870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 148, byte_offset: 1184, target_rva: 0x6B350, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 149, byte_offset: 1192, target_rva: 0x70DF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 150, byte_offset: 1200, target_rva: 0x782B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 151, byte_offset: 1208, target_rva: 0xD6B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 152, byte_offset: 1216, target_rva: 0x7D440, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 153, byte_offset: 1224, target_rva: 0x7D380, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 154, byte_offset: 1232, target_rva: 0x7CDD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 155, byte_offset: 1240, target_rva: 0x7CDB0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 156, byte_offset: 1248, target_rva: 0x16460, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 157, byte_offset: 1256, target_rva: 0x6A5A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 158, byte_offset: 1264, target_rva: 0x79790, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 159, byte_offset: 1272, target_rva: 0x483E0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 160, byte_offset: 1280, target_rva: 0x13D30, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 161, byte_offset: 1288, target_rva: 0x48280, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 162, byte_offset: 1296, target_rva: 0x48030, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 163, byte_offset: 1304, target_rva: 0x13D30, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 164, byte_offset: 1312, target_rva: 0x13D30, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 165, byte_offset: 1320, target_rva: 0x13D30, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 166, byte_offset: 1328, target_rva: 0x2DA10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 167, byte_offset: 1336, target_rva: 0x49EF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 168, byte_offset: 1344, target_rva: 0x627B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 169, byte_offset: 1352, target_rva: 0x11E70, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 170, byte_offset: 1360, target_rva: 0x57620, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 171, byte_offset: 1368, target_rva: 0x627B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 172, byte_offset: 1376, target_rva: 0x29860, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 173, byte_offset: 1384, target_rva: 0x12880, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 174, byte_offset: 1392, target_rva: 0x131A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 175, byte_offset: 1400, target_rva: 0x13D30, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 176, byte_offset: 1408, target_rva: 0x1F9D0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 177, byte_offset: 1416, target_rva: 0x7A790, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 178, byte_offset: 1424, target_rva: 0x17F10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 179, byte_offset: 1432, target_rva: 0x27330, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 180, byte_offset: 1440, target_rva: 0x16460, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 181, byte_offset: 1448, target_rva: 0x6A5A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 182, byte_offset: 1456, target_rva: 0x15160, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 183, byte_offset: 1464, target_rva: 0x2DAA0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 184, byte_offset: 1472, target_rva: 0x49FA0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 185, byte_offset: 1480, target_rva: 0x62900, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 186, byte_offset: 1488, target_rva: 0x11EC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 187, byte_offset: 1496, target_rva: 0x58700, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 188, byte_offset: 1504, target_rva: 0x62900, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 189, byte_offset: 1512, target_rva: 0x298B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 190, byte_offset: 1520, target_rva: 0x128D0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 191, byte_offset: 1528, target_rva: 0x13210, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 192, byte_offset: 1536, target_rva: 0x13930, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83038, slot: 193, byte_offset: 1544, target_rva: 0x230F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83678, slot: 0, byte_offset: 0, target_rva: 0x47AD0, target_id: Some("?Call@?$CBaseLocalHook@$02@@UEAA_JH_K_J@Z"), target_name: Some("public: virtual int64_t __cdecl CBaseLocalHook<3>::Call(int, uint64_t, int64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83678, slot: 1, byte_offset: 8, target_rva: 0x47B40, target_id: Some("?CallNext@?$CBaseLocalHook@$02@@UEAA_JH_K_J@Z"), target_name: Some("public: virtual int64_t __cdecl CBaseLocalHook<3>::CallNext(int, uint64_t, int64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83678, slot: 2, byte_offset: 16, target_rva: 0x28AC0, target_id: Some("?GetNextHook@?$CBaseLocalHook@$02@@UEBAPEAVILocalHook@@XZ"), target_name: Some("public: virtual class ILocalHook * __cdecl CBaseLocalHook<3>::GetNextHook(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83678, slot: 3, byte_offset: 24, target_rva: 0x28AB0, target_id: Some("?GetHookType@?$CBaseLocalHook@$02@@UEBAIXZ"), target_name: Some("public: virtual unsigned int __cdecl CBaseLocalHook<3>::GetHookType(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83678, slot: 4, byte_offset: 32, target_rva: 0x47B70, target_id: Some("?InsertIntoChain@?$CBaseLocalHook@$02@@UEAAXPEAXPEAPEAVILocalHook@@_N@Z"), target_name: Some("public: virtual void __cdecl CBaseLocalHook<3>::InsertIntoChain(void *, class ILocalHook * *, bool)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83678, slot: 5, byte_offset: 40, target_rva: 0x47BE0, target_id: Some("?Remove@?$CBaseLocalHook@$02@@UEAA_NPEAPEAVILocalHook@@@Z"), target_name: Some("public: virtual bool __cdecl CBaseLocalHook<3>::Remove(class ILocalHook * *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83678, slot: 6, byte_offset: 48, target_rva: 0x47A90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x836B0, slot: 0, byte_offset: 0, target_rva: 0x47CE0, target_id: Some("?Call@CGetMessageHook@@UEAA_JH_K_J@Z"), target_name: Some("public: virtual int64_t __cdecl CGetMessageHook::Call(int, uint64_t, int64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x836B0, slot: 1, byte_offset: 8, target_rva: 0x47D20, target_id: Some("?CallNext@CGetMessageHook@@UEAA_JH_K_J@Z"), target_name: Some("public: virtual int64_t __cdecl CGetMessageHook::CallNext(int, uint64_t, int64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x836B0, slot: 2, byte_offset: 16, target_rva: 0x28AC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x836B0, slot: 3, byte_offset: 24, target_rva: 0x28AB0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x836B0, slot: 4, byte_offset: 32, target_rva: 0x47B70, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x836B0, slot: 5, byte_offset: 40, target_rva: 0x47BE0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x836B0, slot: 6, byte_offset: 48, target_rva: 0x47A90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x836E8, slot: 0, byte_offset: 0, target_rva: 0x47CD0, target_id: Some("?Call@CMouseHook@@UEAA_JH_K_J@Z"), target_name: Some("public: virtual int64_t __cdecl CMouseHook::Call(int, uint64_t, int64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x836E8, slot: 1, byte_offset: 8, target_rva: 0x47B40, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x836E8, slot: 2, byte_offset: 16, target_rva: 0x28AC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x836E8, slot: 3, byte_offset: 24, target_rva: 0x28AB0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x836E8, slot: 4, byte_offset: 32, target_rva: 0x47B70, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x836E8, slot: 5, byte_offset: 40, target_rva: 0x47BE0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x836E8, slot: 6, byte_offset: 48, target_rva: 0x47A90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83B70, slot: 0, byte_offset: 0, target_rva: 0x6C510, target_id: Some("?QueryInterface@tagMNIDROPTARGET@@UEAAJAEBU_GUID@@PEAPEAX@Z"), target_name: Some("public: virtual long __cdecl tagMNIDROPTARGET::QueryInterface(struct _GUID const &, void * *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83B70, slot: 1, byte_offset: 8, target_rva: 0x28AA0, target_id: Some("?AddRef@tagMNIDROPTARGET@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl tagMNIDROPTARGET::AddRef(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83B70, slot: 2, byte_offset: 16, target_rva: 0x6C580, target_id: Some("?Release@tagMNIDROPTARGET@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl tagMNIDROPTARGET::Release(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83B70, slot: 3, byte_offset: 24, target_rva: 0x6C1A0, target_id: Some("?DragEnter@tagMNIDROPTARGET@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z"), target_name: Some("public: virtual long __cdecl tagMNIDROPTARGET::DragEnter(struct IDataObject *, unsigned long, struct _POINTL, unsigned long *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83B70, slot: 4, byte_offset: 32, target_rva: 0x6C220, target_id: Some("?DragOver@tagMNIDROPTARGET@@UEAAJKU_POINTL@@PEAK@Z"), target_name: Some("public: virtual long __cdecl tagMNIDROPTARGET::DragOver(unsigned long, struct _POINTL, unsigned long *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83B70, slot: 5, byte_offset: 40, target_rva: 0x6C1D0, target_id: Some("?DragLeave@tagMNIDROPTARGET@@UEAAJXZ"), target_name: Some("public: virtual long __cdecl tagMNIDROPTARGET::DragLeave(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83B70, slot: 6, byte_offset: 48, target_rva: 0x6C360, target_id: Some("?Drop@tagMNIDROPTARGET@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z"), target_name: Some("public: virtual long __cdecl tagMNIDROPTARGET::Drop(struct IDataObject *, unsigned long, struct _POINTL, unsigned long *)"), ambiguous: false, this_adjustment: None },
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
