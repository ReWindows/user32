//! FFI bindings for `utilities`.
#![allow(non_snake_case, non_camel_case_types, dead_code)]

use crate::handles::*;

#[cfg_attr(target_os = "windows", link(name = "user32", kind = "raw-dylib"))]
unsafe extern "C" {
    /// CFunc | PE Export | ABI __cdecl | ?DefaultPreDispatchProc@@YAHPEAUtagMSG@@PEA_JPEAPEAX@Z
    #[link_name = "?DefaultPreDispatchProc@@YAHPEAUtagMSG@@PEA_JPEAPEAX@Z"]
    pub fn DefaultPreDispatchProc(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32;

    /// Accessor | PE Export | ABI __cdecl | ?GetPointerFrameArrivalTimes@@YAHIIPEA_K@Z
    #[link_name = "?GetPointerFrameArrivalTimes@@YAHIIPEA_K@Z"]
    pub fn GetPointerFrameArrivalTimes(p0: u32, p1: u32, p2: *mut ::core::ffi::c_void) -> i32;

    /// CFunc | PE Export | ABI __cdecl | ?CreatePalmRejectionDelayZone@@YAJPEAUIInspectable@@PEBUtagRECT@@HPEAK@Z
    #[link_name = "?CreatePalmRejectionDelayZone@@YAJPEAUIInspectable@@PEBUtagRECT@@HPEAK@Z"]
    pub fn CreatePalmRejectionDelayZone(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: *mut ::core::ffi::c_void) -> i32;

    /// CFunc | PE Export | ABI __cdecl | ?CreatePalmRejectionDelayZoneWithViewportClipping@@YAHPEAUIInspectable@@PEBUtagRECT@@01HPEAK@Z
    #[link_name = "?CreatePalmRejectionDelayZoneWithViewportClipping@@YAHPEAUIInspectable@@PEBUtagRECT@@01HPEAK@Z"]
    pub fn CreatePalmRejectionDelayZoneWithViewportClipping(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: i32, p5: *mut ::core::ffi::c_void) -> i32;

    /// CFunc | PE Export | ABI __cdecl | ?DestroyPalmRejectionDelayZone@@YAJK@Z
    #[link_name = "?DestroyPalmRejectionDelayZone@@YAJK@Z"]
    pub fn DestroyPalmRejectionDelayZone(p0: u32) -> i32;

}

/// Dtor | PDB Internal | ABI __cdecl | ??_E?$CBaseLocalHook@$03@@MEAAPEAXI@Z
pub unsafe fn CBaseLocalHook_4_vector_deleting_destructor(this: *mut CBaseLocalHook_4, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x12a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CBaseLocalHook_4, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_ECCallWndProcHook@@UEAAPEAXI@Z
pub unsafe fn CCallWndProcHook_vector_deleting_destructor(this: *mut CCallWndProcHook, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x12a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CCallWndProcHook, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_G?$CBaseLocalHook@$03@@MEAAPEAXI@Z
pub unsafe fn CBaseLocalHook_4_scalar_deleting_destructor(this: *mut CBaseLocalHook_4, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x12a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CBaseLocalHook_4, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GCCallWndProcHook@@UEAAPEAXI@Z
pub unsafe fn CCallWndProcHook_scalar_deleting_destructor(this: *mut CCallWndProcHook, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x12a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CCallWndProcHook, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CvtDec@@YAXHPEAPEAG@Z
pub unsafe fn CvtDec(p0: i32, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1618);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ValidateMENUINFO@@YAHPEBUtagMENUINFO@@K@Z
pub unsafe fn ValidateMENUINFO(p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x17bc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DT_BreakAWord@@YAPEBGPEAUHDC__@@PEBGHHIHPEAUDRAWTEXTDATA@@H@Z
pub unsafe fn DT_BreakAWord(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32, p4: u32, p5: i32, p6: *mut ::core::ffi::c_void, p7: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1a74);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, u32, i32, *mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxBNReleaseCapture@@YAXPEAUtagBUTN@@H@Z
pub unsafe fn xxxBNReleaseCapture(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x1c4c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?RemoveHook@CLocalHookManager@@SA_NPEAUHHOOK__@@@Z
pub unsafe fn CLocalHookManager_RemoveHook(p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x1ca4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Remove@?$CBaseLocalHook@$03@@UEAA_NPEAPEAVILocalHook@@@Z
pub unsafe fn CBaseLocalHook_4_Remove(this: *mut CBaseLocalHook_4, p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x1d10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CBaseLocalHook_4, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?AddHook@CLocalHookManager@@SAPEAUHHOOK__@@IP6A_JH_K_J@Z_N@Z
pub unsafe fn CLocalHookManager_AddHook(p0: u32, p1: *mut ::core::ffi::c_void, p2: bool) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1e90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void, bool) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?CreateHook@CHookFactory@@SAPEAVILocalHook@@I@Z
pub unsafe fn CHookFactory_CreateHook(p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1f10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetHookChainHeadOfType@CLocalHookManager@@CAPEAPEAVILocalHook@@PEAUtagLOCALHOOKCOLLECTION@@I@Z
pub unsafe fn CLocalHookManager_GetHookChainHeadOfType(p0: *mut ::core::ffi::c_void, p1: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x21cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetLocalCollection@CLocalHookManager@@CAPEAUtagLOCALHOOKCOLLECTION@@XZ
pub unsafe fn CLocalHookManager_GetLocalCollection() -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x228c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBoxDoDeleteItems@@YAXPEAUtagLBIV@@@Z
pub unsafe fn xxxLBoxDoDeleteItems(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x22dc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxDestroyLBox@@YAXPEAUtagLBIV@@PEAUtagWND@@@Z
pub unsafe fn xxxDestroyLBox(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x2308);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBSetFont@@YAXPEAUtagLBIV@@PEAXH@Z
pub unsafe fn xxxLBSetFont(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> () {
    let address = crate::resolve(0x23f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?GrowMem@@YAHPEAUtagLBIV@@H@Z
pub unsafe fn GrowMem(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x24ec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxRestoreDlgFocus@@YAHPEAUtagWND@@@Z
pub unsafe fn xxxRestoreDlgFocus(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2598);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitHStrings@@YAXPEAUtagLBIV@@@Z
pub unsafe fn InitHStrings(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x2658);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBCreate@@YAJPEAUtagLBIV@@PEAUtagWND@@PEAUtagCREATESTRUCTW@@@Z
pub unsafe fn xxxLBCreate(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x269c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBSize@@YAXPEAUtagLBIV@@HH@Z
pub unsafe fn xxxLBSize(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> () {
    let address = crate::resolve(0x2954);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RegisterClassExWOWA@@YAGPEAUtagWNDCLASSEXA@@PEAUtagWOWCLS@@GKH@Z
pub unsafe fn RegisterClassExWOWA(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u16, p3: u32, p4: i32) -> u16 {
    let address = crate::resolve(0x2d48);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u16, u32, i32) -> u16 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InternalFindWindowExA@@YAPEAUHWND__@@PEAU1@0PEBD1K@Z
pub unsafe fn InternalFindWindowExA(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x3068);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RtlCaptureAnsiString@@YAHPEAU_IN_STRING@@PEBDH@Z
pub unsafe fn RtlCaptureAnsiString(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> i32 {
    let address = crate::resolve(0x31ac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitClsMenuNameA@@YAHPEAUtagCLSMENUNAME@@PEBDPEAU_IN_STRING@@@Z
pub unsafe fn InitClsMenuNameA(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x32a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FreeLookasideEntry@@YAXPEAU_LOOKASIDE@@PEAX@Z
pub unsafe fn FreeLookasideEntry(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x331c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxSaveDlgFocus@@YAHPEAUtagWND@@@Z
pub unsafe fn xxxSaveDlgFocus(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x3394);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxBNGetDC@@YAPEAUHDC__@@PEAUtagBUTN@@PEAPEAUHBRUSH__@@@Z
pub unsafe fn xxxBNGetDC(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x36f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DlgSetFocus@@YAXPEAUHWND__@@@Z
pub unsafe fn DlgSetFocus(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x3730);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBoxCtlHScroll@@YAXPEAUtagLBIV@@HH@Z
pub unsafe fn xxxLBoxCtlHScroll(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> () {
    let address = crate::resolve(0x376c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxNewITopEx@@YAXPEAUtagLBIV@@HK@Z
pub unsafe fn xxxNewITopEx(p0: *mut ::core::ffi::c_void, p1: i32, p2: u32) -> () {
    let address = crate::resolve(0x37fc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LBSetCItemFullMax@@YAXPEAUtagLBIV@@@Z
pub unsafe fn LBSetCItemFullMax(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x38a8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RtlCaptureLargeAnsiString@@YAHPEAU_LARGE_IN_STRING@@PEBDH@Z
pub unsafe fn RtlCaptureLargeAnsiString(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> i32 {
    let address = crate::resolve(0x38f4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetSizeDialogTemplate@@YAKPEAUHINSTANCE__@@PEBUDLGTEMPLATE@@@Z
pub unsafe fn GetSizeDialogTemplate(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x39d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SkipIDorString@@YAPEAEPEAE@Z
pub unsafe fn SkipIDorString(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x3af8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetACPCharSet@@YAIXZ
pub unsafe fn GetACPCharSet() -> u32 {
    let address = crate::resolve(0x3b98);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> u32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?CreateDlgFont@@YAPEAUHFONT__@@PEAUHDC__@@PEAPEAGPEAUDLGTEMPLATE2@@KPEAHII@Z
pub unsafe fn CreateDlgFont(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void, p5: u32, p6: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x3ca4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FixupDlgFaceName@@YAXPEAUtagLOGFONTW@@EEPEBG@Z
pub unsafe fn FixupDlgFaceName(p0: *mut ::core::ffi::c_void, p1: u8, p2: u8, p3: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x3f58);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u8, u8, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FixupDlgLogFont@@YAHPEAUHDC__@@PEAUtagLOGFONTW@@PEAUDLGTEMPLATE2@@EPEAE@Z
pub unsafe fn FixupDlgLogFont(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u8, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4000);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u8, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SkipSz@@YAPEAEPEAG@Z
pub unsafe fn SkipSz(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x4090);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCheckDefPushButton@@YAXPEAUtagWND@@PEAUHWND__@@1@Z
pub unsafe fn xxxCheckDefPushButton(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x40b8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBShowHideScrollBars@@YAXPEAUtagLBIV@@@Z
pub unsafe fn xxxLBShowHideScrollBars(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x4640);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxSetLBScrollParms@@YAHPEAUtagLBIV@@H@Z
pub unsafe fn xxxSetLBScrollParms(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x46d8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCheckRedraw@@YAXPEAUtagLBIV@@HH@Z
pub unsafe fn xxxCheckRedraw(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> () {
    let address = crate::resolve(0x48c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBInvalidateRect@@YAHPEAUtagLBIV@@PEAUtagRECT@@H@Z
pub unsafe fn xxxLBInvalidateRect(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> i32 {
    let address = crate::resolve(0x490c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CItemInWindow@@YAHPEAUtagLBIV@@H@Z
pub unsafe fn CItemInWindow(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x49a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LBEvent@@YAXPEAUtagLBIV@@IH@Z
pub unsafe fn LBEvent(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32) -> () {
    let address = crate::resolve(0x4a04);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetDialogMonitor@@YAPEAUtagMONITOR@@PEAUHWND__@@K@Z
pub unsafe fn GetDialogMonitor(p0: *mut ::core::ffi::c_void, p1: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x4ba0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RealAdjustWindowRectEx@@YAHPEAUtagRECT@@KHK@Z
pub unsafe fn RealAdjustWindowRectEx(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32, p3: u32) -> i32 {
    let address = crate::resolve(0x4c70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RepositionRect@@YAXPEAUtagMONITOR@@PEAUtagRECT@@KK@Z
pub unsafe fn RepositionRect(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32) -> () {
    let address = crate::resolve(0x4f04);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_FindDlgItem@@YAPEAUtagWND@@PEAU1@K@Z
pub unsafe fn FindDlgItem(p0: *mut ::core::ffi::c_void, p1: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x5174);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxRemoveDefaultButton@@YAXPEAUtagWND@@0@Z
pub unsafe fn xxxRemoveDefaultButton(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x51ec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_GetNextDlgTabItem@@YAPEAUtagWND@@PEAU1@0H@Z
pub unsafe fn GetNextDlgTabItem(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x5294);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_NextControl@@YAPEAUtagWND@@PEAU1@0I@Z
pub unsafe fn NextControl(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x5344);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_GetChildControl@@YAPEAUtagWND@@PEAU1@0@Z
pub unsafe fn GetChildControl(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x54a4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBInsertItem@@YAHPEAUtagLBIV@@PEAGHI@Z
pub unsafe fn xxxLBInsertItem(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: u32) -> i32 {
    let address = crate::resolve(0x5700);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?VersionRegisterClass@@YAHPEAG0PEAU_ACTIVATION_CONTEXT@@PEAPEAUHINSTANCE__@@@Z
pub unsafe fn VersionRegisterClass(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x59c8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?StringDuplicateW@@YAPEAGPEBG@Z
pub unsafe fn StringDuplicateW(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x5b1c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RegisterIMEClass@@YAHXZ
pub unsafe fn RegisterIMEClass() -> i32 {
    let address = crate::resolve(0x6f78);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?RegisterClassExWOWW@@YAGPEAUtagWNDCLASSEXW@@PEAUtagWOWCLS@@GKH@Z
pub unsafe fn RegisterClassExWOWW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u16, p3: u32, p4: i32) -> u16 {
    let address = crate::resolve(0x7358);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u16, u32, i32) -> u16 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitClsMenuNameW@@YAHPEAUtagCLSMENUNAME@@PEBGPEAU_IN_STRING@@@Z
pub unsafe fn InitClsMenuNameW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x764c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ClassNameToVersion@@YAPEAGPEBGPEAGIPEAPEAGPEAPEAU_ACTIVATION_CONTEXT@@H@Z
pub unsafe fn ClassNameToVersion(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x8068);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RegisterDefaultClass@@YAHPEBGH@Z
pub unsafe fn RegisterDefaultClass(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x82bc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CreateIMEUI@@YAPEAUHWND__@@PEAUtagIMEUI@@PEAUHKL__@@@Z
pub unsafe fn CreateIMEUI(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x851c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RealSystemParametersInfoA@@YAHIIPEAXI@Z
pub unsafe fn RealSystemParametersInfoA(p0: u32, p1: u32, p2: *mut ::core::ffi::c_void, p3: u32) -> i32 {
    let address = crate::resolve(0x8660);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitLookaside@@YAJPEAU_LOOKASIDE@@KK@Z
pub unsafe fn InitLookaside(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32) -> i32 {
    let address = crate::resolve(0x8fa4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AllocLookasideEntry@@YAPEAXPEAU_LOOKASIDE@@@Z
pub unsafe fn AllocLookasideEntry(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x95ac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CtfLoadThreadLayout@@YAXPEAUtagIMEUI@@@Z
pub unsafe fn CtfLoadThreadLayout(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x963c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ImeWndCreateHandler@@YAJPEAUtagIMEUI@@PEAUtagCREATESTRUCTW@@@Z
pub unsafe fn ImeWndCreateHandler(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x968c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ImeMarkUsedContext@@YAXPEAUHWND__@@PEAUHIMC__@@@Z
pub unsafe fn ImeMarkUsedContext(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x97a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ImeIsUsableContext@@YAHPEAUHWND__@@PEAUHIMC__@@@Z
pub unsafe fn ImeIsUsableContext(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x97f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ImeSetImc@@YAXPEAUtagIMEUI@@PEAUHIMC__@@@Z
pub unsafe fn ImeSetImc(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x9918);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SendOpenStatusNotify@@YAXPEAUtagIMEUI@@PEAUHWND__@@H@Z
pub unsafe fn SendOpenStatusNotify(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> () {
    let address = crate::resolve(0x9af0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsLocalHookInstalled@CLocalHookManager@@SA_NH@Z
pub unsafe fn CLocalHookManager_IsLocalHookInstalled(p0: i32) -> bool {
    let address = crate::resolve(0x9b48);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> bool = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SendRegisterMessageToClass@@YAXGIGPEAUHWND__@@H@Z
pub unsafe fn SendRegisterMessageToClass(p0: u16, p1: u32, p2: u16, p3: *mut ::core::ffi::c_void, p4: i32) -> () {
    let address = crate::resolve(0x9c74);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u16, u32, u16, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FocusSetIMCContext@@YAXPEAUHWND__@@H@Z
pub unsafe fn FocusSetIMCContext(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0xa08c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_PeekMessage@@YAHPEAUtagMSG@@PEAUHWND__@@IIIIH@Z
pub unsafe fn PeekMessage(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32, p4: u32, p5: u32, p6: i32) -> i32 {
    let address = crate::resolve(0xa580);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32, u32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ValidateHwndNoRip@@YAPEAUtagWND@@PEAUHWND__@@@Z
pub unsafe fn ValidateHwndNoRip(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xad68);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?BuildHwndList@@YAKPEAUHDESK__@@PEAUHWND__@@HHKPEAPEAU_tagHWNDCACHE@@@Z
pub unsafe fn BuildHwndList(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32, p4: u32, p5: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0xf5c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, u32, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_GetWindowLong@@YAKPEAUtagWND@@HH@Z
pub unsafe fn GetWindowLong(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> u32 {
    let address = crate::resolve(0xfcc0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_GetDlgItem@@YAPEAUtagWND@@PEAU1@H@Z
pub unsafe fn GetDlgItem(p0: *mut ::core::ffi::c_void, p1: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x10204);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RealGetScrollInfo@@YAHPEAUHWND__@@HPEAUtagSCROLLINFO@@@Z
pub unsafe fn RealGetScrollInfo(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x10240);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetResizeBorderWidthForDpiWithAppCompat2@@YAHIK@Z
pub unsafe fn GetResizeBorderWidthForDpiWithAppCompat2(p0: u32, p1: u32) -> i32 {
    let address = crate::resolve(0x10cd0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ValidateHwnd@@YAPEAUtagWND@@PEAUHWND__@@@Z
pub unsafe fn ValidateHwnd(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x10e28);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_SetWindowLong@@YAJPEAUHWND__@@HJH@Z
pub unsafe fn SetWindowLong(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: i32) -> i32 {
    let address = crate::resolve(0x10f20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetCurrentThreadCompositedDpiContext@@YAKXZ
pub unsafe fn GetCurrentThreadCompositedDpiContext() -> u32 {
    let address = crate::resolve(0x10fd4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> u32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?RealGetSystemMetrics@@YAHH@Z
pub unsafe fn RealGetSystemMetrics(p0: i32) -> i32 {
    let address = crate::resolve(0x11060);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetWindowFrameMetricForDpiWithCompatFlags2@@YAHHIK@Z
pub unsafe fn GetWindowFrameMetricForDpiWithCompatFlags2(p0: i32, p1: u32, p2: u32) -> i32 {
    let address = crate::resolve(0x11748);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_GetClassLong@@YAKPEAUtagWND@@HH@Z
pub unsafe fn GetClassLong(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> u32 {
    let address = crate::resolve(0x11c04);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ValidateDialogPwnd@@YAHPEAUtagWND@@@Z
pub unsafe fn ValidateDialogPwnd(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x126f4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetThreadDpiAwarenessContextFromWindow@@YAKPEAUHWND__@@@Z
pub unsafe fn SetThreadDpiAwarenessContextFromWindow(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x12788);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_BeginIfHookedDManipHook@@YAHXZ
pub unsafe fn BeginIfHookedDManipHook() -> i32 {
    let address = crate::resolve(0x12a78);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?_BeginIfHookedUserApiHook@@YAHXZ
pub unsafe fn BeginIfHookedUserApiHook() -> i32 {
    let address = crate::resolve(0x12b9c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsInsideUserApiHook@@YAHXZ
pub unsafe fn IsInsideUserApiHook() -> i32 {
    let address = crate::resolve(0x12bcc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsMsgOverride@@YAHIPEAUtagMSGMASK@@@Z
pub unsafe fn IsMsgOverride(p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x12c6c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadIcoCur@@YAPEAUHICON__@@PEAUHINSTANCE__@@PEBGPEAGKKI@Z
pub unsafe fn LoadIcoCur(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: u32, p5: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x14058);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetIcoCurHeight@@YAKKHIK@Z
pub unsafe fn GetIcoCurHeight(p0: u32, p1: i32, p2: u32, p3: u32) -> u32 {
    let address = crate::resolve(0x14250);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, i32, u32, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetIcoCurWidth@@YAKKHIK@Z
pub unsafe fn GetIcoCurWidth(p0: u32, p1: i32, p2: u32, p3: u32) -> u32 {
    let address = crate::resolve(0x14290);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, i32, u32, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FindExistingCursorIcon@@YAPEAUHICON__@@PEAGPEBGPEAUtagCURSORFIND@@@Z
pub unsafe fn FindExistingCursorIcon(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x142d4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_MonitorFromWindowInternal@@YAPEAUtagMONITOR@@PEAUtagWND@@KH@Z
pub unsafe fn MonitorFromWindowInternal(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x14380);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetCurrentThreadCompositedDpi@@YAGXZ
pub unsafe fn GetCurrentThreadCompositedDpi() -> u16 {
    let address = crate::resolve(0x14520);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> u16 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?RtlGetIdFromDirectory@@YAHPEAEHHHKPEAK@Z
pub unsafe fn RtlGetIdFromDirectory(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: i32, p4: u32, p5: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1498c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, i32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetBestImage@@YAIPEAUtagRESDIR@@IHHIH@Z
pub unsafe fn GetBestImage(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32, p3: i32, p4: u32, p5: i32) -> u32 {
    let address = crate::resolve(0x14acc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32, i32, u32, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetResourceBpp@@YAIPEAUtagRESDIR@@H@Z
pub unsafe fn GetResourceBpp(p0: *mut ::core::ffi::c_void, p1: i32) -> u32 {
    let address = crate::resolve(0x14be4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetIcoCurBpp@@YAKI@Z
pub unsafe fn GetIcoCurBpp(p0: u32) -> u32 {
    let address = crate::resolve(0x14c2c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WowGetModuleFileName@@YAHPEAUHINSTANCE__@@PEAGK@Z
pub unsafe fn WowGetModuleFileName(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x14c64);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ObjectFromDIBResource@@YAPEAXPEAUHINSTANCE__@@PEBGPEAGKKI@Z
pub unsafe fn ObjectFromDIBResource(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: u32, p5: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x14d2c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadDIB@@YAPEAXPEAUHINSTANCE__@@PEBGPEAGKKIPEAK@Z
pub unsafe fn LoadDIB(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: u32, p5: u32, p6: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x14ef0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SplFreeResource@@YAXPEAXPEAUHINSTANCE__@@I@Z
pub unsafe fn SplFreeResource(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> () {
    let address = crate::resolve(0x15164);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InternalCopyImage@@YAPEAXPEAXIHHI@Z
pub unsafe fn InternalCopyImage(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32, p3: i32, p4: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x151f4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32, i32, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ConvertDIBIcon@@YAPEAUHICON__@@PEAUtagBITMAPINFOHEADER@@KPEAUHINSTANCE__@@PEBGHKKI@Z
pub unsafe fn ConvertDIBIcon(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: i32, p5: u32, p6: u32, p7: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x152b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, u32, u32, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CreateIcoCur@@YAPEAUHICON__@@PEAUtagCURSORDATA@@@Z
pub unsafe fn CreateIcoCur(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x158cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_SetCursorIconData@@YAHPEAUHICON__@@PEAUtagCURSORDATA@@@Z
pub unsafe fn SetCursorIconData(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x15bb0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CopyBmp@@YAPEAUHBITMAP__@@PEAU1@HHI@Z
pub unsafe fn CopyBmp(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x15c80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AcquireGlobalGdiResources@@YAHXZ
pub unsafe fn AcquireGlobalGdiResources() -> i32 {
    let address = crate::resolve(0x15d54);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ChangeDibColors@@YAXPEAUtagBITMAPINFOHEADER@@I@Z
pub unsafe fn ChangeDibColors(p0: *mut ::core::ffi::c_void, p1: u32) -> () {
    let address = crate::resolve(0x15d9c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?HowManyColors@@YAHPEFAUtagBITMAPINFOHEADER@@HPEAPEAEPEAK@Z
pub unsafe fn HowManyColors(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x15e84);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ConvertPNGToDIBIcon@@YAPEAXPEAEK@Z
pub unsafe fn ConvertPNGToDIBIcon(p0: *mut ::core::ffi::c_void, p1: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x15ef8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CheckImageSize@@YAHPEFAUtagBITMAPINFOHEADER@@K@Z
pub unsafe fn CheckImageSize(p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x15f48);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?BitmapSize@@YAHJJJPEAJ@Z
pub unsafe fn BitmapSize(p0: i32, p1: i32, p2: i32, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x16024);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?BitmapWidth@@YAHJJPEAJ@Z
pub unsafe fn BitmapWidth(p0: i32, p1: i32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x16068);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ULongAdd@@YAJKKPEAK@Z
pub unsafe fn ULongAdd(p0: u32, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x160ac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CopyIcoCur@@YAPEAUHICON__@@PEAU1@HHHI@Z
pub unsafe fn CopyIcoCur(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: i32, p4: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x160cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, i32, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CopyImageFromRes@@YAPEAUHICON__@@PEAG0PEAUtagCURSORFIND@@I@Z
pub unsafe fn CopyImageFromRes(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x164b8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LookupIconIdFromDirectoryWorker@@YAHPEAEHHHKPEAK@Z
pub unsafe fn LookupIconIdFromDirectoryWorker(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: i32, p4: u32, p5: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x16664);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, i32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetIconIdEx@@YAIPEAUHINSTANCE__@@PEAXPEBGKKIPEAK@Z
pub unsafe fn GetIconIdEx(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: u32, p5: u32, p6: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x166d8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadBmp@@YAPEAUHBITMAP__@@PEAUHINSTANCE__@@PEBGHHI@Z
pub unsafe fn LoadBmp(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32, p4: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x16794);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadImageInternal@@YAPEAXPEAUHINSTANCE__@@PEBGIHHI@Z
pub unsafe fn LoadImageInternal(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: i32, p4: i32, p5: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x16b88);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, i32, i32, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ValidateDpiAwarenessContextEx@@YAKPEAUDPI_AWARENESS_CONTEXT__@@_N@Z
pub unsafe fn ValidateDpiAwarenessContextEx(p0: *mut ::core::ffi::c_void, p1: bool) -> u32 {
    let address = crate::resolve(0x16d20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, bool) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WowGetModuleHandle@@YAPEAUHINSTANCE__@@PEBG@Z
pub unsafe fn WowGetModuleHandle(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x16e74);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetUserWindowProp@UserWindowPropMangerClassW@@SAPEAXPEAUtagWND@@PEBG@Z
pub unsafe fn UserWindowPropMangerClassW_GetUserWindowProp(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x16f0c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetUserWindowProp@UserWindowPropMangerClassW@@SAHPEAUtagWND@@PEBGPEAX@Z
pub unsafe fn UserWindowPropMangerClassW_SetUserWindowProp(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1700c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0HashTableIter@?$HashTable@PEAX@@AEAA@PEAU_RTL_DYNAMIC_HASH_TABLE_ENTRY@@@Z
pub unsafe fn HashTable_void____HashTableIter_HashTableIter(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x171b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetRegistryKeyDWORDValue@@YAKPEAG0@Z
pub unsafe fn GetRegistryKeyDWORDValue(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x17220);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetRegistryKeyValue@@YAKPEAG0PEAU_KEY_VALUE_PARTIAL_INFORMATION@@K@Z
pub unsafe fn GetRegistryKeyValue(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32) -> u32 {
    let address = crate::resolve(0x17278);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsSharedProp@UserWindowPropMangerClassW@@AEAAGPEBG@Z
pub unsafe fn UserWindowPropMangerClassW_IsSharedProp(this: *mut UserWindowPropMangerClassW, p0: *mut ::core::ffi::c_void) -> u16 {
    let address = crate::resolve(0x17b0c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut UserWindowPropMangerClassW, *mut ::core::ffi::c_void) -> u16 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?InitPropListForWnd@UserWindowPropMangerClassW@@CA_NPEAUtagCLIENTWNDINFO@@@Z
pub unsafe fn UserWindowPropMangerClassW_InitPropListForWnd(p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x17bf0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(p0)
}

/// Operator | PDB Internal | ABI __cdecl | ??EHashTableIter@?$HashTable@_N@@QEAAAEAU01@XZ
pub unsafe fn HashTable_bool__HashTableIter_operator(this: *mut HashTable_bool__HashTableIter) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x17d40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut HashTable_bool__HashTableIter) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?CreateAndSetSharedWindowProp@UserWindowPropMangerClassW@@AEAAPEAU_SHAREDPROP@@PEAUtagCLIENTWNDINFO@@GPEAX@Z
pub unsafe fn UserWindowPropMangerClassW_CreateAndSetSharedWindowProp(this: *mut UserWindowPropMangerClassW, p0: *mut ::core::ffi::c_void, p1: u16, p2: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x17e38);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut UserWindowPropMangerClassW, *mut ::core::ffi::c_void, u16, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1HashTableIter@?$HashTable@_N@@QEAA@XZ
pub unsafe fn HashTable_bool__HashTableIter_HashTableIter(this: *mut HashTable_bool__HashTableIter) -> () {
    let address = crate::resolve(0x17f2c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut HashTable_bool__HashTableIter) -> () = ::core::mem::transmute(address);
    f(this)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitProcessDpiAwareness@@YAXXZ
pub unsafe fn InitProcessDpiAwareness() -> () {
    let address = crate::resolve(0x189ec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitProcessGdiScaling@@YAXXZ
pub unsafe fn InitProcessGdiScaling() -> () {
    let address = crate::resolve(0x18b38);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitProcessSystemDpiBehavior@@YAXXZ
pub unsafe fn InitProcessSystemDpiBehavior() -> () {
    let address = crate::resolve(0x18d54);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?TryGetDwordIFEO@@YAHPEBGPEAK@Z
pub unsafe fn TryGetDwordIFEO(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x18f30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ParseGdiScalingElement@@YAHXZ
pub unsafe fn ParseGdiScalingElement() -> i32 {
    let address = crate::resolve(0x18f80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitializeNtdllUserPfn@@YAHXZ
pub unsafe fn InitializeNtdllUserPfn() -> i32 {
    let address = crate::resolve(0x1900c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitInstrument@@YAHPEAK@Z
pub unsafe fn InitInstrument(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x193bc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_InitializeImmEntryTable@@YAXXZ
pub unsafe fn InitializeImmEntryTable() -> () {
    let address = crate::resolve(0x1972c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetImmFileName@@YAXPEAGI@Z
pub unsafe fn GetImmFileName(p0: *mut ::core::ffi::c_void, p1: u32) -> () {
    let address = crate::resolve(0x1a0e8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0HashTableIter@?$HashTable@_N@@AEAA@PEAU_RTL_DYNAMIC_HASH_TABLE_ENTRY@@@Z
pub unsafe fn HashTable_bool__HashTableIter_HashTableIter_2(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1a2f4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CommonOpenDesktop@@YAPEAUHDESK__@@PEAU_UNICODE_STRING@@KHK@Z
pub unsafe fn CommonOpenDesktop(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32, p3: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1a5bc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CliSetSingleHotKey@@YAHPEAU_KEY_BASIC_INFORMATION@@PEAX@Z
pub unsafe fn CliSetSingleHotKey(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1a6a4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CliReadRegistryValue@@YAKPEAXPEBG@Z
pub unsafe fn CliReadRegistryValue(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x1a7a4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CliImmSetHotKeyWorker@@YAHKIIPEAUHKL__@@K@Z
pub unsafe fn CliImmSetHotKeyWorker(p0: u32, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void, p4: u32) -> i32 {
    let address = crate::resolve(0x1a84c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32, u32, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CliGetImeHotKeysFromRegistry@@YAHXZ
pub unsafe fn CliGetImeHotKeysFromRegistry() -> i32 {
    let address = crate::resolve(0x1a8c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?CommonOpenWindowStation@@YAPEAUHWINSTA__@@PEBU_UNICODE_STRING@@HK@Z
pub unsafe fn CommonOpenWindowStation(p0: *mut ::core::ffi::c_void, p1: i32, p2: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1aa0c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?InitPropListForWnd@UserWindowPropMangerClassA@@CA_NPEAUtagCLIENTWNDINFO@@@Z
pub unsafe fn UserWindowPropMangerClassA_InitPropListForWnd(p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x1ab30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?InitWinpropManagerInSecondPhase@UserWindowPropMangerClassW@@AEAAXXZ
pub unsafe fn UserWindowPropMangerClassW_InitWinpropManagerInSecondPhase(this: *mut UserWindowPropMangerClassW) -> () {
    let address = crate::resolve(0x1ab64);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut UserWindowPropMangerClassW) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?InitWinpropManagerInSecondPhase@UserWindowPropMangerClassA@@AEAAXXZ
pub unsafe fn UserWindowPropMangerClassA_InitWinpropManagerInSecondPhase(this: *mut UserWindowPropMangerClassA) -> () {
    let address = crate::resolve(0x1ac24);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut UserWindowPropMangerClassA) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetKeyboardDllName@@YAPEAGPEAG0GPEAI1@Z
pub unsafe fn GetKeyboardDllName(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u16, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1b18c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u16, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CliImmInitializeHotKeys@@YAXKPEAUHKL__@@@Z
pub unsafe fn CliImmInitializeHotKeys(p0: u32, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1b594);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetFeKeyboardFlags@@YAXGPEAUtagFE_KEYBOARDS@@@Z
pub unsafe fn SetFeKeyboardFlags(p0: u16, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1b6e8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u16, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?OpenKeyboardLayoutFile@@YAPEAXPEAGGPEAI111PEAUtagKBDTABLE_MULT_INTERNAL@@@Z
pub unsafe fn OpenKeyboardLayoutFile(p0: *mut ::core::ffi::c_void, p1: u16, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1b738);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u16, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?OpenKeyboardLayoutFileWorker@@YAPEAXPEAG0PEBIPEAI2PEAUtagKBDTABLE_MULT_INTERNAL@@@Z
pub unsafe fn OpenKeyboardLayoutFileWorker(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1b7fc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// Accessor | PDB Internal | ABI __cdecl | ?HasExtension@@YAKPEAG@Z
pub unsafe fn HasExtension(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x1bc94);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CliGetPreloadKeyboardLayouts@@YAXPEAUtagFE_KEYBOARDS@@@Z
pub unsafe fn CliGetPreloadKeyboardLayouts(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1bec4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadKeyboardLayoutWorker@@YAPEAUHKL__@@PEAU1@PEBGGIH@Z
pub unsafe fn LoadKeyboardLayoutWorker(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u16, p3: u32, p4: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1bfb8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u16, u32, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CloseKeyboardLayoutFile@@YAXPEAXPEAUtagKBDTABLE_MULT_INTERNAL@@@Z
pub unsafe fn CloseKeyboardLayoutFile(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1c0d8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_LoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAXIIPEAUtagKBDTABLE_MULT_INTERNAL@@PEAU1@PEBGII@Z
pub unsafe fn LoadKeyboardLayoutEx(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: u32, p7: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1c118);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MakeInstSpecificAtom@@YAGGPEAUHWND__@@@Z
pub unsafe fn MakeInstSpecificAtom(p0: u16, p1: *mut ::core::ffi::c_void) -> u16 {
    let address = crate::resolve(0x1c1c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u16, *mut ::core::ffi::c_void) -> u16 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?GlobalToLocalAtom@@YAGG@Z
pub unsafe fn GlobalToLocalAtom(p0: u16) -> u16 {
    let address = crate::resolve(0x1c4dc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u16) -> u16 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CheckValidLayoutName@@YAXPEAG@Z
pub unsafe fn CheckValidLayoutName(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1c720);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UpdatePerUserImmEnabling@@YAXXZ
pub unsafe fn UpdatePerUserImmEnabling() -> () {
    let address = crate::resolve(0x1c8b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetRemoteKeyboardLayout@@YAHPEAG0@Z
pub unsafe fn GetRemoteKeyboardLayout(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1ca20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InternalDdeInitialize@@YAIPEAKP6APEAUHDDEDATA__@@IIPEAUHCONV__@@PEAUHSZ__@@2PEAU1@_K4@ZKH@Z
pub unsafe fn InternalDdeInitialize(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: i32) -> u32 {
    let address = crate::resolve(0x1cc00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AddInstance@@YAPEAXPEAX@Z
pub unsafe fn AddInstance(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1ce2c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadAndSendWatermarkStrings@@YAHXZ
pub unsafe fn LoadAndSendWatermarkStrings() -> i32 {
    let address = crate::resolve(0x1d058);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?CommonCreateWindowStation@@YAPEAUHWINSTA__@@PEAU_UNICODE_STRING@@KKPEAU_SECURITY_ATTRIBUTES@@@Z
pub unsafe fn CommonCreateWindowStation(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1d0e8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadCursorsAndIcons@@YAHXZ
pub unsafe fn LoadCursorsAndIcons() -> i32 {
    let address = crate::resolve(0x1d3c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadIcons@@YAHXZ
pub unsafe fn LoadIcons() -> i32 {
    let address = crate::resolve(0x1d424);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitClientDrawing@@YAHXZ
pub unsafe fn InitClientDrawing() -> i32 {
    let address = crate::resolve(0x1d8a4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitOemXlateTables@@YAXXZ
pub unsafe fn InitOemXlateTables() -> () {
    let address = crate::resolve(0x1d8f8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetWindowWorker@@YAPEAUtagWND@@PEAU1@IH@Z
pub unsafe fn GetWindowWorker(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1db60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DT_DrawJustifiedLine@@YAXPEAUHDC__@@HPEBGHIPEAUDRAWTEXTDATA@@H@Z
pub unsafe fn DT_DrawJustifiedLine(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32, p4: u32, p5: *mut ::core::ffi::c_void, p6: i32) -> () {
    let address = crate::resolve(0x1e45c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, u32, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DT_GetLineBreak@@YAPEAGPEAUHDC__@@PEBGHKPEAHPEAUDRAWTEXTDATA@@H@Z
pub unsafe fn DT_GetLineBreak(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: u32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1e53c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DT_InitDrawTextInfo@@YAHPEAUHDC__@@PEAUtagRECT@@IPEAUDRAWTEXTDATA@@PEAUtagDRAWTEXTPARAMS@@@Z
pub unsafe fn DT_InitDrawTextInfo(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1ede0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AddEllipsisAndDrawLine@@YAHPEAUHDC__@@HPEAGHKPEAUDRAWTEXTDATA@@H@Z
pub unsafe fn AddEllipsisAndDrawLine(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32, p4: u32, p5: *mut ::core::ffi::c_void, p6: i32) -> i32 {
    let address = crate::resolve(0x1f018);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, u32, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DT_DrawStr@@YAHPEAUHDC__@@HHPEBGHHIPEAUDRAWTEXTDATA@@H@Z
pub unsafe fn DT_DrawStr(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: *mut ::core::ffi::c_void, p4: i32, p5: i32, p6: u32, p7: *mut ::core::ffi::c_void, p8: i32) -> i32 {
    let address = crate::resolve(0x1f23c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, *mut ::core::ffi::c_void, i32, i32, u32, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8)
}

/// CFunc | PDB Internal | ABI __cdecl | ?NeedsEndEllipsis@@YAHPEAUHDC__@@PEBGPEAHPEAUDRAWTEXTDATA@@I3H@Z
pub unsafe fn NeedsEndEllipsis(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: u32, p5: *mut ::core::ffi::c_void, p6: i32) -> i32 {
    let address = crate::resolve(0x1f314);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DT_GetExtentMinusPrefixes@@YAHPEAUHDC__@@PEBGHIHPEAUDRAWTEXTDATA@@H@Z
pub unsafe fn DT_GetExtentMinusPrefixes(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: u32, p4: i32, p5: *mut ::core::ffi::c_void, p6: i32) -> i32 {
    let address = crate::resolve(0x1f470);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, u32, i32, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DT_AdjustBreakForSurrogatesAndVariationSelectors@@YAHPEBGHH@Z
pub unsafe fn DT_AdjustBreakForSurrogatesAndVariationSelectors(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> i32 {
    let address = crate::resolve(0x1f578);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DT_GetLongChar@@YAKPEBGHH@Z
pub unsafe fn DT_GetLongChar(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> u32 {
    let address = crate::resolve(0x1f614);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetNextWordbreak@@YAPEBGKPEBG0KPEAUDRAWTEXTDATA@@@Z
pub unsafe fn GetNextWordbreak(p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1f658);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DT_AdjustWhiteSpaces@@YAPEBGPEBGPEAHI@Z
pub unsafe fn DT_AdjustWhiteSpaces(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1f820);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ThunkedMenuItemInfo@@YAHPEAUHMENU__@@IHHPEAUtagMENUITEMINFOW@@H@Z
pub unsafe fn ThunkedMenuItemInfo(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32, p3: i32, p4: *mut ::core::ffi::c_void, p5: i32) -> i32 {
    let address = crate::resolve(0x1fc24);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32, i32, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetMenuItemInfoInternalW@@YAHPEAUHMENU__@@IHPEAUtagMENUITEMINFOW@@@Z
pub unsafe fn GetMenuItemInfoInternalW(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1fe60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ValidateMENUITEMINFO@@YAHPEAUtagMENUITEMINFOW@@0K@Z
pub unsafe fn ValidateMENUITEMINFO(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x201d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RealGetSystemMetricsForDpi@@YAHHI@Z
pub unsafe fn RealGetSystemMetricsForDpi(p0: i32, p1: u32) -> i32 {
    let address = crate::resolve(0x20580);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RealMsgWaitForMultipleObjectsEx@@YAKKPEBQEAXKKK@Z
pub unsafe fn RealMsgWaitForMultipleObjectsEx(p0: u32, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32, p4: u32) -> u32 {
    let address = crate::resolve(0x20840);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void, u32, u32, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?Scale3232@@YAXPEAKPEAEJHHHH1JHHJ@Z
pub unsafe fn Scale3232(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32, p4: i32, p5: i32, p6: i32, p7: *mut ::core::ffi::c_void, p8: i32, p9: i32, p10: i32, p11: i32) -> () {
    let address = crate::resolve(0x212f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, i32, i32, i32, *mut ::core::ffi::c_void, i32, i32, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MixRGBA@@YAKKKKKHH@Z
pub unsafe fn MixRGBA(p0: u32, p1: u32, p2: u32, p3: u32, p4: i32, p5: i32) -> u32 {
    let address = crate::resolve(0x214d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32, u32, u32, i32, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CommonLoadMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@PEAX@Z
pub unsafe fn CommonLoadMenu(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x21ed4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MenuLoadWinTemplates@@YAPEAEPEAEPEAPEAUHMENU__@@@Z
pub unsafe fn MenuLoadWinTemplates(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x21fa8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MenuLoadChicagoTemplates@@YAPEAUMENUITEMTEMPLATE2@@PEAU1@PEAPEAUHMENU__@@GI@Z
pub unsafe fn MenuLoadChicagoTemplates(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u16, p3: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x22150);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u16, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FixupCallbackPointers@@YAXPEAU_CAPTUREBUF@@@Z
pub unsafe fn FixupCallbackPointers(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x22d14);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitUserApiHook@@YAHPEAUHINSTANCE__@@P6AHKPEAX@Z@Z
pub unsafe fn InitUserApiHook(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x22d40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CopyMsgMask@@YAXPEAUtagMSGMASK@@0PEAEK@Z
pub unsafe fn CopyMsgMask(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32) -> () {
    let address = crate::resolve(0x22f08);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ResetUserApiHook@@YAXPEAUtagUSERAPIHOOK@@@Z
pub unsafe fn ResetUserApiHook(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x22f4c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RealSystemParametersInfoW@@YAHIIPEAXI@Z
pub unsafe fn RealSystemParametersInfoW(p0: u32, p1: u32, p2: *mut ::core::ffi::c_void, p3: u32) -> i32 {
    let address = crate::resolve(0x23700);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadCursorIconFromFileMap@@YAPEAXPEAU_FILEINFO@@PEAPEAGKKKPEAH@Z
pub unsafe fn LoadCursorIconFromFileMap(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32, p4: u32, p5: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x242d8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ReadChunk@@YAHPEAU_FILEINFO@@PEAU_RTAG@@PEAX@Z
pub unsafe fn ReadChunk(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x24470);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RtlLoadObjectFromDIBFile@@YAPEAXPEBGPEAGKKI@Z
pub unsafe fn RtlLoadObjectFromDIBFile(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32, p4: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x244c4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadAniIcon@@YAPEAUHICON__@@PEAU_FILEINFO@@PEAGKKK@Z
pub unsafe fn LoadAniIcon(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32, p4: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x24ab8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ReadIconFromFileMap@@YAPEAUHICON__@@PEAU_FILEINFO@@HKKK@Z
pub unsafe fn ReadIconFromFileMap(p0: *mut ::core::ffi::c_void, p1: i32, p2: u32, p3: u32, p4: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x24e44);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, u32, u32, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ReadFilePtr@@YAHPEAU_FILEINFO@@PEAPEAXK@Z
pub unsafe fn ReadFilePtr(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x24f58);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ReadFilePtrCopy@@YAHPEAU_FILEINFO@@PEAXK@Z
pub unsafe fn ReadFilePtrCopy(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x252ec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ReadIconGuts@@YAPEAUtagCURSORRESOURCE@@PEAU_FILEINFO@@PEAKPEAUtagNEWHEADER@@HPEAPEAGHHK@Z
pub unsafe fn ReadIconGuts(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32, p4: *mut ::core::ffi::c_void, p5: i32, p6: i32, p7: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x25344);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, i32, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetNextFilePtr@@YAPEAEQEAU_FILEINFO@@K@Z
pub unsafe fn GetNextFilePtr(p0: *mut ::core::ffi::c_void, p1: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x256a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CreateAniIcon@@YAPEAUHICON__@@PEBGPEAGHPEAKHPEAPEAU1@K2K@Z
pub unsafe fn CreateAniIcon(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: *mut ::core::ffi::c_void, p4: i32, p5: *mut ::core::ffi::c_void, p6: u32, p7: *mut ::core::ffi::c_void, p8: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x25a94);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LazyInitClientDrawing@@YAHXZ
pub unsafe fn LazyInitClientDrawing() -> i32 {
    let address = crate::resolve(0x25da0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?InternalFindWindowExW@@YAPEAUHWND__@@PEAU1@0PEBG1K@Z
pub unsafe fn InternalFindWindowExW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x25f6c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsMetaFile@@YAHPEAUHDC__@@@Z
pub unsafe fn IsMetaFile(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x26444);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?Convert1BppToMonoBitmap@@YAPEAUHBITMAP__@@PEAUHDC__@@PEAU1@@Z
pub unsafe fn Convert1BppToMonoBitmap(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x26478);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ??$DisplayDelete@UDISPLAYCONFIG_PATH_INFO_INTERNAL@@@@YAXPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@@Z
pub unsafe fn DisplayDelete_struct_DISPLAYCONFIG_PATH_INFO_INTERNAL(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x26854);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UninitializeUMHandleList@@YAXPEAUtagUMHANDLELIST@@@Z
pub unsafe fn UninitializeUMHandleList(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x26b48);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?InitializeClientWndInfo@ClientWindowInfoClass@@SA_NPEAUtagCLIENTWNDINFO@@@Z
pub unsafe fn ClientWindowInfoClass_InitializeClientWndInfo(p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x26cb0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Cleanup@?$HashTable@PEAX@@QEAAXXZ
pub unsafe fn HashTable_void_Cleanup(this: *mut HashTable_void) -> () {
    let address = crate::resolve(0x26ec0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut HashTable_void) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Cleanup@?$HashTable@_N@@QEAAXXZ
pub unsafe fn HashTable_bool_Cleanup(this: *mut HashTable_bool) -> () {
    let address = crate::resolve(0x26ec0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut HashTable_bool) -> () = ::core::mem::transmute(address);
    f(this)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ChangeDispSettingsNotificationW@@YAXPEAU_UNICODE_STRING@@PEAU_devicemodeW@@KJ@Z
pub unsafe fn ChangeDispSettingsNotificationW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: i32) -> () {
    let address = crate::resolve(0x27190);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SP_GetFmtValue@@YAPEBDPEBDPEAH@Z
pub unsafe fn SP_GetFmtValue(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x27880);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SP_Reverse@@YAXPEAD0@Z
pub unsafe fn SP_Reverse(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x278b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitializeUMHandleList@@YAJPEAUtagUMHANDLELIST@@@Z
pub unsafe fn InitializeUMHandleList(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x27954);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadAcc@@YAPEAXPEAUHINSTANCE__@@PEAX@Z
pub unsafe fn LoadAcc(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x27a88);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FindAccResource@@YAPEAPEAUtagACCELCACHE@@PEAUHACCEL__@@PEAX@Z
pub unsafe fn FindAccResource(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x27c3c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AddAccResource@@YAXPEAUHACCEL__@@PEAX@Z
pub unsafe fn AddAccResource(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x27c78);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CreateDpiCursors@@YAXPEAUHICON__@@PEAUHINSTANCE__@@PEBGKKK@Z
pub unsafe fn CreateDpiCursors(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: u32, p5: u32) -> () {
    let address = crate::resolve(0x280e4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RealSetScrollInfo@@YAHPEAUHWND__@@HPEBUtagSCROLLINFO@@H@Z
pub unsafe fn RealSetScrollInfo(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32) -> i32 {
    let address = crate::resolve(0x28510);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?CleanupPropListForWnd@UserWindowPropMangerClassW@@CA_NPEAUtagCLIENTWNDINFO@@@Z
pub unsafe fn UserWindowPropMangerClassW_CleanupPropListForWnd(p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x28570);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RealSetWindowRgn@@YAHPEAUHWND__@@PEAUHRGN__@@H@Z
pub unsafe fn RealSetWindowRgn(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> i32 {
    let address = crate::resolve(0x28880);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_EndDManipHook@@YAXXZ
pub unsafe fn EndDManipHook() -> () {
    let address = crate::resolve(0x28ac0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ScaleDIB@@YAHPEAUtagBITMAPINFOHEADER@@PEAX01J@Z
pub unsafe fn ScaleDIB(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: i32) -> i32 {
    let address = crate::resolve(0x28bb0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_SetWindowsHookEx@@YAPEAUHHOOK__@@PEAXPEAGKHP6A_JXZK@Z
pub unsafe fn SetWindowsHookEx(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: i32, p4: *mut ::core::ffi::c_void, p5: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x28f0c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, i32, *mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// Method | PDB Internal | ABI __cdecl | ?InitWinpropManager@UserWindowPropMangerClassW@@SAXXZ
pub unsafe fn UserWindowPropMangerClassW_InitWinpropManager() -> () {
    let address = crate::resolve(0x28fa8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ?AddObserver@ClientWindowInfoClass@@SA_NAEBUClientWindowInfoObserver@1@@Z
pub unsafe fn ClientWindowInfoClass_AddObserver(p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x29030);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(p0)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0UserWindowPropMangerClassA@@AEAA@XZ
pub unsafe fn UserWindowPropMangerClassA_UserWindowPropMangerClassA() -> () {
    let address = crate::resolve(0x2909c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Ctor | PDB Internal | ABI __cdecl | ??0UserWindowPropMangerClassW@@AEAA@XZ
pub unsafe fn UserWindowPropMangerClassW_UserWindowPropMangerClassW() -> () {
    let address = crate::resolve(0x2909c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ?Init@?$HashTable@_N@@QEAA_NXZ
pub unsafe fn HashTable_bool_Init(this: *mut HashTable_bool) -> bool {
    let address = crate::resolve(0x2910c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut HashTable_bool) -> bool = ::core::mem::transmute(address);
    f(this)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DestroyIMEUI@@YAXPEAUtagIMEUI@@@Z
pub unsafe fn DestroyIMEUI(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x29218);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PowerNotificationCallback@@YAKPEAXK0@Z
pub unsafe fn PowerNotificationCallback(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x293c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RealEnableScrollBar@@YAHPEAUHWND__@@II@Z
pub unsafe fn RealEnableScrollBar(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32) -> i32 {
    let address = crate::resolve(0x29570);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SP_ReverseW@@YAXPEAG0@Z
pub unsafe fn SP_ReverseW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x29dcc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SP_GetFmtValueW@@YAPEBGPEBGPEAH@Z
pub unsafe fn SP_GetFmtValueW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x29df4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ClearUserApiHook@@YAHPEAUHINSTANCE__@@@Z
pub unsafe fn ClearUserApiHook(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2a744);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RegisterService@@YAXHGPEAUHWND__@@@Z
pub unsafe fn RegisterService(p0: i32, p1: u16, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x2a9f8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, u16, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LocalToGlobalAtom@@YAGG@Z
pub unsafe fn LocalToGlobalAtom(p0: u16) -> u16 {
    let address = crate::resolve(0x2aa90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u16) -> u16 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?IncLocalAtomCount@@YAGG@Z
pub unsafe fn IncLocalAtomCount(p0: u16) -> u16 {
    let address = crate::resolve(0x2ab04);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u16) -> u16 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ValidateHSZ@@YAKPEAUHSZ__@@@Z
pub unsafe fn ValidateHSZ(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x2ab78);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InternalDdeCreateStringHandle@@YAPEAUHSZ__@@KPEAXH@Z
pub unsafe fn InternalDdeCreateStringHandle(p0: u32, p1: *mut ::core::ffi::c_void, p2: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2abcc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ValidateInstance@@YAPEAUtagCL_INSTANCE_INFO@@PEAX@Z
pub unsafe fn ValidateInstance(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2ac88);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RealSystemParametersInfoForDpi@@YAHIIPEAXII@Z
pub unsafe fn RealSystemParametersInfoForDpi(p0: u32, p1: u32, p2: *mut ::core::ffi::c_void, p3: u32, p4: u32) -> i32 {
    let address = crate::resolve(0x2b2c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32, *mut ::core::ffi::c_void, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CreateLocalMemHandle@@YAPEAXPEAX@Z
pub unsafe fn CreateLocalMemHandle(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2b61c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetParentDialog@@YAPEAUtagWND@@PEAU1@@Z
pub unsafe fn GetParentDialog(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2b6b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CallWindowServiceCallback@@YAXPEAUHWND__@@@Z
pub unsafe fn CallWindowServiceCallback(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x2b7bc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ClientEmptyClipboard@@YAXXZ
pub unsafe fn ClientEmptyClipboard() -> () {
    let address = crate::resolve(0x2b914);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?DeleteClientClipboardHandle@@YAHPEAU_HANDLENODE@@@Z
pub unsafe fn DeleteClientClipboardHandle(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2b9b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RealGetQueueStatus@@YAKI@Z
pub unsafe fn RealGetQueueStatus(p0: u32) -> u32 {
    let address = crate::resolve(0x2ba50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AdjustQsBits@@YAKK@Z
pub unsafe fn AdjustQsBits(p0: u32) -> u32 {
    let address = crate::resolve(0x2ba80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RegisterDeviceNotificationWorker@@YAPEAXPEAX0K@Z
pub unsafe fn RegisterDeviceNotificationWorker(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2bb5c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?InsertIntoChain@?$CBaseLocalHook@$03@@UEAAXPEAXPEAPEAVILocalHook@@_N@Z
pub unsafe fn CBaseLocalHook_4_InsertIntoChain(this: *mut CBaseLocalHook_4, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: bool) -> () {
    let address = crate::resolve(0x2bbf0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CBaseLocalHook_4, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, bool) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ExitWindowsWorker@@YAHIH@Z
pub unsafe fn ExitWindowsWorker(p0: u32, p1: i32) -> i32 {
    let address = crate::resolve(0x2c02c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CommonCreateDesktop@@YAPEAUHDESK__@@PEAU_UNICODE_STRING@@0PEAU_devicemodeW@@KKPEAU_SECURITY_ATTRIBUTES@@K@Z
pub unsafe fn CommonCreateDesktop(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: u32, p5: *mut ::core::ffi::c_void, p6: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2c278);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?IncGlobalAtomCount@@YAGG@Z
pub unsafe fn IncGlobalAtomCount(p0: u16) -> u16 {
    let address = crate::resolve(0x2c440);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u16) -> u16 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetRegistryKeyWtoIValue@@YAKPEAG0@Z
pub unsafe fn GetRegistryKeyWtoIValue(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x2c548);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitializeCsrUserPfn@@YAHXZ
pub unsafe fn InitializeCsrUserPfn() -> i32 {
    let address = crate::resolve(0x2cadc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetHookType@?$CBaseLocalHook@$02@@UEBAIXZ
pub unsafe fn CBaseLocalHook_3_GetHookType(this: *const CBaseLocalHook_3) -> u32 {
    let address = crate::resolve(0x2cf50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const CBaseLocalHook_3) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetHookType@?$CBaseLocalHook@$03@@UEBAIXZ
pub unsafe fn CBaseLocalHook_4_GetHookType(this: *const CBaseLocalHook_4) -> u32 {
    let address = crate::resolve(0x2cf50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const CBaseLocalHook_4) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetHookType@?$CBaseLocalHook@$06@@UEBAIXZ
pub unsafe fn CBaseLocalHook_7_GetHookType(this: *const CBaseLocalHook_7) -> u32 {
    let address = crate::resolve(0x2cf50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const CBaseLocalHook_7) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetNextHook@?$CBaseLocalHook@$02@@UEBAPEAVILocalHook@@XZ
pub unsafe fn CBaseLocalHook_3_GetNextHook(this: *const CBaseLocalHook_3) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2cf60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const CBaseLocalHook_3) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetNextHook@?$CBaseLocalHook@$03@@UEBAPEAVILocalHook@@XZ
pub unsafe fn CBaseLocalHook_4_GetNextHook(this: *const CBaseLocalHook_4) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2cf60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const CBaseLocalHook_4) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetNextHook@?$CBaseLocalHook@$06@@UEBAPEAVILocalHook@@XZ
pub unsafe fn CBaseLocalHook_7_GetNextHook(this: *const CBaseLocalHook_7) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2cf60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const CBaseLocalHook_7) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@tagMNIDROPTARGET@@UEAAKXZ
pub unsafe fn tagMNIDROPTARGET_AddRef(this: *mut tagMNIDROPTARGET) -> u32 {
    let address = crate::resolve(0x2cfd0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tagMNIDROPTARGET) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// CFunc | PDB Internal | ABI __cdecl | ?dummyCtfImmTIMActivate@@YAJPEAUHKL__@@K@Z
pub unsafe fn dummyCtfImmTIMActivate(p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x2cfe0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CreateScreenBitmap@@YAPEAUHBITMAP__@@HHIIPEADPEAH@Z
pub unsafe fn CreateScreenBitmap(p0: i32, p1: i32, p2: u32, p3: u32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2d010);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxMDIDestroy@@YAXPEAUtagWND@@PEAUHWND__@@@Z
pub unsafe fn xxxMDIDestroy(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x2df00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ModifyMenuItem@@YAXPEAUtagWND@@@Z
pub unsafe fn ModifyMenuItem(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x2dfc4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ChildMinMaxInfo@@YAXPEAUtagWND@@PEAUtagMINMAXINFO@@@Z
pub unsafe fn ChildMinMaxInfo(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x2e274);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxChildResize@@YAXPEAUtagWND@@I@Z
pub unsafe fn xxxChildResize(p0: *mut ::core::ffi::c_void, p1: u32) -> () {
    let address = crate::resolve(0x2e304);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RecalculateScrollRanges@@YAXPEAUtagWND@@H@Z
pub unsafe fn RecalculateScrollRanges(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x2e984);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MDISetMenu@@YAPEAUHMENU__@@PEAUtagWND@@HPEAU1@1@Z
pub unsafe fn MDISetMenu(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2e9c8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FindPwndChild@@YAPEAUtagWND@@PEAU1@I@Z
pub unsafe fn FindPwndChild(p0: *mut ::core::ffi::c_void, p1: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2ebe8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SwitchWindowsMenus@@YAHPEAUHMENU__@@00@Z
pub unsafe fn SwitchWindowsMenus(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2ec24);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ShiftMenuIDs@@YAXPEAUtagWND@@0@Z
pub unsafe fn ShiftMenuIDs(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x2ecb0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxMDIActivate@@YAXPEAUtagWND@@0@Z
pub unsafe fn xxxMDIActivate(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x2ed64);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AppendToWindowsMenu@@YAHPEAUtagWND@@0@Z
pub unsafe fn AppendToWindowsMenu(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2eec8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MakeMenuItem@@YAXPEAGIPEAUtagWND@@@Z
pub unsafe fn MakeMenuItem(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x2eff8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MDIAddSysMenu@@YAHPEAUHMENU__@@PEAUHWND__@@@Z
pub unsafe fn MDIAddSysMenu(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2f104);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MDIRedrawFrame@@YAXPEAUHWND__@@H@Z
pub unsafe fn MDIRedrawFrame(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x2f308);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ClearWindowState@@YAXPEAUtagWND@@I@Z
pub unsafe fn ClearWindowState(p0: *mut ::core::ffi::c_void, p1: u32) -> () {
    let address = crate::resolve(0x2f370);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MDIRemoveSysMenu@@YAHPEAUHMENU__@@PEAUHWND__@@@Z
pub unsafe fn MDIRemoveSysMenu(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2f3e4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxSetFrameTitle@@YAXPEAUtagWND@@0PEAG@Z
pub unsafe fn xxxSetFrameTitle(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x2f430);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_DefSetText@@YAHPEAUHWND__@@PEBGH@Z
pub unsafe fn DefSetText(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> i32 {
    let address = crate::resolve(0x2f5b8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxStaticPaint@@YAXPEAUtagSTAT@@PEAUHDC__@@H@Z
pub unsafe fn xxxStaticPaint(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> () {
    let address = crate::resolve(0x2f870);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PaintRect@@YAHPEAUHWND__@@0PEAUHDC__@@PEAUHBRUSH__@@PEAUtagRECT@@@Z
pub unsafe fn PaintRect(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2fa9c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ConvertMemHandle@@YAPEAXPEAXI@Z
pub unsafe fn ConvertMemHandle(p0: *mut ::core::ffi::c_void, p1: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x301a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?EnableMMCSSForRIT@@YAXH@Z
pub unsafe fn EnableMMCSSForRIT(p0: i32) -> () {
    let address = crate::resolve(0x30560);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadAvrt@@YAHXZ
pub unsafe fn LoadAvrt() -> i32 {
    let address = crate::resolve(0x30608);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?CreateMDIChild@@YAHPEAUtagSHORTCREATE@@PEAUtagMDICREATESTRUCTW@@KPEAPEAUHMENU__@@PEAUtagWND@@@Z
pub unsafe fn CreateMDIChild(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x30778);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MDICheckCascadeRect@@YAXPEAUtagWND@@PEAUtagRECT@@@Z
pub unsafe fn MDICheckCascadeRect(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x309bc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetCascadeWindowPos@@YAXPEBUtagRECT@@HPEAU1@@Z
pub unsafe fn GetCascadeWindowPos(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x30a50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ChangeDispSettingsNotificationA@@YAXPEAU_UNICODE_STRING@@PEAU_devicemodeW@@KJ@Z
pub unsafe fn ChangeDispSettingsNotificationA(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: i32) -> () {
    let address = crate::resolve(0x31054);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FindWinHelpWindow@@YAPEAUHWND__@@PEBGKH@Z
pub unsafe fn FindWinHelpWindow(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x315c8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MDICompleteChildCreation@@YAHPEAUHWND__@@PEAUHMENU__@@HH@Z
pub unsafe fn MDICompleteChildCreation(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32) -> i32 {
    let address = crate::resolve(0x317d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CreateIcoCurIndirect@@YAPEAUHICON__@@PEAUtagCURSORDATA@@IIPEBE1@Z
pub unsafe fn CreateIcoCurIndirect(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x319b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsFontNotGood@@YAEPEAGPEBGPEAUtagTEXTMETRICW@@@Z
pub unsafe fn IsFontNotGood(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> u8 {
    let address = crate::resolve(0x31e14);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u8 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?OnDpiChanged@@YAXPEAUtagWND@@IPEAUtagRECT@@@Z
pub unsafe fn OnDpiChanged(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x3242c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RealMDIRedrawFrame@@YAXPEAUHWND__@@H@Z
pub unsafe fn RealMDIRedrawFrame(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x32510);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?StaticRepaint@@YAXPEAUtagSTAT@@@Z
pub unsafe fn StaticRepaint(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x3258c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CompareReasons@@YAHPEBX0@Z
pub unsafe fn CompareReasons(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x325f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?BuildUserDefinedReasonArray@@YAHPEAU_REASONDATA@@PEAUHKEY__@@HH@Z
pub unsafe fn BuildUserDefinedReasonArray(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32) -> i32 {
    let address = crate::resolve(0x32938);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?BuildPredefinedReasonArray@@YAHPEAU_REASONDATA@@HH@Z
pub unsafe fn BuildPredefinedReasonArray(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> i32 {
    let address = crate::resolve(0x32af4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AppendReason@@YAHPEAU_REASONDATA@@PEAU_REASON@@@Z
pub unsafe fn AppendReason(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x32c18);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CsrTestShutdownPrivilege@@YAHPEAX@Z
pub unsafe fn CsrTestShutdownPrivilege(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x33324);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetRemoteInputLanguage@@YAHPEAG0@Z
pub unsafe fn GetRemoteInputLanguage(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x334f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetRemoteKeyboardLayoutFromConfigData@@YAKXZ
pub unsafe fn GetRemoteKeyboardLayoutFromConfigData() -> u32 {
    let address = crate::resolve(0x335ec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> u32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?RepaintButton@@YAXPEAUtagBUTN@@@Z
pub unsafe fn RepaintButton(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x33698);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?Pel24Checked@@YAKPEAEI0PEAH@Z
pub unsafe fn Pel24Checked(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x3550c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?Pel32Checked@@YAKPEAEI0PEAH@Z
pub unsafe fn Pel32Checked(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x3552c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?Pel4Checked@@YAEPEAEI0PEAH@Z
pub unsafe fn Pel4Checked(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> u8 {
    let address = crate::resolve(0x3554c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u8 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?Pel8Checked@@YAEPEAEI0PEAH@Z
pub unsafe fn Pel8Checked(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> u8 {
    let address = crate::resolve(0x3557c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u8 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SmartStretchDIBits@@YAHPEAUHDC__@@HHHHHHHHPEAXKPEAUtagBITMAPINFO@@IK@Z
pub unsafe fn SmartStretchDIBits(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: i32, p4: i32, p5: i32, p6: i32, p7: i32, p8: i32, p9: *mut ::core::ffi::c_void, p10: u32, p11: *mut ::core::ffi::c_void, p12: u32, p13: u32) -> i32 {
    let address = crate::resolve(0x3559c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, i32, i32, i32, i32, i32, i32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13)
}

/// CFunc | PDB Internal | ABI __cdecl | ?BitmapFromDIB@@YAPEAUHBITMAP__@@HHGGIHHPEADKPEAUtagBITMAPINFO@@PEAUHPALETTE__@@@Z
pub unsafe fn BitmapFromDIB(p0: i32, p1: i32, p2: u16, p3: u16, p4: u32, p5: i32, p6: i32, p7: *mut ::core::ffi::c_void, p8: u32, p9: *mut ::core::ffi::c_void, p10: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x35a14);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32, u16, u16, u32, i32, i32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ConvertDIBBitmap@@YAPEAUHBITMAP__@@PEFAUtagBITMAPINFOHEADER@@KKKIPEAPEAU2@PEAPEADPEAK@Z
pub unsafe fn ConvertDIBBitmap(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: u32, p4: u32, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x35e20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CopyDibHdr@@YAPEAUtagBITMAPINFOHEADER@@PEFAU1@KPEAPEADPEAH@Z
pub unsafe fn CopyDibHdr(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x361a4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DIBFromBitmap@@YAPEAXPEAUHBITMAP__@@PEAUHDC__@@PEAK@Z
pub unsafe fn DIBFromBitmap(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x36504);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadCursorIconFromResource@@YAPEAXPEAEKPEBGHHI@Z
pub unsafe fn LoadCursorIconFromResource(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: i32, p4: i32, p5: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x36700);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, i32, i32, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0CAutoGdiCallerTelemetry@@QEAA@PEAX@Z
pub unsafe fn CAutoGdiCallerTelemetry_CAutoGdiCallerTelemetry(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x367b8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1CAutoGdiCallerTelemetry@@QEAA@XZ
pub unsafe fn CAutoGdiCallerTelemetry_CAutoGdiCallerTelemetry_2(this: *mut CAutoGdiCallerTelemetry) -> () {
    let address = crate::resolve(0x367ec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CAutoGdiCallerTelemetry) -> () = ::core::mem::transmute(address);
    f(this)
}

/// CFunc | PDB Internal | ABI __cdecl | ?Feature_Servicing_Type1_Telemetry__private_IsEnabled@@YAHXZ
pub unsafe fn Feature_Servicing_Type1_Telemetry__private_IsEnabled() -> i32 {
    let address = crate::resolve(0x36810);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsActiveSessionCountLimited@@YA_NXZ
pub unsafe fn IsActiveSessionCountLimited() -> bool {
    let address = crate::resolve(0x36abc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> bool = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?CliSaveImeHotKey@@YAHKIIPEAUHKL__@@H@Z
pub unsafe fn CliSaveImeHotKey(p0: u32, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void, p4: i32) -> i32 {
    let address = crate::resolve(0x4bc58);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32, u32, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?NumToHexAscii@@YAXKPEAG@Z
pub unsafe fn NumToHexAscii(p0: u32, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x4bf0c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SkipChunk@@YAHPEAU_FILEINFO@@PEAU_RTAG@@@Z
pub unsafe fn SkipChunk(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4bfe8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?BNCalcRect@@YAXPEAUtagWND@@PEAUHDC__@@PEAUtagRECT@@HI@Z
pub unsafe fn BNCalcRect(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32, p4: u32) -> () {
    let address = crate::resolve(0x4c0c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?BNMultiExtent@@YAXGPEAUHDC__@@PEAUtagRECT@@PEAGHPEAH3@Z
pub unsafe fn BNMultiExtent(p0: u16, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: i32, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x4c474);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u16, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?BNReleaseDC@@YAXPEAUtagBUTN@@PEAUHDC__@@@Z
pub unsafe fn BNReleaseDC(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x4c55c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetAlignment@@YAGPEAUtagWND@@@Z
pub unsafe fn GetAlignment(p0: *mut ::core::ffi::c_void) -> u16 {
    let address = crate::resolve(0x4c684);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u16 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsPushButton@@YAIPEAUtagWND@@@Z
pub unsafe fn IsPushButton(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x4c6f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxBNDrawText@@YAXPEAUtagBUTN@@PEAUHDC__@@HH@Z
pub unsafe fn xxxBNDrawText(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32) -> () {
    let address = crate::resolve(0x4c720);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxBNInitDC@@YAPEAUHBRUSH__@@PEAUtagBUTN@@PEAUHDC__@@@Z
pub unsafe fn xxxBNInitDC(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x4cc10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxBNOwnerDraw@@YAXPEAUtagBUTN@@PEAUHDC__@@I@Z
pub unsafe fn xxxBNOwnerDraw(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> () {
    let address = crate::resolve(0x4cd20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxBNPaint@@YAXPEAUtagBUTN@@PEAUHDC__@@@Z
pub unsafe fn xxxBNPaint(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x4ce1c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxBNSetCapture@@YAHPEAUtagBUTN@@I@Z
pub unsafe fn xxxBNSetCapture(p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x4d0ec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxButtonDrawCheck@@YAXPEAUtagBUTN@@PEAUHDC__@@PEAUHBRUSH__@@@Z
pub unsafe fn xxxButtonDrawCheck(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x4d144);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxButtonDrawNewState@@YAXPEAUtagBUTN@@PEAUHDC__@@PEAUHBRUSH__@@I@Z
pub unsafe fn xxxButtonDrawNewState(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32) -> () {
    let address = crate::resolve(0x4d3b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxButtonNotifyParent@@YAXPEAUtagWND@@I@Z
pub unsafe fn xxxButtonNotifyParent(p0: *mut ::core::ffi::c_void, p1: u32) -> () {
    let address = crate::resolve(0x4d428);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxDrawButton@@YAXPEAUtagBUTN@@PEAUHDC__@@I@Z
pub unsafe fn xxxDrawButton(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> () {
    let address = crate::resolve(0x4d474);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?EnableEnumProc@@YAHPEAUHWND__@@PEAUtagENABLE_ENUM_STRUCT@@@Z
pub unsafe fn EnableEnumProc(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4d580);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetEnableState@@YAHPEAUtagCONV_INFO@@I@Z
pub unsafe fn SetEnableState(p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x4d628);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_ClientEventCallback@@YAKPEAUtagCL_INSTANCE_INFO@@PEAUtagEVENT_PACKET@@@Z
pub unsafe fn ClientEventCallback(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x4d764);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitDst8@@YAXPEAUtagBITMAPINFOHEADER@@@Z
pub unsafe fn InitDst8(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x4df40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MixRGBI@@YAKPEAKEEEEHH@Z
pub unsafe fn MixRGBI(p0: *mut ::core::ffi::c_void, p1: u8, p2: u8, p3: u8, p4: u8, p5: i32, p6: i32) -> u32 {
    let address = crate::resolve(0x4dfa4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u8, u8, u8, u8, i32, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?Scale2424@@YAXPEAKPEAEJHHHH1JHHJ@Z
pub unsafe fn Scale2424(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32, p4: i32, p5: i32, p6: i32, p7: *mut ::core::ffi::c_void, p8: i32, p9: i32, p10: i32, p11: i32) -> () {
    let address = crate::resolve(0x4e040);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, i32, i32, i32, *mut ::core::ffi::c_void, i32, i32, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11)
}

/// CFunc | PDB Internal | ABI __cdecl | ?Scale424@@YAXPEAKPEAEJHHHH1JHHJ@Z
pub unsafe fn Scale424(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32, p4: i32, p5: i32, p6: i32, p7: *mut ::core::ffi::c_void, p8: i32, p9: i32, p10: i32, p11: i32) -> () {
    let address = crate::resolve(0x4e220);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, i32, i32, i32, *mut ::core::ffi::c_void, i32, i32, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11)
}

/// CFunc | PDB Internal | ABI __cdecl | ?Scale48@@YAXPEAKPEAEJHHHH1JHHJ@Z
pub unsafe fn Scale48(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32, p4: i32, p5: i32, p6: i32, p7: *mut ::core::ffi::c_void, p8: i32, p9: i32, p10: i32, p11: i32) -> () {
    let address = crate::resolve(0x4e410);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, i32, i32, i32, *mut ::core::ffi::c_void, i32, i32, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11)
}

/// CFunc | PDB Internal | ABI __cdecl | ?Scale824@@YAXPEAKPEAEJHHHH1JHHJ@Z
pub unsafe fn Scale824(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32, p4: i32, p5: i32, p6: i32, p7: *mut ::core::ffi::c_void, p8: i32, p9: i32, p10: i32, p11: i32) -> () {
    let address = crate::resolve(0x4e610);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, i32, i32, i32, *mut ::core::ffi::c_void, i32, i32, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11)
}

/// CFunc | PDB Internal | ABI __cdecl | ?Scale88@@YAXPEAKPEAEJHHHH1JHHJ@Z
pub unsafe fn Scale88(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32, p4: i32, p5: i32, p6: i32, p7: *mut ::core::ffi::c_void, p8: i32, p9: i32, p10: i32, p11: i32) -> () {
    let address = crate::resolve(0x4e800);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, i32, i32, i32, *mut ::core::ffi::c_void, i32, i32, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0PerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
pub unsafe fn InputTraceLogging_PerfRegion_PerfRegion(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x4ec20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1PerfRegion@InputTraceLogging@@QEAA@XZ
pub unsafe fn InputTraceLogging_PerfRegion_PerfRegion_2(this: *mut InputTraceLogging_PerfRegion) -> () {
    let address = crate::resolve(0x4ecdc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut InputTraceLogging_PerfRegion) -> () = ::core::mem::transmute(address);
    f(this)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AllocGestureDataCopy@@YAPEAEPEAUHGESTUREINFO__@@PEAK@Z
pub unsafe fn AllocGestureDataCopy(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x4ed34);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CopyGestureInfoHandle@@YAHPEAUHGESTUREINFO__@@PEAPEAU1@@Z
pub unsafe fn CopyGestureInfoHandle(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4ee10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?PromoteToGesture@Pointer@InputTraceLogging@@SAXPEAUHWND__@@PEBUtagGESTUREINFO@@@Z
pub unsafe fn InputTraceLogging_Pointer_PromoteToGesture(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x4f29c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_E?$CBaseLocalHook@$02@@MEAAPEAXI@Z
pub unsafe fn CBaseLocalHook_3_vector_deleting_destructor(this: *mut CBaseLocalHook_3, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x4f8a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CBaseLocalHook_3, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_E?$CBaseLocalHook@$06@@MEAAPEAXI@Z
pub unsafe fn CBaseLocalHook_7_vector_deleting_destructor(this: *mut CBaseLocalHook_7, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x4f8a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CBaseLocalHook_7, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_ECGetMessageHook@@UEAAPEAXI@Z
pub unsafe fn CGetMessageHook_vector_deleting_destructor(this: *mut CGetMessageHook, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x4f8a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CGetMessageHook, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_ECMouseHook@@UEAAPEAXI@Z
pub unsafe fn CMouseHook_vector_deleting_destructor(this: *mut CMouseHook, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x4f8a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CMouseHook, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_G?$CBaseLocalHook@$02@@MEAAPEAXI@Z
pub unsafe fn CBaseLocalHook_3_scalar_deleting_destructor(this: *mut CBaseLocalHook_3, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x4f8a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CBaseLocalHook_3, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_G?$CBaseLocalHook@$06@@MEAAPEAXI@Z
pub unsafe fn CBaseLocalHook_7_scalar_deleting_destructor(this: *mut CBaseLocalHook_7, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x4f8a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CBaseLocalHook_7, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GCGetMessageHook@@UEAAPEAXI@Z
pub unsafe fn CGetMessageHook_scalar_deleting_destructor(this: *mut CGetMessageHook, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x4f8a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CGetMessageHook, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GCMouseHook@@UEAAPEAXI@Z
pub unsafe fn CMouseHook_scalar_deleting_destructor(this: *mut CMouseHook, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x4f8a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CMouseHook, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?InsertIntoChain@?$CBaseLocalHook@$02@@UEAAXPEAXPEAPEAVILocalHook@@_N@Z
pub unsafe fn CBaseLocalHook_3_InsertIntoChain(this: *mut CBaseLocalHook_3, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: bool) -> () {
    let address = crate::resolve(0x4f990);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CBaseLocalHook_3, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, bool) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?InsertIntoChain@?$CBaseLocalHook@$06@@UEAAXPEAXPEAPEAVILocalHook@@_N@Z
pub unsafe fn CBaseLocalHook_7_InsertIntoChain(this: *mut CBaseLocalHook_7, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: bool) -> () {
    let address = crate::resolve(0x4f990);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CBaseLocalHook_7, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, bool) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?Remove@?$CBaseLocalHook@$02@@UEAA_NPEAPEAVILocalHook@@@Z
pub unsafe fn CBaseLocalHook_3_Remove(this: *mut CBaseLocalHook_3, p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x4f9d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CBaseLocalHook_3, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Remove@?$CBaseLocalHook@$06@@UEAA_NPEAPEAVILocalHook@@@Z
pub unsafe fn CBaseLocalHook_7_Remove(this: *mut CBaseLocalHook_7, p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x4f9d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CBaseLocalHook_7, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ForceResetUserApiHook@@YAHPEAUHINSTANCE__@@@Z
pub unsafe fn ForceResetUserApiHook(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4fda0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetMouseKeyState@@YAGXZ
pub unsafe fn GetMouseKeyState() -> u16 {
    let address = crate::resolve(0x4fde8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> u16 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?UnInitDManipHook@@YAHXZ
pub unsafe fn UnInitDManipHook() -> i32 {
    let address = crate::resolve(0x501b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitializeIcs@@YAHXZ
pub unsafe fn InitializeIcs() -> i32 {
    let address = crate::resolve(0x5099c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadICSLibrary@@YAPEAUHINSTANCE__@@XZ
pub unsafe fn LoadICSLibrary() -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x509d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?WOWFindResourceExWCover@@YAPEAXPEAXPEBG1G@Z
pub unsafe fn WOWFindResourceExWCover(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u16) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x50c10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u16) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WOWLoadBitmapA@@YAPEAUHBITMAP__@@PEAUHINSTANCE__@@PEBDPEAEK@Z
pub unsafe fn WOWLoadBitmapA(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x50cc0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WowServerLoadCreateCursorIcon@@YAPEAUHICON__@@PEAXPEAGKPEBGK01H@Z
pub unsafe fn WowServerLoadCreateCursorIcon(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void, p4: u32, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x50d90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetTouchInputDataSize@@YAII@Z
pub unsafe fn GetTouchInputDataSize(p0: u32) -> u32 {
    let address = crate::resolve(0x51720);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetTouchInputInfoWorker@@YAHPEAUHTOUCHINPUT__@@IPEAUtagTOUCHINPUT@@H@Z
pub unsafe fn GetTouchInputInfoWorker(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: i32) -> i32 {
    let address = crate::resolve(0x51744);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?PromoteToTouch@Pointer@InputTraceLogging@@SAXPEAUHWND__@@IPEBUtagTOUCHINPUT@@@Z
pub unsafe fn InputTraceLogging_Pointer_PromoteToTouch(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x51958);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ComboBoxMsgOKInInit@@YAHIPEA_J@Z
pub unsafe fn ComboBoxMsgOKInInit(p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x51dd0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCBCommandHandler@@YAJPEAUtagCBox@@KPEAUHWND__@@@Z
pub unsafe fn xxxCBCommandHandler(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x5325c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCBCompleteEditWindow@@YAXPEAUtagCBox@@@Z
pub unsafe fn xxxCBCompleteEditWindow(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x53380);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCBGetFocusHelper@@YAXPEAUtagCBox@@@Z
pub unsafe fn xxxCBGetFocusHelper(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x53594);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCBGetTextHelper@@YAJPEAUtagCBox@@HPEAGH@Z
pub unsafe fn xxxCBGetTextHelper(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32) -> i32 {
    let address = crate::resolve(0x53630);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCBGetTextLengthHelper@@YAJPEAUtagCBox@@H@Z
pub unsafe fn xxxCBGetTextLengthHelper(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x537cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCBHideListBoxWindow@@YAHPEAUtagCBox@@HH@Z
pub unsafe fn xxxCBHideListBoxWindow(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> i32 {
    let address = crate::resolve(0x53828);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCBInternalUpdateEditWindow@@YAXPEAUtagCBox@@PEAUHDC__@@@Z
pub unsafe fn xxxCBInternalUpdateEditWindow(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x53994);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCBInvertStaticWindow@@YAXPEAUtagCBox@@HPEAUHDC__@@@Z
pub unsafe fn xxxCBInvertStaticWindow(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x53fb4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCBKillFocusHelper@@YAXPEAUtagCBox@@@Z
pub unsafe fn xxxCBKillFocusHelper(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x53ff4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCBNotifyParent@@YAXPEAUtagCBox@@F@Z
pub unsafe fn xxxCBNotifyParent(p0: *mut ::core::ffi::c_void, p1: i16) -> () {
    let address = crate::resolve(0x54148);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i16) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCBPaint@@YAXPEAUtagCBox@@PEAUHDC__@@@Z
pub unsafe fn xxxCBPaint(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x54194);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCBShowListBoxWindow@@YAXPEAUtagCBox@@H@Z
pub unsafe fn xxxCBShowListBoxWindow(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x542cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCBUpdateListBoxWindow@@YAXPEAUtagCBox@@H@Z
pub unsafe fn xxxCBUpdateListBoxWindow(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x545cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxPressButton@@YAXPEAUtagCBox@@H@Z
pub unsafe fn xxxPressButton(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x54740);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CBNcCreateHandler@@YAJPEAUtagCBox@@PEAUtagWND@@@Z
pub unsafe fn CBNcCreateHandler(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x54a88);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCBCalcControlRects@@YAXPEAUtagCBox@@PEAUtagRECT@@@Z
pub unsafe fn xxxCBCalcControlRects(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x54af8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCBNcDestroyHandler@@YAXPEAUtagWND@@PEAUtagCBox@@@Z
pub unsafe fn xxxCBNcDestroyHandler(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x55114);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCBPosition@@YAXPEAUtagCBox@@@Z
pub unsafe fn xxxCBPosition(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x551a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCBSetDroppedSize@@YAXPEAUtagCBox@@PEAUtagRECT@@@Z
pub unsafe fn xxxCBSetDroppedSize(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x55210);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCBSetEditItemHeight@@YAJPEAUtagCBox@@H@Z
pub unsafe fn xxxCBSetEditItemHeight(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x55270);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCBSetFontHandler@@YAXPEAUtagCBox@@PEAXH@Z
pub unsafe fn xxxCBSetFontHandler(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> () {
    let address = crate::resolve(0x553c8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ConnectConv@@YAPEAUtagCL_CONV_INFO@@PEAUtagCL_INSTANCE_INFO@@GGPEAUHWND__@@1PEAUtagCONVCONTEXT@@PEAUHCONVLIST__@@K@Z
pub unsafe fn ConnectConv(p0: *mut ::core::ffi::c_void, p1: u16, p2: u16, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x55460);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u16, u16, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DisconnectConv@@YAXPEAUtagCONV_INFO@@@Z
pub unsafe fn DisconnectConv(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x557b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FreeConversationResources@@YAXPEAUtagCONV_INFO@@@Z
pub unsafe fn FreeConversationResources(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x557dc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitiateEnumerationProc@@YAHPEAUHWND__@@PEAUtagINIT_ENUM@@@Z
pub unsafe fn InitiateEnumerationProc(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x55aa0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetCommonStateFlags@@YAXPEAUHWND__@@0PEAG@Z
pub unsafe fn SetCommonStateFlags(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x55c48);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ShutdownConversation@@YAXPEAUtagCONV_INFO@@H@Z
pub unsafe fn ShutdownConversation(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x55cc8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UnlinkConvFromOthers@@YAXPEAUtagCONV_INFO@@H@Z
pub unsafe fn UnlinkConvFromOthers(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x55d9c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ValidateConnectParameters@@YAHPEAXPEAPEAUtagCL_INSTANCE_INFO@@PEAPEAUHSZ__@@PEAU2@PEAGPEAPEAUtagCONVCONTEXT@@PEAPEAUHWND__@@PEAUHCONVLIST__@@@Z
pub unsafe fn ValidateConnectParameters(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x55fd8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WaitForZombieTerminate@@YAHPEAX@Z
pub unsafe fn WaitForZombieTerminate(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x561a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ExitWindowsThread@@YAKPEAX@Z
pub unsafe fn ExitWindowsThread(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x56c10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsSeShutdownNameEnabled@@YAHXZ
pub unsafe fn IsSeShutdownNameEnabled() -> i32 {
    let address = crate::resolve(0x56c48);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?NeedsDisplayWarning@@YAHIII@Z
pub unsafe fn NeedsDisplayWarning(p0: u32, p1: u32, p2: u32) -> i32 {
    let address = crate::resolve(0x56da4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TabTextOut@@YAJPEAUHDC__@@HHPEBGHHPEBHHHH@Z
pub unsafe fn TabTextOut(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: *mut ::core::ffi::c_void, p4: i32, p5: i32, p6: *mut ::core::ffi::c_void, p7: i32, p8: i32, p9: i32) -> i32 {
    let address = crate::resolve(0x571a4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, *mut ::core::ffi::c_void, i32, i32, *mut ::core::ffi::c_void, i32, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9)
}

/// CFunc | PDB Internal | ABI __cdecl | ?wil_RtlStagingConfig_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHPEAH@Z
pub unsafe fn wil_RtlStagingConfig_QueryFeatureState(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x57354);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?wil_RtlStagingConfig_RecordFeatureUsage@@YAJIIH@Z
pub unsafe fn wil_RtlStagingConfig_RecordFeatureUsage(p0: u32, p1: u32, p2: i32) -> i32 {
    let address = crate::resolve(0x57474);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ
pub unsafe fn wil_details_GetNtDllModuleHandle() -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x57a04);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z
pub unsafe fn wil_details_NtQueryWnfStateData(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x57adc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?wil_details_StagingConfigFeature_HasUniqueState@@YAHPEBUwil_details_StagingConfigFeature@@@Z
pub unsafe fn wil_details_StagingConfigFeature_HasUniqueState(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x57b64);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?wil_details_StagingConfig_AreAnyFeaturesConfigured@@YAHPEAUwil_details_StagingConfig@@@Z
pub unsafe fn wil_details_StagingConfig_AreAnyFeaturesConfigured(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x57ba4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?wil_details_StagingConfig_Free@@YAXPEAUwil_details_StagingConfig@@@Z
pub unsafe fn wil_details_StagingConfig_Free(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x57c34);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?wil_details_StagingConfig_QueryFeatureState@@YAHPEAUwil_details_StagingConfig@@PEAUwil_FeatureState@@IH@Z
pub unsafe fn wil_details_StagingConfig_QueryFeatureState(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: i32) -> i32 {
    let address = crate::resolve(0x57f90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CheckForQueuedMessages@@YAHPEAUtagCONV_INFO@@@Z
pub unsafe fn CheckForQueuedMessages(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x58f04);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ProcessDDEMLInitiate@@YAXPEAUtagCL_INSTANCE_INFO@@PEAUHWND__@@GG@Z
pub unsafe fn ProcessDDEMLInitiate(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u16, p3: u16) -> () {
    let address = crate::resolve(0x59560);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u16, u16) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ProcessTerminateMsg@@YAXPEAUtagCONV_INFO@@PEAUHWND__@@@Z
pub unsafe fn ProcessTerminateMsg(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x59d58);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FixupDdeExecuteIfNecessary@@YAHPEAPEAXH@Z
pub unsafe fn FixupDdeExecuteIfNecessary(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x59d94);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsValidGlobalHandle@@YAHPEAX@Z
pub unsafe fn IsValidGlobalHandle(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x59fe8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_ClientCopyDDEIn1@@YAKPEAXPEAUtagINTDDEINFO@@@Z
pub unsafe fn ClientCopyDDEIn1(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x5a03c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_ClientCopyDDEOut1@@YAPEAXPEAUtagINTDDEINFO@@@Z
pub unsafe fn ClientCopyDDEOut1(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x5a25c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_ClientCopyDDEOut2@@YAHPEAUtagINTDDEINFO@@@Z
pub unsafe fn ClientCopyDDEOut2(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x5a388);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_ClientFreeDDEHandle@@YAHPEAXK@Z
pub unsafe fn ClientFreeDDEHandle(p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x5a45c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetMessageBoxFontForDpi@@YAPEAUHFONT__@@I@Z
pub unsafe fn GetMessageBoxFontForDpi(p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x5a8b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetDialogDpiScaledSize@@YAHPEAUtagWND@@IPEAUtagSIZE@@@Z
pub unsafe fn GetDialogDpiScaledSize(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x5aa40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SendMessageFontToDescendants@@YAXPEAUtagWND@@PEAUHFONT__@@@Z
pub unsafe fn SendMessageFontToDescendants(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x5afa0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_GetNextDlgGroupItem@@YAPEAUtagWND@@PEAU1@0H@Z
pub unsafe fn GetNextDlgGroupItem(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x5b59c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_PrevControl@@YAPEAUtagWND@@PEAU1@0I@Z
pub unsafe fn PrevControl(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x5b6bc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FindMnemChar@@YAHPEAGGHH@Z
pub unsafe fn FindMnemChar(p0: *mut ::core::ffi::c_void, p1: u16, p2: i32, p3: i32) -> i32 {
    let address = crate::resolve(0x5b7d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u16, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxGNM_FindNextMnem@@YAPEAUtagWND@@PEAU1@0G@Z
pub unsafe fn xxxGNM_FindNextMnem(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u16) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x5b91c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u16) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxGotoNextMnem@@YAPEAUtagWND@@PEAU1@0G@Z
pub unsafe fn xxxGotoNextMnem(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u16) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x5ba94);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u16) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECCalcMarginForDBCSFont@@YAXPEAUtagED@@H@Z
pub unsafe fn ECCalcMarginForDBCSFont(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x5bc94);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECCreate@@YAHPEAUtagED@@J@Z
pub unsafe fn ECCreate(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x5be8c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECEnableDisableIME@@YAXPEAUtagED@@@Z
pub unsafe fn ECEnableDisableIME(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x5bf90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECGetText@@YAKPEAUtagED@@KPEADH@Z
pub unsafe fn ECGetText(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: i32) -> u32 {
    let address = crate::resolve(0x5c06c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECImmSetCompositionFont@@YAXPEAUtagED@@@Z
pub unsafe fn ECImmSetCompositionFont(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x5c504);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECImmSetCompositionWindow@@YAXPEAUtagED@@JJ@Z
pub unsafe fn ECImmSetCompositionWindow(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> () {
    let address = crate::resolve(0x5c5c8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECInitInsert@@YAXPEAUtagED@@PEAUHKL__@@@Z
pub unsafe fn ECInitInsert(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x5c754);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECIsCharNumeric@@YAHPEAUtagED@@K@Z
pub unsafe fn ECIsCharNumeric(p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x5c7c4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECNcCreate@@YAHPEAUtagED@@PEAUtagWND@@PEAUtagCREATESTRUCTW@@@Z
pub unsafe fn ECNcCreate(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x5c850);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECNcDestroyHandler@@YAXPEAUtagWND@@PEAUtagED@@@Z
pub unsafe fn ECNcDestroyHandler(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x5ca3c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECResultStrHandler@@YAHPEAUtagED@@@Z
pub unsafe fn ECResultStrHandler(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x5cb84);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECSetCaretHandler@@YAXPEAUtagED@@@Z
pub unsafe fn ECSetCaretHandler(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x5ccbc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECSetFont@@YAXPEAUtagED@@PEAUHFONT__@@H@Z
pub unsafe fn ECSetFont(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> () {
    let address = crate::resolve(0x5ce04);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECSetMargin@@YAXPEAUtagED@@IJH@Z
pub unsafe fn ECSetMargin(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32, p3: i32) -> () {
    let address = crate::resolve(0x5d3cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECSetPasswordChar@@YAXPEAUtagED@@I@Z
pub unsafe fn ECSetPasswordChar(p0: *mut ::core::ffi::c_void, p1: u32) -> () {
    let address = crate::resolve(0x5d500);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECSize@@YAXPEAUtagED@@PEAUtagRECT@@H@Z
pub unsafe fn ECSize(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> () {
    let address = crate::resolve(0x5d5d8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?EcImeGetDocFeedMax@@YAKPEAUtagED@@PEAD@Z
pub unsafe fn EcImeGetDocFeedMax(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x5d7f8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?EcImeGetDocFeedMin@@YAKPEAUtagED@@PEAD@Z
pub unsafe fn EcImeGetDocFeedMin(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x5d840);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetCharABCWidthsAorW@@YAXPEAUtagED@@PEAUHDC__@@IIPEAU_ABC@@@Z
pub unsafe fn GetCharABCWidthsAorW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32, p4: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x5db18);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetNegABCwidthInfo@@YAHPEAUtagED@@PEAUHDC__@@@Z
pub unsafe fn GetNegABCwidthInfo(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x5db54);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?HanjaKeyHandler@@YAHPEAUtagED@@@Z
pub unsafe fn HanjaKeyHandler(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x5dc24);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UserGetCharDimensionsEx@@YAHPEAUHDC__@@PEAUHFONT__@@PEAUtagTEXTMETRICW@@PEAH@Z
pub unsafe fn UserGetCharDimensionsEx(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x5dd68);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DbcsCombine@@YAGPEAUHWND__@@G@Z
pub unsafe fn DbcsCombine(p0: *mut ::core::ffi::c_void, p1: u16) -> u16 {
    let address = crate::resolve(0x5dea0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u16) -> u16 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECAdjustIch@@YAKPEAUtagED@@PEADK@Z
pub unsafe fn ECAdjustIch(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> u32 {
    let address = crate::resolve(0x5df50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECAdjustIchNext@@YAKPEAUtagED@@PEADK@Z
pub unsafe fn ECAdjustIchNext(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> u32 {
    let address = crate::resolve(0x5dfc0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECAnsiPrev@@YAPEADPEAUtagED@@PEAD1@Z
pub unsafe fn ECAnsiPrev(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x5e020);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECCalcChangeSelection@@YAHPEAUtagED@@KKPEAUtagBLOCK@@1@Z
pub unsafe fn ECCalcChangeSelection(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x5e098);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECCchInWidth@@YAKPEAUtagED@@PEAUHDC__@@PEADKHH@Z
pub unsafe fn ECCchInWidth(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: i32, p5: i32) -> u32 {
    let address = crate::resolve(0x5e17c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, i32, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECClearText@@YAXPEAUtagED@@@Z
pub unsafe fn ECClearText(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x5e334);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECCopy@@YAKPEAUtagED@@@Z
pub unsafe fn ECCopy(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x5e380);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECCutText@@YAXPEAUtagED@@@Z
pub unsafe fn ECCutText(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x5e4a8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECDeleteText@@YAKPEAUtagED@@@Z
pub unsafe fn ECDeleteText(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x5e4f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECDoIMEMenuCommand@@YAHPEAUtagED@@HPEAUHWND__@@@Z
pub unsafe fn ECDoIMEMenuCommand(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x5e7f8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECEmptyUndo@@YAXPEAUtagUNDO@@@Z
pub unsafe fn ECEmptyUndo(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x5eac4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECFindXORblks@@YAXPEAUtagBLOCK@@000@Z
pub unsafe fn ECFindXORblks(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x5eafc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECGetBrush@@YAPEAUHBRUSH__@@PEAUtagED@@PEAUHDC__@@@Z
pub unsafe fn ECGetBrush(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x5eb5c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECGetControlBrush@@YAPEAUHBRUSH__@@PEAUtagED@@PEAUHDC__@@J@Z
pub unsafe fn ECGetControlBrush(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x5ec10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECGetDBCSVector@@YAHPEAUtagED@@PEAUHDC__@@E@Z
pub unsafe fn ECGetDBCSVector(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u8) -> i32 {
    let address = crate::resolve(0x5ecd0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u8) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECGetEditDC@@YAPEAUHDC__@@PEAUtagED@@H@Z
pub unsafe fn ECGetEditDC(p0: *mut ::core::ffi::c_void, p1: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x5ee40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECGetModKeys@@YAHH@Z
pub unsafe fn ECGetModKeys(p0: i32) -> i32 {
    let address = crate::resolve(0x5eec0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECInOutReconversionMode@@YAXPEAUtagED@@H@Z
pub unsafe fn ECInOutReconversionMode(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x5ef04);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECInsertText@@YAHPEAUtagED@@PEADPEAK@Z
pub unsafe fn ECInsertText(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x5ef50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECInvalidateClient@@YAXPEAUtagED@@H@Z
pub unsafe fn ECInvalidateClient(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x5f3d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECIsAncestorActive@@YAHPEAUtagWND@@@Z
pub unsafe fn ECIsAncestorActive(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x5f454);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECIsDBCSLeadByte@@YAHPEAUtagED@@E@Z
pub unsafe fn ECIsDBCSLeadByte(p0: *mut ::core::ffi::c_void, p1: u8) -> i32 {
    let address = crate::resolve(0x5f4a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u8) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECLock@@YAPEADPEAUtagED@@@Z
pub unsafe fn ECLock(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x5f4ec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECMenu@@YAXPEAUHWND__@@PEAUtagED@@PEAUtagPOINT@@@Z
pub unsafe fn ECMenu(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x5f580);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECMergeUndoInsertInfo@@YAXPEAUtagUNDO@@KK@Z
pub unsafe fn ECMergeUndoInsertInfo(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32) -> () {
    let address = crate::resolve(0x5f8e4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECNextIch@@YAKPEAUtagED@@PEADK@Z
pub unsafe fn ECNextIch(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> u32 {
    let address = crate::resolve(0x5f980);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECPrevIch@@YAKPEAUtagED@@PEADK@Z
pub unsafe fn ECPrevIch(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> u32 {
    let address = crate::resolve(0x5f9e4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECReleaseEditDC@@YAXPEAUtagED@@PEAUHDC__@@H@Z
pub unsafe fn ECReleaseEditDC(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> () {
    let address = crate::resolve(0x5fb08);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECResetTextInfo@@YAXPEAUtagED@@@Z
pub unsafe fn ECResetTextInfo(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x5fb4c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECSaveUndo@@YAXPEAUtagUNDO@@0H@Z
pub unsafe fn ECSaveUndo(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> () {
    let address = crate::resolve(0x5fc68);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECSetEditClip@@YAXPEAUtagED@@PEAUHDC__@@H@Z
pub unsafe fn ECSetEditClip(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> () {
    let address = crate::resolve(0x5fc90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECSetText@@YAHPEAUtagED@@PEAD@Z
pub unsafe fn ECSetText(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x60084);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECTabTheTextOut@@YAIPEAUHDC__@@HHHHPEADHKPEAUtagED@@HHPEAUSTRIPINFO@@@Z
pub unsafe fn ECTabTheTextOut(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: i32, p4: i32, p5: *mut ::core::ffi::c_void, p6: i32, p7: u32, p8: *mut ::core::ffi::c_void, p9: i32, p10: i32, p11: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x601d8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, i32, i32, *mut ::core::ffi::c_void, i32, u32, *mut ::core::ffi::c_void, i32, i32, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECUnlock@@YAXPEAUtagED@@@Z
pub unsafe fn ECUnlock(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x60d38);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECUpdateFormat@@YAXPEAUtagED@@KK@Z
pub unsafe fn ECUpdateFormat(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32) -> () {
    let address = crate::resolve(0x60de8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECWord@@YAXPEAUtagED@@KHPEAK1@Z
pub unsafe fn ECWord(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x60e9c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetActualNegA@@YAIPEAUHDC__@@PEAUtagED@@HPEADKHPEAUSTRIPINFO@@@Z
pub unsafe fn GetActualNegA(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: *mut ::core::ffi::c_void, p4: u32, p5: i32, p6: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x61500);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, u32, i32, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?NextWordCallBack@@YAXPEAUtagED@@KHPEAK1@Z
pub unsafe fn NextWordCallBack(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x61784);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?NextWordLpkCallBack@@YAXPEAUtagED@@KHPEAK1@Z
pub unsafe fn NextWordLpkCallBack(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x618c4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ULongSub@@YAJKKPEAK@Z
pub unsafe fn ULongSub(p0: u32, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x61970);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLBuildchLines@@YAXPEAUtagED@@KHHPEAJ1@Z
pub unsafe fn MLBuildchLines(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32, p3: i32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x627f4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLCalcXOffset@@YAHPEAUtagED@@PEAUHDC__@@H@Z
pub unsafe fn MLCalcXOffset(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> i32 {
    let address = crate::resolve(0x62e6c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLChangeSelection@@YAXPEAUtagED@@PEAUHDC__@@KK@Z
pub unsafe fn MLChangeSelection(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32) -> () {
    let address = crate::resolve(0x62f74);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLChar@@YAXPEAUtagED@@KH@Z
pub unsafe fn MLChar(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32) -> () {
    let address = crate::resolve(0x63098);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLDeleteText@@YAKPEAUtagED@@@Z
pub unsafe fn MLDeleteText(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x63300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLDrawText@@YAXPEAUtagED@@PEAUHDC__@@KKH@Z
pub unsafe fn MLDrawText(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32, p4: i32) -> () {
    let address = crate::resolve(0x635a8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLEnsureCaretVisible@@YAHPEAUtagED@@@Z
pub unsafe fn MLEnsureCaretVisible(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x645f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLIchToLine@@YAHPEAUtagED@@K@Z
pub unsafe fn MLIchToLine(p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x6474c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLIchToXYPos@@YAXPEAUtagED@@PEAUHDC__@@KHPEAUtagPOINT@@@Z
pub unsafe fn MLIchToXYPos(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: i32, p4: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x647b8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, i32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLIchToYPos@@YAHPEAUtagED@@KH@Z
pub unsafe fn MLIchToYPos(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32) -> i32 {
    let address = crate::resolve(0x64a08);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLInsertText@@YAKPEAUtagED@@PEADKH@Z
pub unsafe fn MLInsertText(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: i32) -> u32 {
    let address = crate::resolve(0x64a50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLInsertchLine@@YAHPEAUtagED@@KKH@Z
pub unsafe fn MLInsertchLine(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: i32) -> i32 {
    let address = crate::resolve(0x64f84);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLKeyDown@@YAXPEAUtagED@@IH@Z
pub unsafe fn MLKeyDown(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32) -> () {
    let address = crate::resolve(0x65098);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLKillFocus@@YAXPEAUtagED@@@Z
pub unsafe fn MLKillFocus(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x657dc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLLine@@YAKPEAUtagED@@K@Z
pub unsafe fn MLLine(p0: *mut ::core::ffi::c_void, p1: u32) -> u32 {
    let address = crate::resolve(0x6589c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLMouseMotion@@YAXPEAUtagED@@IIPEAUtagPOINT@@@Z
pub unsafe fn MLMouseMotion(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x65964);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLMouseToIch@@YAKPEAUtagED@@PEAUHDC__@@PEAUtagPOINT@@PEAK@Z
pub unsafe fn MLMouseToIch(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x65ce0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLMoveSelection@@YAKPEAUtagED@@KH@Z
pub unsafe fn MLMoveSelection(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32) -> u32 {
    let address = crate::resolve(0x6605c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLMoveSelectionRestricted@@YAKPEAUtagED@@KH@Z
pub unsafe fn MLMoveSelectionRestricted(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32) -> u32 {
    let address = crate::resolve(0x6619c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLMoveSelectionRestricted@@YAKPEAUtagED@@KH@Z
pub unsafe fn SLMoveSelectionRestricted(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32) -> u32 {
    let address = crate::resolve(0x6619c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLPaint@@YAXPEAUtagED@@PEAUHDC__@@PEAUtagRECT@@@Z
pub unsafe fn MLPaint(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x66238);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLPasteText@@YAKPEAUtagED@@@Z
pub unsafe fn MLPasteText(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x66390);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLReplaceSel@@YAXPEAUtagED@@PEAD@Z
pub unsafe fn MLReplaceSel(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x664b8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLScroll@@YAJPEAUtagED@@HHHH@Z
pub unsafe fn MLScroll(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: i32, p4: i32) -> i32 {
    let address = crate::resolve(0x66598);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLSetCaretPosition@@YAXPEAUtagED@@PEAUHDC__@@@Z
pub unsafe fn MLSetCaretPosition(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x66c2c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLSetFocus@@YAXPEAUtagED@@@Z
pub unsafe fn MLSetFocus(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x66dec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLShiftchLines@@YAXPEAUtagED@@KH@Z
pub unsafe fn MLShiftchLines(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32) -> () {
    let address = crate::resolve(0x66f14);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLSize@@YAXPEAUtagED@@H@Z
pub unsafe fn MLSize(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x66f34);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLUpdateiCaretLine@@YAXPEAUtagED@@@Z
pub unsafe fn MLUpdateiCaretLine(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x66fc4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLCalcStringWidth@@YAHPEAUtagED@@PEAUHDC__@@KK@Z
pub unsafe fn SLCalcStringWidth(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32) -> i32 {
    let address = crate::resolve(0x67074);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLCalcXOffsetLeft@@YAHPEAUtagED@@PEAUHDC__@@K@Z
pub unsafe fn SLCalcXOffsetLeft(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x67134);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLCalcXOffsetSpecial@@YAHPEAUtagED@@PEAUHDC__@@K@Z
pub unsafe fn SLCalcXOffsetSpecial(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x67154);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLChangeSelection@@YAXPEAUtagED@@PEAUHDC__@@KK@Z
pub unsafe fn SLChangeSelection(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32) -> () {
    let address = crate::resolve(0x67248);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLChar@@YAXPEAUtagED@@K@Z
pub unsafe fn SLChar(p0: *mut ::core::ffi::c_void, p1: u32) -> () {
    let address = crate::resolve(0x67494);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLDrawLine@@YAXPEAUtagED@@PEAUHDC__@@HHKHH@Z
pub unsafe fn SLDrawLine(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32, p4: u32, p5: i32, p6: i32) -> () {
    let address = crate::resolve(0x677bc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, u32, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLDrawText@@YAXPEAUtagED@@PEAUHDC__@@K@Z
pub unsafe fn SLDrawText(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> () {
    let address = crate::resolve(0x67c14);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLGetClipRect@@YAXPEAUtagED@@PEAUHDC__@@KHPEAUtagRECT@@@Z
pub unsafe fn SLGetClipRect(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: i32, p4: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x68650);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, i32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLIchToLeftXPos@@YAHPEAUtagED@@PEAUHDC__@@K@Z
pub unsafe fn SLIchToLeftXPos(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x68788);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLInsertText@@YAKPEAUtagED@@PEADK@Z
pub unsafe fn SLInsertText(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> u32 {
    let address = crate::resolve(0x68924);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLKeyDown@@YAXPEAUtagED@@KH@Z
pub unsafe fn SLKeyDown(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32) -> () {
    let address = crate::resolve(0x68ad8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLKillFocus@@YAXPEAUtagED@@PEAUHWND__@@@Z
pub unsafe fn SLKillFocus(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x68f1c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLMouseMotion@@YAXPEAUtagED@@IIPEAUtagPOINT@@@Z
pub unsafe fn SLMouseMotion(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x68fd0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLMouseToIch@@YAKPEAUtagED@@PEAUHDC__@@PEAUtagPOINT@@@Z
pub unsafe fn SLMouseToIch(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x69298);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLPaint@@YAXPEAUtagED@@PEAUHDC__@@@Z
pub unsafe fn SLPaint(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x69530);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLPaste@@YAXPEAUtagED@@@Z
pub unsafe fn SLPaste(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x6964c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLPasteText@@YAKPEAUtagED@@@Z
pub unsafe fn SLPasteText(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x69708);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLReplaceSel@@YAXPEAUtagED@@PEAD@Z
pub unsafe fn SLReplaceSel(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x6982c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLScrollText@@YAHPEAUtagED@@PEAUHDC__@@@Z
pub unsafe fn SLScrollText(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x699b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLSetCaretPosition@@YAXPEAUtagED@@PEAUHDC__@@@Z
pub unsafe fn SLSetCaretPosition(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x69c34);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLSetFocus@@YAXPEAUtagED@@@Z
pub unsafe fn SLSetFocus(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x69d30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLSetSelection@@YAXPEAUtagED@@KK@Z
pub unsafe fn SLSetSelection(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32) -> () {
    let address = crate::resolve(0x69e2c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLGetLine@@YAJPEAUtagED@@KKPEAD@Z
pub unsafe fn MLGetLine(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x69eb4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLInsertCrCrLf@@YAHPEAUtagED@@@Z
pub unsafe fn MLInsertCrCrLf(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x69f60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLLineLength@@YAKPEAUtagED@@K@Z
pub unsafe fn MLLineLength(p0: *mut ::core::ffi::c_void, p1: u32) -> u32 {
    let address = crate::resolve(0x6a194);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLSetHandle@@YAXPEAUtagED@@PEAX@Z
pub unsafe fn MLSetHandle(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x6a230);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLSetSelection@@YAXPEAUtagED@@HKK@Z
pub unsafe fn MLSetSelection(p0: *mut ::core::ffi::c_void, p1: i32, p2: u32, p3: u32) -> () {
    let address = crate::resolve(0x6a318);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, u32, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLSetTabStops@@YAHPEAUtagED@@IPEAH@Z
pub unsafe fn MLSetTabStops(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6a424);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLStripCrCrLf@@YAXPEAUtagED@@@Z
pub unsafe fn MLStripCrCrLf(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x6a57c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLUndo@@YAHPEAUtagED@@@Z
pub unsafe fn MLUndo(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6a660);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLCreate@@YAJPEAUtagED@@PEAUtagCREATESTRUCTW@@@Z
pub unsafe fn MLCreate(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6a774);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLCreate@@YAJPEAUtagED@@PEAUtagCREATESTRUCTW@@@Z
pub unsafe fn SLCreate(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6a890);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLUndo@@YAHPEAUtagED@@@Z
pub unsafe fn SLUndo(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6a970);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ExtractIconFromBMP@@YAIPEAGHHHPEAPEAUHICON__@@I@Z
pub unsafe fn ExtractIconFromBMP(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: i32, p4: *mut ::core::ffi::c_void, p5: u32) -> u32 {
    let address = crate::resolve(0x6ab4c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, i32, *mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ExtractIconFromICO@@YAIPEAGHHHPEAPEAUHICON__@@I@Z
pub unsafe fn ExtractIconFromICO(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: i32, p4: *mut ::core::ffi::c_void, p5: u32) -> u32 {
    let address = crate::resolve(0x6ada4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, i32, *mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_GetWindowWord@@YAGPEAUtagWND@@H@Z
pub unsafe fn GetWindowWord(p0: *mut ::core::ffi::c_void, p1: i32) -> u16 {
    let address = crate::resolve(0x6b140);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> u16 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ApplyFunctionToObjects@@YAXKKP6AHPEAX@Z@Z
pub unsafe fn ApplyFunctionToObjects(p0: u32, p1: u32, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x6b338);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?BestSetLastDDEMLError@@YAXK@Z
pub unsafe fn BestSetLastDDEMLError(p0: u32) -> () {
    let address = crate::resolve(0x6b3f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetFullUserHandle@@YAKG@Z
pub unsafe fn GetFullUserHandle(p0: u16) -> u32 {
    let address = crate::resolve(0x6b450);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u16) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PciiFromHandle@@YAPEAUtagCL_INSTANCE_INFO@@PEAX@Z
pub unsafe fn PciiFromHandle(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x6b48c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ApplyFreeDataHandle@@YAHPEAX@Z
pub unsafe fn ApplyFreeDataHandle(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6b510);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CopyBitmap@@YAPEAUHBITMAP__@@PEAU1@@Z
pub unsafe fn CopyBitmap(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x6b55c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CopyDDEData@@YAPEAXPEAXH@Z
pub unsafe fn CopyDDEData(p0: *mut ::core::ffi::c_void, p1: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x6b6e4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CopyPalette@@YAPEAUHPALETTE__@@PEAU1@@Z
pub unsafe fn CopyPalette(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x6b8d4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FreeDDEData@@YAXPEAXHH@Z
pub unsafe fn FreeDDEData(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> () {
    let address = crate::resolve(0x6b9e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InternalCreateDataHandle@@YAPEAUHDDEDATA__@@PEAUtagCL_INSTANCE_INFO@@PEAEKKKGG@Z
pub unsafe fn InternalCreateDataHandle(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32, p4: u32, p5: u16, p6: u16) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x6bb84);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32, u16, u16) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InternalFreeDataHandle@@YAHPEAUHDDEDATA__@@H@Z
pub unsafe fn InternalFreeDataHandle(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x6bd5c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetNextDlgHelpItem@@YAPEAUtagWND@@PEAU1@0@Z
pub unsafe fn GetNextDlgHelpItem(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x6c488);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?HelpMenu@@YAIPEAUHWND__@@PEAUtagPOINT@@@Z
pub unsafe fn HelpMenu(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x6c510);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LaunchHelp@@YAHK@Z
pub unsafe fn LaunchHelp(p0: u32) -> i32 {
    let address = crate::resolve(0x6c5ac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InternalDdeQueryString@@YAKKPEAUHSZ__@@PEAXKH@Z
pub unsafe fn InternalDdeQueryString(p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: i32) -> u32 {
    let address = crate::resolve(0x6c86c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ParseInstSpecificAtom@@YAPEAUHWND__@@GPEAG@Z
pub unsafe fn ParseInstSpecificAtom(p0: u16, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x6c9a8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u16, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?<lambda_invoker_cdecl>@<lambda_152aa9d2a3a0648fa2fa7fcef514b376>@@CAXPEAX@Z
pub unsafe fn lambda_152aa9d2a3a0648fa2fa7fcef514b376_lambda_invoker_cdecl(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x6cce0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?<lambda_invoker_cdecl>@<lambda_1ad7ecfab602a777ecf020873216a663>@@CAXPEAX@Z
pub unsafe fn lambda_1ad7ecfab602a777ecf020873216a663_lambda_invoker_cdecl(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x6cd10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?<lambda_invoker_cdecl>@<lambda_fee8cea507d2413a58be13acfb66740a>@@CAXPEAX@Z
pub unsafe fn lambda_fee8cea507d2413a58be13acfb66740a_lambda_invoker_cdecl(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x6cd40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DispatchLocalAlloc@@YAPEAXIIPEAX@Z
pub unsafe fn DispatchLocalAlloc(p0: u32, p1: u32, p2: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x6d4b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DispatchLocalFree@@YAPEAXPEAX0@Z
pub unsafe fn DispatchLocalFree(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x6d4d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DispatchLocalLock@@YAPEAXPEAX0@Z
pub unsafe fn DispatchLocalLock(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x6d4f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DispatchLocalReAlloc@@YAPEAXPEAXII0PEAPEAX@Z
pub unsafe fn DispatchLocalReAlloc(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x6d510);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DispatchLocalSize@@YAIPEAX0@Z
pub unsafe fn DispatchLocalSize(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x6d530);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DispatchLocalUnlock@@YAHPEAX0@Z
pub unsafe fn DispatchLocalUnlock(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6d550);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?wil_details_RtlRegisterFeatureConfigurationChangeNotification@@YAJP6AXPEAX@Z0PEA_KPEAPEAX@Z
pub unsafe fn wil_details_RtlRegisterFeatureConfigurationChangeNotification(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6f5e8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetLastDDEMLError@@YAXPEAUtagCL_INSTANCE_INFO@@K@Z
pub unsafe fn SetLastDDEMLError(p0: *mut ::core::ffi::c_void, p1: u32) -> () {
    let address = crate::resolve(0x6f710);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetLpszItem@@YAPEAGPEAUtagLBIV@@H@Z
pub unsafe fn GetLpszItem(p0: *mut ::core::ffi::c_void, p1: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x6f940);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LBCalcAllocNeeded@@YAHPEAUtagLBIV@@HPEAI@Z
pub unsafe fn LBCalcAllocNeeded(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6f980);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LBGetText@@YAHPEAUtagLBIV@@HHHPEAG@Z
pub unsafe fn LBGetText(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: i32, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6fa84);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LBlstrcmpi@@YAHPEAG0K@Z
pub unsafe fn LBlstrcmpi(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x6fb98);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBBinarySearchString@@YAHPEAUtagLBIV@@PEAG@Z
pub unsafe fn xxxLBBinarySearchString(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6fc34);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBInitStorage@@YAJPEAUtagLBIV@@HHH@Z
pub unsafe fn xxxLBInitStorage(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: i32) -> i32 {
    let address = crate::resolve(0x6fd6c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBResetContent@@YAHPEAUtagLBIV@@@Z
pub unsafe fn xxxLBResetContent(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6fe30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBSetCount@@YAHPEAUtagLBIV@@H@Z
pub unsafe fn xxxLBSetCount(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x6ff08);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBoxCtlDelete@@YAHPEAUtagLBIV@@H@Z
pub unsafe fn xxxLBoxCtlDelete(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x700a8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBoxDeleteItem@@YAXPEAUtagLBIV@@H@Z
pub unsafe fn xxxLBoxDeleteItem(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x703e4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?Compare@@YAHPEBG0K@Z
pub unsafe fn Compare(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x70458);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsSelected@@YAHPEAUtagLBIV@@HI@Z
pub unsafe fn IsSelected(p0: *mut ::core::ffi::c_void, p1: i32, p2: u32) -> i32 {
    let address = crate::resolve(0x70650);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LBGetDC@@YAHPEAUtagLBIV@@@Z
pub unsafe fn LBGetDC(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x706d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LBGetItemRect@@YAHPEAUtagLBIV@@HPEAUtagRECT@@@Z
pub unsafe fn LBGetItemRect(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7071c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LBGetScrollFlags@@YAKPEAUtagLBIV@@K@Z
pub unsafe fn LBGetScrollFlags(p0: *mut ::core::ffi::c_void, p1: u32) -> u32 {
    let address = crate::resolve(0x708cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LBInitDC@@YAXPEAUtagLBIV@@@Z
pub unsafe fn LBInitDC(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x70940);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LBTermDC@@YAXPEAUtagLBIV@@@Z
pub unsafe fn LBTermDC(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x70cac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LBoxGetSelItems@@YAHPEAUtagLBIV@@HHPEAH@Z
pub unsafe fn LBoxGetSelItems(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x70cf4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LastFullVisible@@YAHPEAUtagLBIV@@@Z
pub unsafe fn LastFullVisible(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x70d8c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetSelected@@YAXPEAUtagLBIV@@HHI@Z
pub unsafe fn SetSelected(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: u32) -> () {
    let address = crate::resolve(0x70dec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxAlterHilite@@YAXPEAUtagLBIV@@HHHHH@Z
pub unsafe fn xxxAlterHilite(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: i32, p4: i32, p5: i32) -> () {
    let address = crate::resolve(0x70e7c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, i32, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCaretDestroy@@YAXPEAUtagLBIV@@@Z
pub unsafe fn xxxCaretDestroy(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x70fb4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxFindString@@YAHPEAUtagLBIV@@PEAGHHH@Z
pub unsafe fn xxxFindString(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32, p4: i32) -> i32 {
    let address = crate::resolve(0x71020);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxInsureVisible@@YAXPEAUtagLBIV@@HH@Z
pub unsafe fn xxxInsureVisible(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> () {
    let address = crate::resolve(0x711d8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxInvertLBItem@@YAXPEAUtagLBIV@@HH@Z
pub unsafe fn xxxInvertLBItem(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> () {
    let address = crate::resolve(0x71280);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBBlockHilite@@YAXPEAUtagLBIV@@HH@Z
pub unsafe fn xxxLBBlockHilite(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> () {
    let address = crate::resolve(0x713d8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBButtonUp@@YAXPEAUtagLBIV@@I@Z
pub unsafe fn xxxLBButtonUp(p0: *mut ::core::ffi::c_void, p1: u32) -> () {
    let address = crate::resolve(0x714a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBDrawLBItem@@YAXPEAUtagLBIV@@HPEAUtagRECT@@HPEAUHBRUSH__@@@Z
pub unsafe fn xxxLBDrawLBItem(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32, p4: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x7163c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBGetBrush@@YAPEAUHBRUSH__@@PEAUtagLBIV@@PEAPEAU1@@Z
pub unsafe fn xxxLBGetBrush(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x71850);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBPaint@@YAXPEAUtagLBIV@@PEAUHDC__@@PEAUtagRECT@@@Z
pub unsafe fn xxxLBPaint(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x7192c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBSelRange@@YAXPEAUtagLBIV@@HHH@Z
pub unsafe fn xxxLBSelRange(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: i32) -> () {
    let address = crate::resolve(0x71b60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBSetCaret@@YAXPEAUtagLBIV@@H@Z
pub unsafe fn xxxLBSetCaret(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x71c30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBSetCurSel@@YAHPEAUtagLBIV@@H@Z
pub unsafe fn xxxLBSetCurSel(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x71e20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBSetRedraw@@YAXPEAUtagLBIV@@H@Z
pub unsafe fn xxxLBSetRedraw(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x71f30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBSetSel@@YAJPEAUtagLBIV@@HH@Z
pub unsafe fn xxxLBSetSel(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> i32 {
    let address = crate::resolve(0x71fc0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBoxCtlCharInput@@YAXPEAUtagLBIV@@IH@Z
pub unsafe fn xxxLBoxCtlCharInput(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32) -> () {
    let address = crate::resolve(0x72220);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBoxCtlKeyInput@@YAXPEAUtagLBIV@@II@Z
pub unsafe fn xxxLBoxCtlKeyInput(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32) -> () {
    let address = crate::resolve(0x72554);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBoxCtlScroll@@YAXPEAUtagLBIV@@HH@Z
pub unsafe fn xxxLBoxCtlScroll(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> () {
    let address = crate::resolve(0x72c80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBoxDrawItem@@YAXPEAUtagLBIV@@HIIPEAUtagRECT@@@Z
pub unsafe fn xxxLBoxDrawItem(p0: *mut ::core::ffi::c_void, p1: i32, p2: u32, p3: u32, p4: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x72ddc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, u32, u32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxNotifyOwner@@YAXPEAUtagLBIV@@H@Z
pub unsafe fn xxxNotifyOwner(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x72ed4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxResetWorld@@YAXPEAUtagLBIV@@HHH@Z
pub unsafe fn xxxResetWorld(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: i32) -> () {
    let address = crate::resolve(0x72f14);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxSetISelBase@@YAXPEAUtagLBIV@@H@Z
pub unsafe fn xxxSetISelBase(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x7302c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ChopText@@YAPEAGPEAUtagWND@@HPEAG@Z
pub unsafe fn ChopText(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x73940);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DlgDirSelectHelper@@YAHPEAGHPEAUHWND__@@@Z
pub unsafe fn DlgDirSelectHelper(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x73b18);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LB_CreateLBLine@@YAXPEAU_WIN32_FIND_DATAW@@PEAG@Z
pub unsafe fn LB_CreateLBLine(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x73ce8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxDlgDirListHelper@@YAHPEAUtagWND@@PEAGPEAEHHIH@Z
pub unsafe fn xxxDlgDirListHelper(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32, p4: i32, p5: u32, p6: i32) -> i32 {
    let address = crate::resolve(0x73df0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, u32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLbDir@@YAHPEAUtagLBIV@@IPEAG@Z
pub unsafe fn xxxLbDir(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x74370);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLbInsertFile@@YAHPEAUtagLBIV@@PEAG@Z
pub unsafe fn xxxLbInsertFile(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x74618);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LBCalcItemRowsAndColumns@@YAXPEAUtagLBIV@@@Z
pub unsafe fn LBCalcItemRowsAndColumns(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x74938);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBoxCtlHScrollMultiColumn@@YAXPEAUtagLBIV@@HH@Z
pub unsafe fn xxxLBoxCtlHScrollMultiColumn(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> () {
    let address = crate::resolve(0x749b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LBGetSetItemHeightHandler@@YAHPEAUtagLBIV@@IHI@Z
pub unsafe fn LBGetSetItemHeightHandler(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32, p3: u32) -> i32 {
    let address = crate::resolve(0x74ab4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LBSetTabStops@@YAHPEAUtagLBIV@@IPEAH@Z
pub unsafe fn LBSetTabStops(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x74b90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CItemInWindowVarOwnerDraw@@YAHPEAUtagLBIV@@H@Z
pub unsafe fn CItemInWindowVarOwnerDraw(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x74ca8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LBCalcVarITopScrollAmt@@YAHPEAUtagLBIV@@HH@Z
pub unsafe fn LBCalcVarITopScrollAmt(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> i32 {
    let address = crate::resolve(0x74d50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LBGetVariableHeightItemHeight@@YAHPEAUtagLBIV@@H@Z
pub unsafe fn LBGetVariableHeightItemHeight(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x74dd4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LBPage@@YAHPEAUtagLBIV@@HH@Z
pub unsafe fn LBPage(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> i32 {
    let address = crate::resolve(0x74e2c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MDIActivateDlgSize@@YAXPEAUHWND__@@HH@Z
pub unsafe fn MDIActivateDlgSize(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> () {
    let address = crate::resolve(0x75648);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxInitActivateDlg@@YAXPEAUHWND__@@PEAUtagWND@@@Z
pub unsafe fn xxxInitActivateDlg(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x75838);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ArrangeWindows@@YAGPEAUHWND__@@IPEBUtagRECT@@IPEBQEAU1@P6AHPEAUHMONITOR__@@PEAUHDC__@@PEAU2@_J@Z@Z
pub unsafe fn ArrangeWindows(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> u16 {
    let address = crate::resolve(0x759dc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u16 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ByteOutsetRect@@YAXPEAUtagRECT@@@Z
pub unsafe fn ByteOutsetRect(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x75c24);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CalcClientScrolling@@YAXPEAUHWND__@@IH@Z
pub unsafe fn CalcClientScrolling(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32) -> () {
    let address = crate::resolve(0x75c58);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetParentArrangeRect@@YAXPEAUtagARRANGEWINDOWSDATA@@PEAUtagMONITOR@@PEAUtagRECT@@@Z
pub unsafe fn GetParentArrangeRect(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x76368);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ScrollMDIChildren@@YAXPEAUHWND__@@HIH@Z
pub unsafe fn ScrollMDIChildren(p0: *mut ::core::ffi::c_void, p1: i32, p2: u32, p3: i32) -> () {
    let address = crate::resolve(0x76420);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, u32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UnmaximizeChildWindows@@YAHPEAUHWND__@@@Z
pub unsafe fn UnmaximizeChildWindows(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x76960);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ValidatePositionableWindow@@YAPEAUtagWND@@PEAUHWND__@@PEAU1@1KPEAUtagMONITOR@@PEAK@Z
pub unsafe fn ValidatePositionableWindow(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x76af0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxMDINext@@YAXPEAUtagWND@@0H@Z
pub unsafe fn xxxMDINext(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> () {
    let address = crate::resolve(0x76c24);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?DragLeave@tagMNIDROPTARGET@@UEAAJXZ
pub unsafe fn tagMNIDROPTARGET_DragLeave(this: *mut tagMNIDROPTARGET) -> i32 {
    let address = crate::resolve(0x773a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tagMNIDROPTARGET) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadOLEOnce@@YAJXZ
pub unsafe fn LoadOLEOnce() -> i32 {
    let address = crate::resolve(0x775b8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@tagMNIDROPTARGET@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn tagMNIDROPTARGET_QueryInterface(this: *mut tagMNIDROPTARGET, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x77710);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tagMNIDROPTARGET, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@tagMNIDROPTARGET@@UEAAKXZ
pub unsafe fn tagMNIDROPTARGET_Release(this: *mut tagMNIDROPTARGET) -> u32 {
    let address = crate::resolve(0x77790);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tagMNIDROPTARGET) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// CFunc | PDB Internal | ABI __cdecl | ?BltColor@@YAXPEAUHDC__@@PEAUHBRUSH__@@0HHHHHHI@Z
pub unsafe fn BltColor(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32, p4: i32, p5: i32, p6: i32, p7: i32, p8: i32, p9: u32) -> () {
    let address = crate::resolve(0x778e4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, i32, i32, i32, i32, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MonitorConv@@YAXPEAUtagCONV_INFO@@H@Z
pub unsafe fn MonitorConv(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x77b44);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MonitorLink@@YAXPEAUtagCL_INSTANCE_INFO@@HHGGGGHPEAUHCONV__@@1@Z
pub unsafe fn MonitorLink(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: u16, p4: u16, p5: u16, p6: u16, p7: i32, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x77c88);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, u16, u16, u16, u16, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MonitorStringHandle@@YAXPEAUtagCL_INSTANCE_INFO@@PEAUHSZ__@@K@Z
pub unsafe fn MonitorStringHandle(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> () {
    let address = crate::resolve(0x77e04);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CreateLogSource@@YAJXZ
pub unsafe fn CreateLogSource() -> i32 {
    let address = crate::resolve(0x77f70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?DrawCommandRectangle@@YAXPEAUHWND__@@@Z
pub unsafe fn DrawCommandRectangle(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x780a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?EndTaskModalDialog@@YAXPEAUHWND__@@@Z
pub unsafe fn EndTaskModalDialog(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x78218);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ErrorMessageInst@@YAHPEAU_MSGBOXDATA@@@Z
pub unsafe fn ErrorMessageInst(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7829c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LogMessageBox@@YAHPEAU_ERROR_ELEMENT@@@Z
pub unsafe fn LogMessageBox(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x78584);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MB_AddPushButtons@@YAPEAEPEAUDLGITEMTEMPLATE@@PEAU_MSGBOXDATA@@II@Z
pub unsafe fn MB_AddPushButtons(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x78718);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MB_CalcDialogSize@@YAXPEAUtagMONITOR@@PEAUHDC__@@PEAU_MSGBOXDATA@@HHHHPEAH333@Z
pub unsafe fn MB_CalcDialogSize(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32, p4: i32, p5: i32, p6: i32, p7: *mut ::core::ffi::c_void, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void, p10: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x78844);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, i32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MB_CopyToClipboard@@YAXPEAUHWND__@@@Z
pub unsafe fn MB_CopyToClipboard(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x78aac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MB_FindDlgTemplateSize@@YAIPEAU_MSGBOXDATA@@@Z
pub unsafe fn MB_FindDlgTemplateSize(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x7909c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MB_GetMaxButtonSize@@YAGPEAUHDC__@@I@Z
pub unsafe fn MB_GetMaxButtonSize(p0: *mut ::core::ffi::c_void, p1: u32) -> u16 {
    let address = crate::resolve(0x79188);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> u16 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MB_UpdateDlgHdr@@YAPEAEPEAUDLGTEMPLATE@@PEAU_MSGBOXDATA@@JJEHHHHPEAGI@Z
pub unsafe fn MB_UpdateDlgHdr(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32, p4: u8, p5: i32, p6: i32, p7: i32, p8: i32, p9: *mut ::core::ffi::c_void, p10: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x79254);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, u8, i32, i32, i32, i32, *mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MB_UpdateDlgItem@@YAPEAEPEAUDLGITEMTEMPLATE@@PEAU_MSGBOXDATA@@HJJHHHHPEAGIH@Z
pub unsafe fn MB_UpdateDlgItem(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32, p4: i32, p5: i32, p6: i32, p7: i32, p8: i32, p9: *mut ::core::ffi::c_void, p10: u32, p11: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x793a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, i32, i32, i32, i32, i32, *mut ::core::ffi::c_void, u32, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MessageBoxWorker@@YAHPEAU_MSGBOXDATA@@@Z
pub unsafe fn MessageBoxWorker(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x79514);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SendHelpMessage@@YAXPEAUHWND__@@HHPEAXKP6AXPEAUtagHELPINFO@@@Z@Z
pub unsafe fn SendHelpMessage(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: *mut ::core::ffi::c_void, p4: u32, p5: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x798c4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ServiceMessageBox@@YAHPEBG0IK@Z
pub unsafe fn ServiceMessageBox(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32) -> i32 {
    let address = crate::resolve(0x79950);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?StartTaskModalDialog@@YAXPEAUHWND__@@@Z
pub unsafe fn StartTaskModalDialog(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x79b84);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitTask@@YAHIKKPEBD0KKKKKKK@Z
pub unsafe fn InitTask(p0: u32, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: u32, p6: u32, p7: u32, p8: u32, p9: u32, p10: u32, p11: u32) -> i32 {
    let address = crate::resolve(0x7b030);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32, u32, u32, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PowerSuspendResumeCallback@@YAKPEAXK0@Z
pub unsafe fn PowerSuspendResumeCallback(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x7b060);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RealDrawCaption@@YAHPEAUHWND__@@PEAUHDC__@@PEBUtagRECT@@I@Z
pub unsafe fn RealDrawCaption(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32) -> i32 {
    let address = crate::resolve(0x7b110);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?EnterReaderMode@@YAHPEAUtagREADERMODE@@@Z
pub unsafe fn EnterReaderMode(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7c498);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FScrollEnabled@@YAHPEAUtagWND@@H@Z
pub unsafe fn FScrollEnabled(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x7c5ec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ReaderFeedback@@YAXPEAUtagWND@@PEAUtagREADERINFO@@@Z
pub unsafe fn ReaderFeedback(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x7c63c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ReaderSetCursor@@YAXPEAUtagREADERINFO@@I@Z
pub unsafe fn ReaderSetCursor(p0: *mut ::core::ffi::c_void, p1: u32) -> () {
    let address = crate::resolve(0x7c8d4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ParseReasonCode@@YAHPEAGPEAK@Z
pub unsafe fn ParseReasonCode(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7cee4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxNextAniIconStep@@YAXPEAUtagSTAT@@@Z
pub unsafe fn xxxNextAniIconStep(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x7d500);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxSetStaticImage@@YAPEAXPEAUtagSTAT@@PEAXH@Z
pub unsafe fn xxxSetStaticImage(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x7d5c4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxStaticLoadImage@@YAXPEAUtagSTAT@@PEAG@Z
pub unsafe fn xxxStaticLoadImage(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x7d82c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AllocAndSetDDEData@@YAPEAXPEAEKGG@Z
pub unsafe fn AllocAndSetDDEData(p0: *mut ::core::ffi::c_void, p1: u32, p2: u16, p3: u16) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x7d9ac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u16, u16) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ClStartAdvise@@YAHPEAUtagXACT_INFO@@@Z
pub unsafe fn ClStartAdvise(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7e4ec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ClStartExecute@@YAHPEAUtagXACT_INFO@@@Z
pub unsafe fn ClStartExecute(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7e5e4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ClStartPoke@@YAHPEAUtagXACT_INFO@@@Z
pub unsafe fn ClStartPoke(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7e690);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ClStartRequest@@YAHPEAUtagXACT_INFO@@@Z
pub unsafe fn ClStartRequest(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7e728);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ClStartUnadvise@@YAHPEAUtagXACT_INFO@@@Z
pub unsafe fn ClStartUnadvise(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7e7c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CloseTransaction@@YAXPEAUtagCONV_INFO@@G@Z
pub unsafe fn CloseTransaction(p0: *mut ::core::ffi::c_void, p1: u16) -> () {
    let address = crate::resolve(0x7e8b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u16) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ExtractDDEDataInfo@@YAHPEAXPEAG1@Z
pub unsafe fn ExtractDDEDataInfo(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7e944);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MaybeTranslateExecuteData@@YAPEAXPEAXHHH@Z
pub unsafe fn MaybeTranslateExecuteData(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x7e9ac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SvStartAdviseUpdate@@YAHPEAUtagXACT_INFO@@K@Z
pub unsafe fn SvStartAdviseUpdate(p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x7f748);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TransactionComplete@@YAHPEAUtagXACT_INFO@@PEAUHDDEDATA__@@@Z
pub unsafe fn TransactionComplete(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7f944);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UnpackAndFreeDDEMLDataHandle@@YAPEAXPEAUHDDEDATA__@@H@Z
pub unsafe fn UnpackAndFreeDDEMLDataHandle(p0: *mut ::core::ffi::c_void, p1: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x7fad8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_ValidatePointerTargetingInput@@YAHPEBUtagTOUCH_HIT_TESTING_INPUT@@@Z
pub unsafe fn ValidatePointerTargetingInput(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7fb70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FreeUMHandleEntry@@YAXPEAUtagUMHANDLELIST@@PEAUtagUMHANDLEENTRY@@@Z
pub unsafe fn FreeUMHandleEntry(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x803f8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?GrowUMHandleList@@YAHPEAUtagUMHANDLELIST@@@Z
pub unsafe fn GrowUMHandleList(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x80498);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LockUMHandleList@@YAHPEAUtagUMHANDLELIST@@@Z
pub unsafe fn LockUMHandleList(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x80588);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UMHandleActiveEntryFromHandle@@YAPEAUtagUMHANDLEENTRY@@QEAUtagUMHANDLELIST@@PEAX@Z
pub unsafe fn UMHandleActiveEntryFromHandle(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x80674);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UnlockUMHandleList@@YAHPEAUtagUMHANDLELIST@@@Z
pub unsafe fn UnlockUMHandleList(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x806a8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AddLink@@YAHPEAUtagCONV_INFO@@GGG@Z
pub unsafe fn AddLink(p0: *mut ::core::ffi::c_void, p1: u16, p2: u16, p3: u16) -> i32 {
    let address = crate::resolve(0x806f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u16, u16, u16) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DeleteLinkCount@@YAXPEAUtagCL_INSTANCE_INFO@@PEAUtagLINK_COUNT@@@Z
pub unsafe fn DeleteLinkCount(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x808d8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetCurrentProcessName@@YAHPEAGH@Z
pub unsafe fn GetCurrentProcessName(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x80974);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AnimDec@@YAHHHH@Z
pub unsafe fn AnimDec(p0: i32, p1: i32, p2: i32) -> i32 {
    let address = crate::resolve(0x80b50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AnimInc@@YAHHHH@Z
pub unsafe fn AnimInc(p0: i32, p1: i32, p2: i32) -> i32 {
    let address = crate::resolve(0x80b80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AnimateBlend@@YAHPEAUtagWND@@PEAUHDC__@@1KHH@Z
pub unsafe fn AnimateBlend(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: i32, p5: i32) -> i32 {
    let address = crate::resolve(0x80ba0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?EnableOrDisableMMCSSForDelegateOrIHT@@YAXXZ
pub unsafe fn EnableOrDisableMMCSSForDelegateOrIHT() -> () {
    let address = crate::resolve(0x80f00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ShowWindowNoRepaint@@YAXPEAUtagWND@@@Z
pub unsafe fn ShowWindowNoRepaint(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x80fe4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SmoothScrollWindowEx@@YAHPEAUHWND__@@HHPEBUtagRECT@@1PEAUHRGN__@@PEAU2@KK@Z
pub unsafe fn SmoothScrollWindowEx(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: u32, p8: u32) -> i32 {
    let address = crate::resolve(0x81040);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TakeWindowSnapshot@@YAPEAUHBITMAP__@@PEAUHWND__@@PEAUHDC__@@1@Z
pub unsafe fn TakeWindowSnapshot(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x8177c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AbandonTransaction@@YAXPEAUtagCONV_INFO@@PEAUtagXACT_INFO@@@Z
pub unsafe fn AbandonTransaction(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x82990);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetConvContext@@YAXPEAUHWND__@@PEAJ@Z
pub unsafe fn GetConvContext(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x829b8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LinkTransaction@@YAXPEAUtagXACT_INFO@@@Z
pub unsafe fn LinkTransaction(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x82a00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UnlinkTransaction@@YAXPEAUtagXACT_INFO@@@Z
pub unsafe fn UnlinkTransaction(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x82a2c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UpdateLinkIfChanged@@YAHPEAUtagADVISE_LINK@@PEAUtagXACT_INFO@@PEAUtagCONV_INFO@@0PEAHK@Z
pub unsafe fn UpdateLinkIfChanged(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: u32) -> i32 {
    let address = crate::resolve(0x82a54);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ValidateTransaction@@YAHPEAUHCONV__@@PEAXPEAPEAUtagCONV_INFO@@PEAPEAUtagXACT_INFO@@@Z
pub unsafe fn ValidateTransaction(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x82b4c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?StringDuplicateA@@YAPEADPEBD@Z
pub unsafe fn StringDuplicateA(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x83924);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetSystemModulePath@@YAIKPEAGKPEBG@Z
pub unsafe fn GetSystemModulePath(p0: u32, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x84624);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?IMEIndicatorGetMenuIDData@@YAHPEAIPEAK@Z
pub unsafe fn IMEIndicatorGetMenuIDData(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x84710);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ImeRunHelp@@YAXPEAG@Z
pub unsafe fn ImeRunHelp(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x84afc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?CleanupWinpropManager@UserWindowPropMangerClassA@@SAXXZ
pub unsafe fn UserWindowPropMangerClassA_CleanupWinpropManager() -> () {
    let address = crate::resolve(0x85330);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Accessor | PDB Internal | ABI __cdecl | ?CreateAndSetSharedWindowProp@UserWindowPropMangerClassA@@AEAAPEAU_SHAREDPROP@@PEAUtagCLIENTWNDINFO@@GPEAX@Z
pub unsafe fn UserWindowPropMangerClassA_CreateAndSetSharedWindowProp(this: *mut UserWindowPropMangerClassA, p0: *mut ::core::ffi::c_void, p1: u16, p2: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x8544c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut UserWindowPropMangerClassA, *mut ::core::ffi::c_void, u16, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?Delete@?$HashTable@PEAX@@QEAAXAEAUHashTableIter@1@@Z
pub unsafe fn HashTable_void_Delete(this: *mut HashTable_void, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x85564);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut HashTable_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetUserWindowProp@UserWindowPropMangerClassA@@SAPEAXPEAUtagWND@@PEBD@Z
pub unsafe fn UserWindowPropMangerClassA_GetUserWindowProp(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x855b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsSharedProp@UserWindowPropMangerClassA@@AEAAGPEBD@Z
pub unsafe fn UserWindowPropMangerClassA_IsSharedProp(this: *mut UserWindowPropMangerClassA, p0: *mut ::core::ffi::c_void) -> u16 {
    let address = crate::resolve(0x856d8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut UserWindowPropMangerClassA, *mut ::core::ffi::c_void) -> u16 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?RemoveSharedWindowProp@UserWindowPropMangerClassA@@AEAAPEAXPEAUtagWND@@G@Z
pub unsafe fn UserWindowPropMangerClassA_RemoveSharedWindowProp(this: *mut UserWindowPropMangerClassA, p0: *mut ::core::ffi::c_void, p1: u16) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x857b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut UserWindowPropMangerClassA, *mut ::core::ffi::c_void, u16) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?RemoveSharedWindowProp@UserWindowPropMangerClassW@@AEAAPEAXPEAUtagWND@@G@Z
pub unsafe fn UserWindowPropMangerClassW_RemoveSharedWindowProp(this: *mut UserWindowPropMangerClassW, p0: *mut ::core::ffi::c_void, p1: u16) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x857b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut UserWindowPropMangerClassW, *mut ::core::ffi::c_void, u16) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?RemoveUserWindowProp@UserWindowPropMangerClassA@@SAPEAXPEAUtagWND@@PEBD@Z
pub unsafe fn UserWindowPropMangerClassA_RemoveUserWindowProp(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x85830);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetUserWindowProp@UserWindowPropMangerClassA@@SAHPEAUtagWND@@PEBDPEAX@Z
pub unsafe fn UserWindowPropMangerClassA_SetUserWindowProp(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x85910);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?CleanupWinpropManager@UserWindowPropMangerClassW@@SAXXZ
pub unsafe fn UserWindowPropMangerClassW_CleanupWinpropManager() -> () {
    let address = crate::resolve(0x85a94);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Accessor | PDB Internal | ABI __cdecl | ?RemoveUserWindowProp@UserWindowPropMangerClassW@@SAPEAXPEAUtagWND@@PEBG@Z
pub unsafe fn UserWindowPropMangerClassW_RemoveUserWindowProp(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x85bb0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AddInputSinkToVisual@@YAJPEAUIVisualInternal@Internal@Composition@UI@Windows@@PEAPEAX@Z
pub unsafe fn AddInputSinkToVisual(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x85cd4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CreatePalmRejectionDelayZoneInternal@@YAJPEAUIVisualInternal@Internal@Composition@UI@Windows@@PEBUtagRECT@@01HPEAK@Z
pub unsafe fn CreatePalmRejectionDelayZoneInternal(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: i32, p5: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x85ec8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DirectedYield@@YAXK@Z
pub unsafe fn DirectedYield(p0: u32) -> () {
    let address = crate::resolve(0x86120);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetClientKeyboardType@@YAHPEAU_CLIENTKEYBOARDTYPE@@@Z
pub unsafe fn GetClientKeyboardType(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x861a4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetClipboardCodePage@@YAIKK@Z
pub unsafe fn GetClipboardCodePage(p0: u32, p1: u32) -> u32 {
    let address = crate::resolve(0x862c8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetServerIMEKeyboardLayout@@YAKPEAG@Z
pub unsafe fn GetServerIMEKeyboardLayout(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x86348);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?InternalRelease@?$ComPtr@UIVisual@Composition@UI@Windows@@@WRL@Microsoft@@IEAAKXZ
pub unsafe fn Microsoft_WRL_ComPtr_struct_Windows__UI__Composition__IVisual_InternalRelease(this: *mut Microsoft_WRL_ComPtr_struct_Windows__UI__Composition__IVisual) -> u32 {
    let address = crate::resolve(0x86a9c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_ComPtr_struct_Windows__UI__Composition__IVisual) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?InternalRelease@?$ComPtr@UIVisualInternal@Internal@Composition@UI@Windows@@@WRL@Microsoft@@IEAAKXZ
pub unsafe fn Microsoft_WRL_ComPtr_struct_Windows__UI__Composition__Internal__IVisualInternal_InternalRelease(this: *mut Microsoft_WRL_ComPtr_struct_Windows__UI__Composition__Internal__IVisualInternal) -> u32 {
    let address = crate::resolve(0x86a9c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_ComPtr_struct_Windows__UI__Composition__Internal__IVisualInternal) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RegisterClassWOWA@@YAGPEAUtagWNDCLASSA@@PEAUtagWOWCLS@@@Z
pub unsafe fn RegisterClassWOWA(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u16 {
    let address = crate::resolve(0x86ad0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u16 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetWindowState@@YAXPEAUtagWND@@I@Z
pub unsafe fn SetWindowState(p0: *mut ::core::ffi::c_void, p1: u32) -> () {
    let address = crate::resolve(0x86b38);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WOWCleanup@@YAHPEAXK@Z
pub unsafe fn WOWCleanup(p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x86e00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WOWModuleUnload@@YAHPEAX@Z
pub unsafe fn WOWModuleUnload(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x86e20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WowGetDefWindowProcBits@@YAGPEAEG@Z
pub unsafe fn WowGetDefWindowProcBits(p0: *mut ::core::ffi::c_void, p1: u16) -> u16 {
    let address = crate::resolve(0x86e40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u16) -> u16 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetVideoTimeout@@YAHK@Z
pub unsafe fn SetVideoTimeout(p0: u32) -> i32 {
    let address = crate::resolve(0x88374);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetMenuItemInfoInternalA@@YAHPEAUHMENU__@@IHPEAUtagMENUITEMINFOW@@@Z
pub unsafe fn GetMenuItemInfoInternalA(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x8a3d4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AddNextContiguousRectangle@@YAPEAPEAUtagRECT@@PEAPEAU1@0I@Z
pub unsafe fn AddNextContiguousRectangle(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x8c7b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CenterRectangles@@YAXPEAUtagRECT@@I@Z
pub unsafe fn CenterRectangles(p0: *mut ::core::ffi::c_void, p1: u32) -> () {
    let address = crate::resolve(0x8c9c4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RemoveGaps@@YAHPEAUtagRECT@@I@Z
pub unsafe fn RemoveGaps(p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x8ca6c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RemoveOverlap@@YAPEAUtagRECT@@PEAU1@00@Z
pub unsafe fn RemoveOverlap(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x8cc00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RemoveOverlaps@@YAXPEAUtagRECT@@I@Z
pub unsafe fn RemoveOverlaps(p0: *mut ::core::ffi::c_void, p1: u32) -> () {
    let address = crate::resolve(0x8cdc0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DrawBox@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z
pub unsafe fn DrawBox(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x8cfc4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DrawDiagonal@@YAHPEAUHDC__@@PEAUtagRECT@@PEAUHBRUSH__@@2I@Z
pub unsafe fn DrawDiagonal(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: u32) -> i32 {
    let address = crate::resolve(0x8d2ec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DrawDiagonalLine@@YAKPEAUHDC__@@PEAUtagRECT@@HHI@Z
pub unsafe fn DrawDiagonalLine(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32, p4: u32) -> u32 {
    let address = crate::resolve(0x8d3b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DrawGrip@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z
pub unsafe fn DrawGrip(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x8d644);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DrawIt@@YAHPEAUHDC__@@PEAUtagRECT@@IG@Z
pub unsafe fn DrawIt(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u16) -> i32 {
    let address = crate::resolve(0x8d7d4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u16) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DrawMenuMark@@YAHPEAUHDC__@@PEAUtagRECT@@II@Z
pub unsafe fn DrawMenuMark(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32) -> i32 {
    let address = crate::resolve(0x8d91c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DrawScrollArrow@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z
pub unsafe fn DrawScrollArrow(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x8da34);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FillTriangle@@YAHPEAUHDC__@@PEAUtagRECT@@PEAUHBRUSH__@@I@Z
pub unsafe fn FillTriangle(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32) -> i32 {
    let address = crate::resolve(0x8da64);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FlipUserTextOutW@@YAHPEAUHDC__@@HHPEBGH@Z
pub unsafe fn FlipUserTextOutW(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: *mut ::core::ffi::c_void, p4: i32) -> i32 {
    let address = crate::resolve(0x8db04);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetCaptionChar@@YAGI@Z
pub unsafe fn GetCaptionChar(p0: u32) -> u16 {
    let address = crate::resolve(0x8dc30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> u16 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AddPathEllipsis@@YAHPEAUHDC__@@PEAGHIHHPEAUDRAWTEXTDATA@@H@Z
pub unsafe fn AddPathEllipsis(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: u32, p4: i32, p5: i32, p6: *mut ::core::ffi::c_void, p7: i32) -> i32 {
    let address = crate::resolve(0x8e360);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, u32, i32, i32, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UserIsFELineBreakEnd@@YAHG@Z
pub unsafe fn UserIsFELineBreakEnd(p0: u16) -> i32 {
    let address = crate::resolve(0x8e550);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u16) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UserTextOutWInternal@@YAHPEAUHDC__@@HHPEBGIK@Z
pub unsafe fn UserTextOutWInternal(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: *mut ::core::ffi::c_void, p4: u32, p5: u32) -> i32 {
    let address = crate::resolve(0x8e6c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, *mut ::core::ffi::c_void, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsDynamicDpiEnabled@@YAHXZ
pub unsafe fn IsDynamicDpiEnabled() -> i32 {
    let address = crate::resolve(0x8e828);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsHelpParent@@YAHPEAUtagWND@@@Z
pub unsafe fn IsHelpParent(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x8ee80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

