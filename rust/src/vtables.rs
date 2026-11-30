//! Evidence-labelled vftable metadata and raw slot access.
//! Slot calls remain the consumer's responsibility until a signature is unique.

use core::ffi::c_void;

#[derive(Clone, Copy, Debug)]
pub struct VTableInfo { pub name: &'static str, pub rva: u32, pub first_slot: usize, pub slot_count: usize, pub confidence: &'static str }

#[derive(Clone, Copy, Debug)]
pub struct VTableSlot { pub table_rva: u32, pub slot: u32, pub byte_offset: u32, pub target_rva: u32, pub target_id: Option<&'static str>, pub target_name: Option<&'static str>, pub ambiguous: bool, pub this_adjustment: Option<i32> }

pub static VTABLES: &[VTableInfo] = &[
    VTableInfo { name: "const CCallWndProcHook::`vftable'", rva: 0x88000, first_slot: 0, slot_count: 7, confidence: "likely" },
    VTableInfo { name: "const CBaseLocalHook<4>::`vftable'", rva: 0x88038, first_slot: 7, slot_count: 194, confidence: "likely" },
    VTableInfo { name: "const CBaseLocalHook<3>::`vftable'", rva: 0x88678, first_slot: 201, slot_count: 7, confidence: "likely" },
    VTableInfo { name: "const CGetMessageHook::`vftable'", rva: 0x886B0, first_slot: 208, slot_count: 7, confidence: "likely" },
    VTableInfo { name: "const CMouseHook::`vftable'", rva: 0x886E8, first_slot: 215, slot_count: 7, confidence: "likely" },
    VTableInfo { name: "const tagMNIDROPTARGET::`vftable'", rva: 0x88B80, first_slot: 222, slot_count: 7, confidence: "likely" },
];

