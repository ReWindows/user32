//! FFI bindings for `controls`.
#![allow(non_snake_case, non_camel_case_types, dead_code)]

use crate::handles::*;

#[cfg_attr(target_os = "windows", link(name = "user32", kind = "raw-dylib"))]
unsafe extern "C" {
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GUserWinPropList@@QEAAPEAXI@Z
pub unsafe fn UserWinPropList_scalar_deleting_destructor(this: *mut UserWinPropList, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xadad0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut UserWinPropList, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?CreateUserWinPropList@UserWinPropList@@SAPEAU1@XZ
pub unsafe fn UserWinPropList_CreateUserWinPropList() -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xae370);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f()
}

