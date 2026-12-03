//! FFI bindings for `utilities`.
#![allow(non_snake_case, non_camel_case_types, dead_code)]

use crate::handles::*;

#[cfg_attr(target_os = "windows", link(name = "user32", kind = "raw-dylib"))]
unsafe extern "C" {
}

/// CFunc | PDB Internal | ABI __cdecl | ?MBToWCSEx@@YAHGPEBDHPEAPEAGHH@Z
pub unsafe fn MBToWCSEx(p0: u16, p1: *mut ::core::ffi::c_void, p2: i32, p3: *mut ::core::ffi::c_void, p4: i32, p5: i32) -> i32 {
    let address = crate::resolve(0x187fc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u16, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UserRtlFreeMem@@YAXPEAX@Z
pub unsafe fn UserRtlFreeMem(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x188c8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WCSToMBEx@@YAHGPEBGHPEAPEADHH@Z
pub unsafe fn WCSToMBEx(p0: u16, p1: *mut ::core::ffi::c_void, p2: i32, p3: *mut ::core::ffi::c_void, p4: i32, p5: i32) -> i32 {
    let address = crate::resolve(0x188fc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u16, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?wvsprintfA_worker@@YAHPEADPEBD0@Z
pub unsafe fn wvsprintfA_worker(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x189d8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?wvsprintfW_worker@@YAHPEAGPEBGPEAD@Z
pub unsafe fn wvsprintfW_worker(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x19058);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?_HandleError@_GsFailureOnError@__gshandler_internal@@SAXXZ
pub unsafe fn gshandler_internal__GsFailureOnError_HandleError() -> () {
    let address = crate::resolve(0x19a4c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

