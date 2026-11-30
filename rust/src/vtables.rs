//! Evidence-labelled vftable metadata and raw slot access.
//! Slot calls remain the consumer's responsibility until a signature is unique.

use core::ffi::c_void;

#[derive(Clone, Copy, Debug)]
pub struct VTableInfo { pub name: &'static str, pub rva: u32, pub first_slot: usize, pub slot_count: usize, pub confidence: &'static str }

#[derive(Clone, Copy, Debug)]
pub struct VTableSlot { pub table_rva: u32, pub slot: u32, pub byte_offset: u32, pub target_rva: u32, pub target_id: Option<&'static str>, pub target_name: Option<&'static str>, pub ambiguous: bool, pub this_adjustment: Option<i32> }

pub static VTABLES: &[VTableInfo] = &[
    VTableInfo { name: "const CCallWndProcHook::`vftable'", rva: 0x885D8, first_slot: 0, slot_count: 7, confidence: "likely" },
    VTableInfo { name: "const CBaseLocalHook<4>::`vftable'", rva: 0x88610, first_slot: 7, slot_count: 7, confidence: "likely" },
    VTableInfo { name: "const CBaseLocalHook<3>::`vftable'", rva: 0x88678, first_slot: 14, slot_count: 7, confidence: "likely" },
    VTableInfo { name: "const CGetMessageHook::`vftable'", rva: 0x886B0, first_slot: 21, slot_count: 7, confidence: "likely" },
    VTableInfo { name: "const CMouseHook::`vftable'", rva: 0x886E8, first_slot: 28, slot_count: 7, confidence: "likely" },
    VTableInfo { name: "const tagMNIDROPTARGET::`vftable'", rva: 0x88B80, first_slot: 35, slot_count: 7, confidence: "likely" },
];