pub static VTABLE_SLOTS: &[VTableSlot] = &[
    VTableSlot { table_rva: 0x88000, slot: 0, byte_offset: 0, target_rva: 0x233D0, target_id: Some("?Call@CCallWndProcHook@@UEAA_JH_K_J@Z"), target_name: Some("public: virtual int64_t __cdecl CCallWndProcHook::Call(int, uint64_t, int64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x88000, slot: 1, byte_offset: 8, target_rva: 0x29A40, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88000, slot: 2, byte_offset: 16, target_rva: 0x2D630, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88000, slot: 3, byte_offset: 24, target_rva: 0x2D620, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88000, slot: 4, byte_offset: 32, target_rva: 0x2C350, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88000, slot: 5, byte_offset: 40, target_rva: 0x1EA0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88000, slot: 6, byte_offset: 48, target_rva: 0x15C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 0, byte_offset: 0, target_rva: 0x23400, target_id: Some("?Call@?$CBaseLocalHook@$03@@UEAA_JH_K_J@Z"), target_name: Some("public: virtual int64_t __cdecl CBaseLocalHook<4>::Call(int, uint64_t, int64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 1, byte_offset: 8, target_rva: 0x29A40, target_id: Some("?CallNext@?$CBaseLocalHook@$03@@UEAA_JH_K_J@Z"), target_name: Some("public: virtual int64_t __cdecl CBaseLocalHook<4>::CallNext(int, uint64_t, int64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 2, byte_offset: 16, target_rva: 0x2D630, target_id: Some("?GetNextHook@?$CBaseLocalHook@$03@@UEBAPEAVILocalHook@@XZ"), target_name: Some("public: virtual class ILocalHook * __cdecl CBaseLocalHook<4>::GetNextHook(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 3, byte_offset: 24, target_rva: 0x2D620, target_id: Some("?GetHookType@?$CBaseLocalHook@$03@@UEBAIXZ"), target_name: Some("public: virtual unsigned int __cdecl CBaseLocalHook<4>::GetHookType(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 4, byte_offset: 32, target_rva: 0x2C350, target_id: Some("?InsertIntoChain@?$CBaseLocalHook@$03@@UEAAXPEAXPEAPEAVILocalHook@@_N@Z"), target_name: Some("public: virtual void __cdecl CBaseLocalHook<4>::InsertIntoChain(void *, class ILocalHook * *, bool)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 5, byte_offset: 40, target_rva: 0x1EA0, target_id: Some("?Remove@?$CBaseLocalHook@$03@@UEAA_NPEAPEAVILocalHook@@@Z"), target_name: Some("public: virtual bool __cdecl CBaseLocalHook<4>::Remove(class ILocalHook * *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 6, byte_offset: 48, target_rva: 0x15C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 7, byte_offset: 56, target_rva: 0x24900, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 8, byte_offset: 64, target_rva: 0x7F870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 9, byte_offset: 72, target_rva: 0x1FA50, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 10, byte_offset: 80, target_rva: 0x27E50, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 11, byte_offset: 88, target_rva: 0x2DA00, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 12, byte_offset: 96, target_rva: 0x80000, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 13, byte_offset: 104, target_rva: 0x284C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 14, byte_offset: 112, target_rva: 0x7FCC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 15, byte_offset: 120, target_rva: 0x7FD80, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 16, byte_offset: 128, target_rva: 0x2AD10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 17, byte_offset: 136, target_rva: 0x23A90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 18, byte_offset: 144, target_rva: 0x7FE30, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 19, byte_offset: 152, target_rva: 0x30100, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 20, byte_offset: 160, target_rva: 0x7FE90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 21, byte_offset: 168, target_rva: 0x7FE90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 22, byte_offset: 176, target_rva: 0x7FF90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 23, byte_offset: 184, target_rva: 0x30BE0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 24, byte_offset: 192, target_rva: 0x27350, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 25, byte_offset: 200, target_rva: 0x26DD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 26, byte_offset: 208, target_rva: 0x2A6E0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 27, byte_offset: 216, target_rva: 0x2BBA0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 28, byte_offset: 224, target_rva: 0x27160, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 29, byte_offset: 232, target_rva: 0x26DD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 30, byte_offset: 240, target_rva: 0x800C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 31, byte_offset: 248, target_rva: 0x80180, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 32, byte_offset: 256, target_rva: 0x320F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 33, byte_offset: 264, target_rva: 0x23F40, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 34, byte_offset: 272, target_rva: 0x23F40, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 35, byte_offset: 280, target_rva: 0x323A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 36, byte_offset: 288, target_rva: 0x24980, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 37, byte_offset: 296, target_rva: 0x1DE0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 38, byte_offset: 304, target_rva: 0x2FFF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 39, byte_offset: 312, target_rva: 0x2FFF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 40, byte_offset: 320, target_rva: 0x80280, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 41, byte_offset: 328, target_rva: 0x2FCC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 42, byte_offset: 336, target_rva: 0x24C60, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 43, byte_offset: 344, target_rva: 0x7FE90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 44, byte_offset: 352, target_rva: 0x7FD80, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 45, byte_offset: 360, target_rva: 0x802E0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 46, byte_offset: 368, target_rva: 0x238A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 47, byte_offset: 376, target_rva: 0x21900, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 48, byte_offset: 384, target_rva: 0x311A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 49, byte_offset: 392, target_rva: 0x2FBE0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 50, byte_offset: 400, target_rva: 0x7F9C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 51, byte_offset: 408, target_rva: 0x1A60, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 52, byte_offset: 416, target_rva: 0x7FA20, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 53, byte_offset: 424, target_rva: 0x7FA70, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 54, byte_offset: 432, target_rva: 0x21940, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 55, byte_offset: 440, target_rva: 0x7FAC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 56, byte_offset: 448, target_rva: 0x7FB10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 57, byte_offset: 456, target_rva: 0x80430, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 58, byte_offset: 464, target_rva: 0x7F100, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 59, byte_offset: 472, target_rva: 0x80220, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 60, byte_offset: 480, target_rva: 0x27A00, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 61, byte_offset: 488, target_rva: 0x2AD10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 62, byte_offset: 496, target_rva: 0x1FB0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 63, byte_offset: 504, target_rva: 0x28360, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 64, byte_offset: 512, target_rva: 0x80510, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 65, byte_offset: 520, target_rva: 0x80550, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 66, byte_offset: 528, target_rva: 0x24780, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 67, byte_offset: 536, target_rva: 0x7F270, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 68, byte_offset: 544, target_rva: 0x7F2F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 69, byte_offset: 552, target_rva: 0x7F370, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 70, byte_offset: 560, target_rva: 0x7F3B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 71, byte_offset: 568, target_rva: 0x18030, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 72, byte_offset: 576, target_rva: 0x7F410, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 73, byte_offset: 584, target_rva: 0x7F470, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 74, byte_offset: 592, target_rva: 0x7F4D0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 75, byte_offset: 600, target_rva: 0x2AEE0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 76, byte_offset: 608, target_rva: 0x2CFA0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 77, byte_offset: 616, target_rva: 0x7F510, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 78, byte_offset: 624, target_rva: 0x7F590, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 79, byte_offset: 632, target_rva: 0x30C80, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 80, byte_offset: 640, target_rva: 0x278A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 81, byte_offset: 648, target_rva: 0x246B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 82, byte_offset: 656, target_rva: 0x24A80, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 83, byte_offset: 664, target_rva: 0x23FB0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 84, byte_offset: 672, target_rva: 0x2D340, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 85, byte_offset: 680, target_rva: 0x7F710, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 86, byte_offset: 688, target_rva: 0x7F5E0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 87, byte_offset: 696, target_rva: 0x325D0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 88, byte_offset: 704, target_rva: 0x32660, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 89, byte_offset: 712, target_rva: 0x7F1F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 90, byte_offset: 720, target_rva: 0x24BF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 91, byte_offset: 728, target_rva: 0x1E580, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 92, byte_offset: 736, target_rva: 0x7F3F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 93, byte_offset: 744, target_rva: 0x7F680, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 94, byte_offset: 752, target_rva: 0x28AA0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 95, byte_offset: 760, target_rva: 0x276F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 96, byte_offset: 768, target_rva: 0x305B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 97, byte_offset: 776, target_rva: 0x28600, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 98, byte_offset: 784, target_rva: 0x7F810, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 99, byte_offset: 792, target_rva: 0x2D1E0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 100, byte_offset: 800, target_rva: 0x29600, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 101, byte_offset: 808, target_rva: 0x7FBE0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 102, byte_offset: 816, target_rva: 0x32070, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 103, byte_offset: 824, target_rva: 0x284C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 104, byte_offset: 832, target_rva: 0x7FF00, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 105, byte_offset: 840, target_rva: 0x24850, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 106, byte_offset: 848, target_rva: 0x6FF10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 107, byte_offset: 856, target_rva: 0x6FF50, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 108, byte_offset: 864, target_rva: 0x6FFD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 109, byte_offset: 872, target_rva: 0x80060, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 110, byte_offset: 880, target_rva: 0x299C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 111, byte_offset: 888, target_rva: 0x27A00, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 112, byte_offset: 896, target_rva: 0x31D10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 113, byte_offset: 904, target_rva: 0x1DE0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 114, byte_offset: 912, target_rva: 0x19D0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 115, byte_offset: 920, target_rva: 0x1DE0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 116, byte_offset: 928, target_rva: 0x2CAA0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 117, byte_offset: 936, target_rva: 0x1DE0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 118, byte_offset: 944, target_rva: 0x2C540, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 119, byte_offset: 952, target_rva: 0x80370, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 120, byte_offset: 960, target_rva: 0x7F900, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 121, byte_offset: 968, target_rva: 0x7FE90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 122, byte_offset: 976, target_rva: 0x7FE90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 123, byte_offset: 984, target_rva: 0x803E0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 124, byte_offset: 992, target_rva: 0x27DF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 125, byte_offset: 1000, target_rva: 0x7F790, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 126, byte_offset: 1008, target_rva: 0x804B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 127, byte_offset: 1016, target_rva: 0x7F180, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 128, byte_offset: 1024, target_rva: 0x2C090, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 129, byte_offset: 1032, target_rva: 0x332C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 130, byte_offset: 1040, target_rva: 0x28400, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 131, byte_offset: 1048, target_rva: 0x29290, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 132, byte_offset: 1056, target_rva: 0x7F970, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 133, byte_offset: 1064, target_rva: 0x238A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 134, byte_offset: 1072, target_rva: 0x1A60, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 135, byte_offset: 1080, target_rva: 0x4D990, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 136, byte_offset: 1088, target_rva: 0xEBD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 137, byte_offset: 1096, target_rva: 0x4D820, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 138, byte_offset: 1104, target_rva: 0x4D5B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 139, byte_offset: 1112, target_rva: 0xEBD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 140, byte_offset: 1120, target_rva: 0xEBD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 141, byte_offset: 1128, target_rva: 0xEBD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 142, byte_offset: 1136, target_rva: 0x4A0E0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 143, byte_offset: 1144, target_rva: 0x4F4B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 144, byte_offset: 1152, target_rva: 0x68330, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 145, byte_offset: 1160, target_rva: 0x57070, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 146, byte_offset: 1168, target_rva: 0x5CF00, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 147, byte_offset: 1176, target_rva: 0x68330, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 148, byte_offset: 1184, target_rva: 0x6EB10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 149, byte_offset: 1192, target_rva: 0x74910, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 150, byte_offset: 1200, target_rva: 0x7BC70, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 151, byte_offset: 1208, target_rva: 0xEBD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 152, byte_offset: 1216, target_rva: 0x81DD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 153, byte_offset: 1224, target_rva: 0x81D10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 154, byte_offset: 1232, target_rva: 0x81730, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 155, byte_offset: 1240, target_rva: 0x81710, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 156, byte_offset: 1248, target_rva: 0xC6F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 157, byte_offset: 1256, target_rva: 0x6DD20, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 158, byte_offset: 1264, target_rva: 0x7DF90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 159, byte_offset: 1272, target_rva: 0x4D9B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 160, byte_offset: 1280, target_rva: 0x9910, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 161, byte_offset: 1288, target_rva: 0x4D840, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 162, byte_offset: 1296, target_rva: 0x4D5D0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 163, byte_offset: 1304, target_rva: 0x9910, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 164, byte_offset: 1312, target_rva: 0x9910, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 165, byte_offset: 1320, target_rva: 0x9910, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 166, byte_offset: 1328, target_rva: 0x6340, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 167, byte_offset: 1336, target_rva: 0x4F560, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 168, byte_offset: 1344, target_rva: 0x683D0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 169, byte_offset: 1352, target_rva: 0x7C40, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 170, byte_offset: 1360, target_rva: 0x5CFA0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 171, byte_offset: 1368, target_rva: 0x4310, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 172, byte_offset: 1376, target_rva: 0x2E0F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 173, byte_offset: 1384, target_rva: 0x6600, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 174, byte_offset: 1392, target_rva: 0x9190, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 175, byte_offset: 1400, target_rva: 0x9910, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 176, byte_offset: 1408, target_rva: 0x1F5E0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 177, byte_offset: 1416, target_rva: 0x7EF80, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 178, byte_offset: 1424, target_rva: 0x23480, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 179, byte_offset: 1432, target_rva: 0x6AD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 180, byte_offset: 1440, target_rva: 0xC6F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 181, byte_offset: 1448, target_rva: 0x6DD20, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 182, byte_offset: 1456, target_rva: 0xB3B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 183, byte_offset: 1464, target_rva: 0x52C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 184, byte_offset: 1472, target_rva: 0x4F610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 185, byte_offset: 1480, target_rva: 0x43A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 186, byte_offset: 1488, target_rva: 0x7C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 187, byte_offset: 1496, target_rva: 0x5E090, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 188, byte_offset: 1504, target_rva: 0x43A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 189, byte_offset: 1512, target_rva: 0x2E140, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 190, byte_offset: 1520, target_rva: 0x6650, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 191, byte_offset: 1528, target_rva: 0x9200, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 192, byte_offset: 1536, target_rva: 0x9510, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88038, slot: 193, byte_offset: 1544, target_rva: 0x27310, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88678, slot: 0, byte_offset: 0, target_rva: 0x4D140, target_id: Some("?Call@?$CBaseLocalHook@$02@@UEAA_JH_K_J@Z"), target_name: Some("public: virtual int64_t __cdecl CBaseLocalHook<3>::Call(int, uint64_t, int64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x88678, slot: 1, byte_offset: 8, target_rva: 0x4D1B0, target_id: Some("?CallNext@?$CBaseLocalHook@$02@@UEAA_JH_K_J@Z"), target_name: Some("public: virtual int64_t __cdecl CBaseLocalHook<3>::CallNext(int, uint64_t, int64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x88678, slot: 2, byte_offset: 16, target_rva: 0x2D630, target_id: Some("?GetNextHook@?$CBaseLocalHook@$02@@UEBAPEAVILocalHook@@XZ"), target_name: Some("public: virtual class ILocalHook * __cdecl CBaseLocalHook<3>::GetNextHook(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x88678, slot: 3, byte_offset: 24, target_rva: 0x2D620, target_id: Some("?GetHookType@?$CBaseLocalHook@$02@@UEBAIXZ"), target_name: Some("public: virtual unsigned int __cdecl CBaseLocalHook<3>::GetHookType(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x88678, slot: 4, byte_offset: 32, target_rva: 0x4D1E0, target_id: Some("?InsertIntoChain@?$CBaseLocalHook@$02@@UEAAXPEAXPEAPEAVILocalHook@@_N@Z"), target_name: Some("public: virtual void __cdecl CBaseLocalHook<3>::InsertIntoChain(void *, class ILocalHook * *, bool)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x88678, slot: 5, byte_offset: 40, target_rva: 0x4D210, target_id: Some("?Remove@?$CBaseLocalHook@$02@@UEAA_NPEAPEAVILocalHook@@@Z"), target_name: Some("public: virtual bool __cdecl CBaseLocalHook<3>::Remove(class ILocalHook * *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x88678, slot: 6, byte_offset: 48, target_rva: 0x4D100, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x886B0, slot: 0, byte_offset: 0, target_rva: 0x4D2B0, target_id: Some("?Call@CGetMessageHook@@UEAA_JH_K_J@Z"), target_name: Some("public: virtual int64_t __cdecl CGetMessageHook::Call(int, uint64_t, int64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x886B0, slot: 1, byte_offset: 8, target_rva: 0x4D300, target_id: Some("?CallNext@CGetMessageHook@@UEAA_JH_K_J@Z"), target_name: Some("public: virtual int64_t __cdecl CGetMessageHook::CallNext(int, uint64_t, int64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x886B0, slot: 2, byte_offset: 16, target_rva: 0x2D630, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x886B0, slot: 3, byte_offset: 24, target_rva: 0x2D620, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x886B0, slot: 4, byte_offset: 32, target_rva: 0x4D1E0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x886B0, slot: 5, byte_offset: 40, target_rva: 0x4D210, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x886B0, slot: 6, byte_offset: 48, target_rva: 0x4D100, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x886E8, slot: 0, byte_offset: 0, target_rva: 0x4D2A0, target_id: Some("?Call@CMouseHook@@UEAA_JH_K_J@Z"), target_name: Some("public: virtual int64_t __cdecl CMouseHook::Call(int, uint64_t, int64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x886E8, slot: 1, byte_offset: 8, target_rva: 0x4D1B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x886E8, slot: 2, byte_offset: 16, target_rva: 0x2D630, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x886E8, slot: 3, byte_offset: 24, target_rva: 0x2D620, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x886E8, slot: 4, byte_offset: 32, target_rva: 0x4D1E0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x886E8, slot: 5, byte_offset: 40, target_rva: 0x4D210, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x886E8, slot: 6, byte_offset: 48, target_rva: 0x4D100, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88B80, slot: 0, byte_offset: 0, target_rva: 0x6FE50, target_id: Some("?QueryInterface@tagMNIDROPTARGET@@UEAAJAEBU_GUID@@PEAPEAX@Z"), target_name: Some("public: virtual long __cdecl tagMNIDROPTARGET::QueryInterface(struct _GUID const &, void * *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x88B80, slot: 1, byte_offset: 8, target_rva: 0x2D680, target_id: Some("?AddRef@tagMNIDROPTARGET@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl tagMNIDROPTARGET::AddRef(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x88B80, slot: 2, byte_offset: 16, target_rva: 0x6FED0, target_id: Some("?Release@tagMNIDROPTARGET@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl tagMNIDROPTARGET::Release(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x88B80, slot: 3, byte_offset: 24, target_rva: 0x6FAC0, target_id: Some("?DragEnter@tagMNIDROPTARGET@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z"), target_name: Some("public: virtual long __cdecl tagMNIDROPTARGET::DragEnter(struct IDataObject *, unsigned long, struct _POINTL, unsigned long *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x88B80, slot: 4, byte_offset: 32, target_rva: 0x6FB50, target_id: Some("?DragOver@tagMNIDROPTARGET@@UEAAJKU_POINTL@@PEAK@Z"), target_name: Some("public: virtual long __cdecl tagMNIDROPTARGET::DragOver(unsigned long, struct _POINTL, unsigned long *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x88B80, slot: 5, byte_offset: 40, target_rva: 0x6FB00, target_id: Some("?DragLeave@tagMNIDROPTARGET@@UEAAJXZ"), target_name: Some("public: virtual long __cdecl tagMNIDROPTARGET::DragLeave(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x88B80, slot: 6, byte_offset: 48, target_rva: 0x6FC90, target_id: Some("?Drop@tagMNIDROPTARGET@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z"), target_name: Some("public: virtual long __cdecl tagMNIDROPTARGET::Drop(struct IDataObject *, unsigned long, struct _POINTL, unsigned long *)"), ambiguous: false, this_adjustment: None },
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