pub static VTABLE_SLOTS: &[VTableSlot] = &[
    VTableSlot { table_rva: 0x885D8, slot: 0, byte_offset: 0, target_rva: 0x244A0, target_id: Some("?Call@CCallWndProcHook@@UEAA_JH_K_J@Z"), target_name: Some("public: virtual int64_t __cdecl CCallWndProcHook::Call(int, uint64_t, int64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x885D8, slot: 1, byte_offset: 8, target_rva: 0x296C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x885D8, slot: 2, byte_offset: 16, target_rva: 0x2CA00, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x885D8, slot: 3, byte_offset: 24, target_rva: 0x2C9F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x885D8, slot: 4, byte_offset: 32, target_rva: 0x2B860, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x885D8, slot: 5, byte_offset: 40, target_rva: 0x2040, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x885D8, slot: 6, byte_offset: 48, target_rva: 0x22E0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88610, slot: 0, byte_offset: 0, target_rva: 0x244D0, target_id: Some("?Call@?$CBaseLocalHook@$03@@UEAA_JH_K_J@Z"), target_name: Some("public: virtual int64_t __cdecl CBaseLocalHook<4>::Call(int, uint64_t, int64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x88610, slot: 1, byte_offset: 8, target_rva: 0x296C0, target_id: Some("?CallNext@?$CBaseLocalHook@$03@@UEAA_JH_K_J@Z"), target_name: Some("public: virtual int64_t __cdecl CBaseLocalHook<4>::CallNext(int, uint64_t, int64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x88610, slot: 2, byte_offset: 16, target_rva: 0x2CA00, target_id: Some("?GetNextHook@?$CBaseLocalHook@$03@@UEBAPEAVILocalHook@@XZ"), target_name: Some("public: virtual class ILocalHook * __cdecl CBaseLocalHook<4>::GetNextHook(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x88610, slot: 3, byte_offset: 24, target_rva: 0x2C9F0, target_id: Some("?GetHookType@?$CBaseLocalHook@$03@@UEBAIXZ"), target_name: Some("public: virtual unsigned int __cdecl CBaseLocalHook<4>::GetHookType(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x88610, slot: 4, byte_offset: 32, target_rva: 0x2B860, target_id: Some("?InsertIntoChain@?$CBaseLocalHook@$03@@UEAAXPEAXPEAPEAVILocalHook@@_N@Z"), target_name: Some("public: virtual void __cdecl CBaseLocalHook<4>::InsertIntoChain(void *, class ILocalHook * *, bool)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x88610, slot: 5, byte_offset: 40, target_rva: 0x2040, target_id: Some("?Remove@?$CBaseLocalHook@$03@@UEAA_NPEAPEAVILocalHook@@@Z"), target_name: Some("public: virtual bool __cdecl CBaseLocalHook<4>::Remove(class ILocalHook * *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x88610, slot: 6, byte_offset: 48, target_rva: 0x22E0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88678, slot: 0, byte_offset: 0, target_rva: 0x4D360, target_id: Some("?Call@?$CBaseLocalHook@$02@@UEAA_JH_K_J@Z"), target_name: Some("public: virtual int64_t __cdecl CBaseLocalHook<3>::Call(int, uint64_t, int64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x88678, slot: 1, byte_offset: 8, target_rva: 0x4D3D0, target_id: Some("?CallNext@?$CBaseLocalHook@$02@@UEAA_JH_K_J@Z"), target_name: Some("public: virtual int64_t __cdecl CBaseLocalHook<3>::CallNext(int, uint64_t, int64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x88678, slot: 2, byte_offset: 16, target_rva: 0x2CA00, target_id: Some("?GetNextHook@?$CBaseLocalHook@$02@@UEBAPEAVILocalHook@@XZ"), target_name: Some("public: virtual class ILocalHook * __cdecl CBaseLocalHook<3>::GetNextHook(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x88678, slot: 3, byte_offset: 24, target_rva: 0x2C9F0, target_id: Some("?GetHookType@?$CBaseLocalHook@$02@@UEBAIXZ"), target_name: Some("public: virtual unsigned int __cdecl CBaseLocalHook<3>::GetHookType(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x88678, slot: 4, byte_offset: 32, target_rva: 0x4D400, target_id: Some("?InsertIntoChain@?$CBaseLocalHook@$02@@UEAAXPEAXPEAPEAVILocalHook@@_N@Z"), target_name: Some("public: virtual void __cdecl CBaseLocalHook<3>::InsertIntoChain(void *, class ILocalHook * *, bool)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x88678, slot: 5, byte_offset: 40, target_rva: 0x4D430, target_id: Some("?Remove@?$CBaseLocalHook@$02@@UEAA_NPEAPEAVILocalHook@@@Z"), target_name: Some("public: virtual bool __cdecl CBaseLocalHook<3>::Remove(class ILocalHook * *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x88678, slot: 6, byte_offset: 48, target_rva: 0x4D320, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x886B0, slot: 0, byte_offset: 0, target_rva: 0x4D4D0, target_id: Some("?Call@CGetMessageHook@@UEAA_JH_K_J@Z"), target_name: Some("public: virtual int64_t __cdecl CGetMessageHook::Call(int, uint64_t, int64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x886B0, slot: 1, byte_offset: 8, target_rva: 0x4D520, target_id: Some("?CallNext@CGetMessageHook@@UEAA_JH_K_J@Z"), target_name: Some("public: virtual int64_t __cdecl CGetMessageHook::CallNext(int, uint64_t, int64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x886B0, slot: 2, byte_offset: 16, target_rva: 0x2CA00, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x886B0, slot: 3, byte_offset: 24, target_rva: 0x2C9F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x886B0, slot: 4, byte_offset: 32, target_rva: 0x4D400, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x886B0, slot: 5, byte_offset: 40, target_rva: 0x4D430, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x886B0, slot: 6, byte_offset: 48, target_rva: 0x4D320, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x886E8, slot: 0, byte_offset: 0, target_rva: 0x4D4C0, target_id: Some("?Call@CMouseHook@@UEAA_JH_K_J@Z"), target_name: Some("public: virtual int64_t __cdecl CMouseHook::Call(int, uint64_t, int64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x886E8, slot: 1, byte_offset: 8, target_rva: 0x4D3D0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x886E8, slot: 2, byte_offset: 16, target_rva: 0x2CA00, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x886E8, slot: 3, byte_offset: 24, target_rva: 0x2C9F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x886E8, slot: 4, byte_offset: 32, target_rva: 0x4D400, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x886E8, slot: 5, byte_offset: 40, target_rva: 0x4D430, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x886E8, slot: 6, byte_offset: 48, target_rva: 0x4D320, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x88B80, slot: 0, byte_offset: 0, target_rva: 0x70050, target_id: Some("?QueryInterface@tagMNIDROPTARGET@@UEAAJAEBU_GUID@@PEAPEAX@Z"), target_name: Some("public: virtual long __cdecl tagMNIDROPTARGET::QueryInterface(struct _GUID const &, void * *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x88B80, slot: 1, byte_offset: 8, target_rva: 0x2CA50, target_id: Some("?AddRef@tagMNIDROPTARGET@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl tagMNIDROPTARGET::AddRef(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x88B80, slot: 2, byte_offset: 16, target_rva: 0x700D0, target_id: Some("?Release@tagMNIDROPTARGET@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl tagMNIDROPTARGET::Release(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x88B80, slot: 3, byte_offset: 24, target_rva: 0x6FCC0, target_id: Some("?DragEnter@tagMNIDROPTARGET@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z"), target_name: Some("public: virtual long __cdecl tagMNIDROPTARGET::DragEnter(struct IDataObject *, unsigned long, struct _POINTL, unsigned long *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x88B80, slot: 4, byte_offset: 32, target_rva: 0x6FD50, target_id: Some("?DragOver@tagMNIDROPTARGET@@UEAAJKU_POINTL@@PEAK@Z"), target_name: Some("public: virtual long __cdecl tagMNIDROPTARGET::DragOver(unsigned long, struct _POINTL, unsigned long *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x88B80, slot: 5, byte_offset: 40, target_rva: 0x6FD00, target_id: Some("?DragLeave@tagMNIDROPTARGET@@UEAAJXZ"), target_name: Some("public: virtual long __cdecl tagMNIDROPTARGET::DragLeave(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x88B80, slot: 6, byte_offset: 48, target_rva: 0x6FE90, target_id: Some("?Drop@tagMNIDROPTARGET@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z"), target_name: Some("public: virtual long __cdecl tagMNIDROPTARGET::Drop(struct IDataObject *, unsigned long, struct _POINTL, unsigned long *)"), ambiguous: false, this_adjustment: None },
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
