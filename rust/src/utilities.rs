//! FFI bindings for `utilities`.
#![allow(non_snake_case, non_camel_case_types, dead_code)]

use crate::handles::*;

#[cfg_attr(target_os = "windows", link(name = "user32", kind = "raw-dylib"))]
unsafe extern "C" {
    /// CFunc | PE Export | ABI __cdecl | ?InternalFindWindowExW@@YAPEAUHWND__@@PEAU1@0PEBG1@Z
    #[link_name = "?InternalFindWindowExW@@YAPEAUHWND__@@PEAU1@0PEBG1@Z"]
    pub fn InternalFindWindowExW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void;

    /// CFunc | PE Export | ABI __cdecl | ?DefaultPreDispatchProc@@YAHPEAUtagMSG@@PEA_JPEAPEAX@Z
    #[link_name = "?DefaultPreDispatchProc@@YAHPEAUtagMSG@@PEA_JPEAPEAX@Z"]
    pub fn DefaultPreDispatchProc(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32;

    /// Accessor | PE Export | ABI __cdecl | ?GetPointerFrameArrivalTimes@@YAHIIPEA_K@Z
    #[link_name = "?GetPointerFrameArrivalTimes@@YAHIIPEA_K@Z"]
    pub fn GetPointerFrameArrivalTimes(p0: u32, p1: u32, p2: *mut ::core::ffi::c_void) -> i32;

    /// Accessor | PE Export | ABI __cdecl | ?GetPrecisionTouchPadConfiguration@@YAHPEAUTOUCHPAD_PARAMETERS@@@Z
    #[link_name = "?GetPrecisionTouchPadConfiguration@@YAHPEAUTOUCHPAD_PARAMETERS@@@Z"]
    pub fn GetPrecisionTouchPadConfiguration(p0: *mut ::core::ffi::c_void) -> i32;

    /// Accessor | PE Export | ABI __cdecl | ?SetPrecisionTouchPadConfiguration@@YAHPEAUTOUCHPAD_PARAMETERS@@@Z
    #[link_name = "?SetPrecisionTouchPadConfiguration@@YAHPEAUTOUCHPAD_PARAMETERS@@@Z"]
    pub fn SetPrecisionTouchPadConfiguration(p0: *mut ::core::ffi::c_void) -> i32;

    /// Accessor | PE Export | ABI __cdecl | ?SetThreadCursorCreationScaling@@YAKK@Z
    #[link_name = "?SetThreadCursorCreationScaling@@YAKK@Z"]
    pub fn SetThreadCursorCreationScaling(p0: u32) -> u32;

}

/// Method | PDB Internal | ABI __cdecl | ?DrawGroove@Scrollbar@@YAXPEAUHDC__@@PEAUHBRUSH__@@QEAUtagRECT@@H@Z
pub unsafe fn Scrollbar_DrawGroove(this: *mut Scrollbar, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32) -> () {
    let address = crate::resolve(0x1210);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Scrollbar, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?DrawScrollBarWorker@Scrollbar@@YAXPEAUtagWND@@QEAUtagSBCALC@@PEAUHDC__@@HIH@Z
pub unsafe fn Scrollbar_DrawScrollBarWorker(this: *mut Scrollbar, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32, p4: u32, p5: i32) -> () {
    let address = crate::resolve(0x131c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Scrollbar, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, u32, i32) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5)
}

/// Method | PDB Internal | ABI __cdecl | ?DrawThumb@NonClient@Scrollbar@@YAXPEAUtagWND@@HH@Z
pub unsafe fn Scrollbar_NonClient_DrawThumb(this: *mut Scrollbar_NonClient, p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> () {
    let address = crate::resolve(0x1704);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Scrollbar_NonClient, *mut ::core::ffi::c_void, i32, i32) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?DrawThumbWorker@Scrollbar@@YAXPEAUtagWND@@QEAUtagSBCALC@@PEAUHDC__@@PEAUHBRUSH__@@HI@Z
pub unsafe fn Scrollbar_DrawThumbWorker(this: *mut Scrollbar, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: i32, p5: u32) -> () {
    let address = crate::resolve(0x1824);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Scrollbar, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, u32) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MDICheckCascadeRect@@YAXPEAUtagWND@@PEAUtagRECT@@@Z
pub unsafe fn MDICheckCascadeRect(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1b00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxSetStaticImage@@YAPEAXPEAUtagSTAT@@PEAXH@Z
pub unsafe fn xxxSetStaticImage(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1ba8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?InitPSBCalc@Scrollbar@@YAXPEAUtagWND@@PEAUtagSBCALC@@H@Z
pub unsafe fn Scrollbar_InitPSBCalc(this: *mut Scrollbar, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> () {
    let address = crate::resolve(0x1d90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Scrollbar, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?InitPSBCalcWorker@Scrollbar@@YAXPEAUtagSBCALC@@QEAUtagRECT@@QEAUtagSBDATA@@H@Z
pub unsafe fn Scrollbar_InitPSBCalcWorker(this: *mut Scrollbar, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32) -> () {
    let address = crate::resolve(0x2094);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Scrollbar, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetCascadeWindowPos@@YAXPEBUtagRECT@@HPEAU1@@Z
pub unsafe fn GetCascadeWindowPos(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x23cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxButtonDrawCheck@@YAXPEAUtagBUTN@@PEAUHDC__@@PEAUHBRUSH__@@@Z
pub unsafe fn xxxButtonDrawCheck(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x24c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBCreate@@YAJPEAUtagLBIV@@PEAUtagWND@@PEAUtagCREATESTRUCTW@@@Z
pub unsafe fn xxxLBCreate(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x293c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitHStrings@@YAXPEAUtagLBIV@@@Z
pub unsafe fn InitHStrings(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x2d04);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxButtonDrawNewState@@YAXPEAUtagBUTN@@PEAUHDC__@@PEAUHBRUSH__@@I@Z
pub unsafe fn xxxButtonDrawNewState(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32) -> () {
    let address = crate::resolve(0x2d48);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxDrawButton@@YAXPEAUtagBUTN@@PEAUHDC__@@I@Z
pub unsafe fn xxxDrawButton(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> () {
    let address = crate::resolve(0x2dc0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxDestroyLBox@@YAXPEAUtagLBIV@@PEAUtagWND@@@Z
pub unsafe fn xxxDestroyLBox(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x39e8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBoxDoDeleteItems@@YAXPEAUtagLBIV@@@Z
pub unsafe fn xxxLBoxDoDeleteItems(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x3b30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBoxDeleteItem@@YAXPEAUtagLBIV@@H@Z
pub unsafe fn xxxLBoxDeleteItem(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x3b78);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?BNCalcRect@@YAXPEAUtagWND@@PEAUHDC__@@PEAUtagRECT@@HI@Z
pub unsafe fn BNCalcRect(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32, p4: u32) -> () {
    let address = crate::resolve(0x3e54);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DrawDiagonal@@YAHPEAUHDC__@@PEAUtagRECT@@PEAUHBRUSH__@@2I@Z
pub unsafe fn DrawDiagonal(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: u32) -> i32 {
    let address = crate::resolve(0x4480);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DrawDiagonalLine@@YAKPEAUHDC__@@PEAUtagRECT@@HHI@Z
pub unsafe fn DrawDiagonalLine(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32, p4: u32) -> u32 {
    let address = crate::resolve(0x454c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
pub unsafe fn IsRectEmptyInl(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4784);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DrawGrip@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z
pub unsafe fn DrawGrip(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x47a4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBSize@@YAXPEAUtagLBIV@@HH@Z
pub unsafe fn xxxLBSize(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> () {
    let address = crate::resolve(0x493c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBSetFont@@YAXPEAUtagLBIV@@PEAXH@Z
pub unsafe fn xxxLBSetFont(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> () {
    let address = crate::resolve(0x4be8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LBSetCItemFullMax@@YAXPEAUtagLBIV@@@Z
pub unsafe fn LBSetCItemFullMax(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x4d44);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxNewITopEx@@YAXPEAUtagLBIV@@HK@Z
pub unsafe fn xxxNewITopEx(p0: *mut ::core::ffi::c_void, p1: i32, p2: u32) -> () {
    let address = crate::resolve(0x4da0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RepaintButton@@YAXPEAUtagBUTN@@@Z
pub unsafe fn RepaintButton(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x4eb8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBInvalidateRect@@YAHPEAUtagLBIV@@PEAUtagRECT@@H@Z
pub unsafe fn xxxLBInvalidateRect(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> i32 {
    let address = crate::resolve(0x4f00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxBNGetDC@@YAPEAUHDC__@@PEAUtagBUTN@@PEAPEAUHBRUSH__@@@Z
pub unsafe fn xxxBNGetDC(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x4f48);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?StaticRepaint@@YAXPEAUtagSTAT@@@Z
pub unsafe fn StaticRepaint(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x4fb0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxBNInitDC@@YAPEAUHBRUSH__@@PEAUtagBUTN@@PEAUHDC__@@@Z
pub unsafe fn xxxBNInitDC(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x5064);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetAlignment@@YAGPEAUtagWND@@@Z
pub unsafe fn GetAlignment(p0: *mut ::core::ffi::c_void) -> u16 {
    let address = crate::resolve(0x518c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u16 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DrawIt@@YAHPEAUHDC__@@PEAUtagRECT@@IG@Z
pub unsafe fn DrawIt(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u16) -> i32 {
    let address = crate::resolve(0x51fc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u16) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsPushButton@@YAIPEAUtagWND@@@Z
pub unsafe fn IsPushButton(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x562c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetCaptionChar@@YAGI@Z
pub unsafe fn GetCaptionChar(p0: u32) -> u16 {
    let address = crate::resolve(0x565c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> u16 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxBNDrawText@@YAXPEAUtagBUTN@@PEAUHDC__@@HH@Z
pub unsafe fn xxxBNDrawText(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32) -> () {
    let address = crate::resolve(0x5694);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxBNPaint@@YAXPEAUtagBUTN@@PEAUHDC__@@@Z
pub unsafe fn xxxBNPaint(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x5b78);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?IncGlobalAtomCount@@YAGG@Z
pub unsafe fn IncGlobalAtomCount(p0: u16) -> u16 {
    let address = crate::resolve(0x68b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u16) -> u16 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitLookaside@@YAJPEAU_LOOKASIDE@@KK@Z
pub unsafe fn InitLookaside(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32) -> i32 {
    let address = crate::resolve(0x6928);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FlipUserTextOutW@@YAHPEAUHDC__@@HHPEBGH@Z
pub unsafe fn FlipUserTextOutW(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: *mut ::core::ffi::c_void, p4: i32) -> i32 {
    let address = crate::resolve(0x6a50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DrawMenuMark@@YAHPEAUHDC__@@PEAUtagRECT@@II@Z
pub unsafe fn DrawMenuMark(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32) -> i32 {
    let address = crate::resolve(0x6ad8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PaintRect@@YAHPEAUHWND__@@0PEAUHDC__@@PEAUHBRUSH__@@PEAUtagRECT@@@Z
pub unsafe fn PaintRect(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6bf0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FreeLookasideEntry@@YAXPEAU_LOOKASIDE@@PEAX@Z
pub unsafe fn FreeLookasideEntry(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x6e6c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DestroyIMEUI@@YAXPEAUtagIMEUI@@@Z
pub unsafe fn DestroyIMEUI(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x6ee4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CtfLoadThreadLayout@@YAXPEAUtagIMEUI@@@Z
pub unsafe fn CtfLoadThreadLayout(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x6f40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SendRegisterMessageToClass@@YAXGIGPEAUHWND__@@H@Z
pub unsafe fn SendRegisterMessageToClass(p0: u16, p1: u32, p2: u16, p3: *mut ::core::ffi::c_void, p4: i32) -> () {
    let address = crate::resolve(0x7b88);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u16, u32, u16, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetWindowWorker@@YAPEAUtagWND@@PEAU1@IH@Z
pub unsafe fn GetWindowWorker(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x80c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FocusSetIMCContext@@YAXPEAUHWND__@@H@Z
pub unsafe fn FocusSetIMCContext(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x8488);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_PeekMessage@@YAHPEAUtagMSG@@PEAUHWND__@@IIIIH@Z
pub unsafe fn PeekMessage(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32, p4: u32, p5: u32, p6: i32) -> i32 {
    let address = crate::resolve(0x8eb0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32, u32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ValidateHwndNoRip@@YAPEAUtagWND@@PEAUHWND__@@@Z
pub unsafe fn ValidateHwndNoRip(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x99a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_MonitorFromWindowInternal@@YAPEAUtagMONITOR@@PEAUtagWND@@KH@Z
pub unsafe fn MonitorFromWindowInternal(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xa640);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetCurrentThreadCompositedDpiContext@@YAKXZ
pub unsafe fn GetCurrentThreadCompositedDpiContext() -> u32 {
    let address = crate::resolve(0xbca0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> u32 = ::core::mem::transmute(address);
    f()
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetPrimaryMonitor@@YAPEAUtagMONITOR@@XZ
pub unsafe fn GetPrimaryMonitor() -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xbd94);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?REBASESHAREDPTR@@YAPEAXPEAX@Z
pub unsafe fn REBASESHAREDPTR(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xcb30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CItemInWindow@@YAHPEAUtagLBIV@@H@Z
pub unsafe fn CItemInWindow(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0xd3d4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBInsertItem@@YAHPEAUtagLBIV@@PEAGHI@Z
pub unsafe fn xxxLBInsertItem(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: u32) -> i32 {
    let address = crate::resolve(0xd458);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBShowHideScrollBars@@YAXPEAUtagLBIV@@@Z
pub unsafe fn xxxLBShowHideScrollBars(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xdab8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCheckRedraw@@YAXPEAUtagLBIV@@HH@Z
pub unsafe fn xxxCheckRedraw(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> () {
    let address = crate::resolve(0xdb98);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxSetLBScrollParms@@YAHPEAUtagLBIV@@H@Z
pub unsafe fn xxxSetLBScrollParms(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0xdbe8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxStaticPaint@@YAXPEAUtagSTAT@@PEAUHDC__@@H@Z
pub unsafe fn xxxStaticPaint(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> () {
    let address = crate::resolve(0xde48);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AllocLookasideEntry@@YAPEAXPEAU_LOOKASIDE@@@Z
pub unsafe fn AllocLookasideEntry(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xe2e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?BuildHwndList@@YAKPEAUHDESK__@@PEAUHWND__@@HHKPEAPEAU_tagHWNDCACHE@@@Z
pub unsafe fn BuildHwndList(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32, p4: u32, p5: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0xe370);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, u32, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitProcessDpiAwareness@@YAXXZ
pub unsafe fn InitProcessDpiAwareness() -> () {
    let address = crate::resolve(0xe954);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ValidateDialogPwnd@@YAHPEAUtagWND@@@Z
pub unsafe fn ValidateDialogPwnd(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xf29c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ValidateDpiAwarenessContextEx@@YAKPEAUDPI_AWARENESS_CONTEXT__@@_N@Z
pub unsafe fn ValidateDpiAwarenessContextEx(p0: *mut ::core::ffi::c_void, p1: bool) -> u32 {
    let address = crate::resolve(0x103a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, bool) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsDpiValid@@YA_NI@Z
pub unsafe fn IsDpiValid(p0: u32) -> bool {
    let address = crate::resolve(0x104bc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> bool = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_BeginIfHookedUserApiHook@@YAHXZ
pub unsafe fn BeginIfHookedUserApiHook() -> i32 {
    let address = crate::resolve(0x10be0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsInsideUserApiHook@@YAHXZ
pub unsafe fn IsInsideUserApiHook() -> i32 {
    let address = crate::resolve(0x10c20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?_BeginIfHookedDManipHook@@YAHXZ
pub unsafe fn BeginIfHookedDManipHook() -> i32 {
    let address = crate::resolve(0x10cc0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?_EndDManipHook@@YAXXZ
pub unsafe fn EndDManipHook() -> () {
    let address = crate::resolve(0x11060);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetThreadDpiAwarenessContextFromWindow@@YAKPEAUHWND__@@@Z
pub unsafe fn SetThreadDpiAwarenessContextFromWindow(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x11650);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ValidateHwnd@@YAPEAUtagWND@@PEAUHWND__@@@Z
pub unsafe fn ValidateHwnd(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x14ea0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_GetWindowLong@@YAKPEAUtagWND@@HH@Z
pub unsafe fn GetWindowLong(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> u32 {
    let address = crate::resolve(0x16200);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ImeMarkUsedContext@@YAXPEAUHWND__@@PEAUHIMC__@@@Z
pub unsafe fn ImeMarkUsedContext(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1776c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ImeSetImc@@YAXPEAUtagIMEUI@@PEAUHIMC__@@@Z
pub unsafe fn ImeSetImc(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x17d28);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CreateIMEUI@@YAPEAUHWND__@@PEAUtagIMEUI@@PEAUHKL__@@@Z
pub unsafe fn CreateIMEUI(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x17da0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ImeIsUsableContext@@YAHPEAUHWND__@@PEAUHIMC__@@@Z
pub unsafe fn ImeIsUsableContext(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x182a8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetMenuItemInfoInternalW@@YAHPEAUHMENU__@@IHPEAUtagMENUITEMINFOW@@@Z
pub unsafe fn GetMenuItemInfoInternalW(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x18c1c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ValidateMENUITEMINFO@@YAHPEAUtagMENUITEMINFOW@@0KK@Z
pub unsafe fn ValidateMENUITEMINFO(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32) -> i32 {
    let address = crate::resolve(0x18f84);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ThunkedMenuItemInfo@@YAHPEAUHMENU__@@IHHPEAUtagMENUITEMINFOW@@H@Z
pub unsafe fn ThunkedMenuItemInfo(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32, p3: i32, p4: *mut ::core::ffi::c_void, p5: i32) -> i32 {
    let address = crate::resolve(0x19554);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32, i32, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ImeWndCreateHandler@@YAJPEAUtagIMEUI@@PEAUtagCREATESTRUCTW@@@Z
pub unsafe fn ImeWndCreateHandler(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x196f8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SendOpenStatusNotify@@YAXPEAUtagIMEUI@@PEAUHWND__@@H@Z
pub unsafe fn SendOpenStatusNotify(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> () {
    let address = crate::resolve(0x1979c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetMenuItemInfoInternalA@@YAHPEAUHMENU__@@IHPEAUtagMENUITEMINFOW@@@Z
pub unsafe fn GetMenuItemInfoInternalA(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x199ac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SwitchWindowsMenus@@YAHPEAUHMENU__@@00@Z
pub unsafe fn SwitchWindowsMenus(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x19fa0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?HasExtension@@YAKPEAG@Z
pub unsafe fn HasExtension(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x1a8bc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PathFindExtension@@YAPEAGPEAG@Z
pub unsafe fn PathFindExtension(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1aaf4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RtlCaptureAnsiString@@YAHPEAU_IN_STRING@@PEBDH@Z
pub unsafe fn RtlCaptureAnsiString(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> i32 {
    let address = crate::resolve(0x1ab60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RegisterClassExWOWA@@YAGPEAUtagWNDCLASSEXA@@PEAUtagWOWCLS@@GKH@Z
pub unsafe fn RegisterClassExWOWA(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u16, p3: u32, p4: i32) -> u16 {
    let address = crate::resolve(0x1ad20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u16, u32, i32) -> u16 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitClsMenuNameA@@YAHPEAUtagCLSMENUNAME@@PEBDPEAU_IN_STRING@@@Z
pub unsafe fn InitClsMenuNameA(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1b168);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?VersionRegisterClass@@YAHPEAG0PEAU_ACTIVATION_CONTEXT@@PEAPEAUHINSTANCE__@@@Z
pub unsafe fn VersionRegisterClass(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1b4ac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ExtractIconFromICO@@YAIPEAGHHHPEAPEAUHICON__@@I@Z
pub unsafe fn ExtractIconFromICO(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: i32, p4: *mut ::core::ffi::c_void, p5: u32) -> u32 {
    let address = crate::resolve(0x1b638);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, i32, *mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadImageInternal@@YAPEAXPEAUHINSTANCE__@@PEBGIHHI@Z
pub unsafe fn LoadImageInternal(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: i32, p4: i32, p5: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1ba74);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, i32, i32, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RegisterIMEClass@@YAHXZ
pub unsafe fn RegisterIMEClass() -> i32 {
    let address = crate::resolve(0x1bb48);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?RegisterClassExWOWW@@YAGPEAUtagWNDCLASSEXW@@PEAUtagWOWCLS@@GKH@Z
pub unsafe fn RegisterClassExWOWW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u16, p3: u32, p4: i32) -> u16 {
    let address = crate::resolve(0x1c87c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u16, u32, i32) -> u16 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitClsMenuNameW@@YAHPEAUtagCLSMENUNAME@@PEBGPEAU_IN_STRING@@@Z
pub unsafe fn InitClsMenuNameW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1ccc8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ClassNameToVersion@@YAPEAGPEBGPEAGIPEAPEAGPEAPEAU_ACTIVATION_CONTEXT@@H@Z
pub unsafe fn ClassNameToVersion(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1cfc0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RegisterDefaultClass@@YAHPEBGH@Z
pub unsafe fn RegisterDefaultClass(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x1d278);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?StringDuplicateW@@YAPEAGPEBG@Z
pub unsafe fn StringDuplicateW(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1d580);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadBmp@@YAPEAUHBITMAP__@@PEAUHINSTANCE__@@PEBGHHI@Z
pub unsafe fn LoadBmp(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32, p4: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1d5fc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RtlCaptureLargeAnsiString@@YAHPEAU_LARGE_IN_STRING@@PEBDH@Z
pub unsafe fn RtlCaptureLargeAnsiString(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> i32 {
    let address = crate::resolve(0x1dc18);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CreateMDIChild@@YAHPEAUtagSHORTCREATE@@PEAUtagMDICREATESTRUCTW@@KPEAPEAUHMENU__@@PEAUtagWND@@@Z
pub unsafe fn CreateMDIChild(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1dd24);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetSizeDialogTemplate@@YAKPEAUHINSTANCE__@@PEBUDLGTEMPLATE@@@Z
pub unsafe fn GetSizeDialogTemplate(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x1df48);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SkipIDorString@@YAPEAEPEAE@Z
pub unsafe fn SkipIDorString(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1e098);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SkipSz@@YAPEAEPEAG@Z
pub unsafe fn SkipSz(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1f4b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CreateDlgFont@@YAPEAUHFONT__@@PEAUHDC__@@PEAPEAGPEAUDLGTEMPLATE2@@KPEAHII@Z
pub unsafe fn CreateDlgFont(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void, p5: u32, p6: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1f5fc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FixupDlgLogFont@@YAHPEAUHDC__@@PEAUtagLOGFONTW@@PEAUDLGTEMPLATE2@@EPEAE@Z
pub unsafe fn FixupDlgLogFont(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u8, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1f988);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u8, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FixupDlgFaceName@@YAXPEAUtagLOGFONTW@@EEPEBG@Z
pub unsafe fn FixupDlgFaceName(p0: *mut ::core::ffi::c_void, p1: u8, p2: u8, p3: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1fa28);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u8, u8, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RepositionRect@@YAXPEAUtagMONITOR@@PEAUtagRECT@@KK@Z
pub unsafe fn RepositionRect(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32) -> () {
    let address = crate::resolve(0x1fbb4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetDialogMonitor@@YAPEAUtagMONITOR@@PEAUHWND__@@K@Z
pub unsafe fn GetDialogMonitor(p0: *mut ::core::ffi::c_void, p1: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1fe28);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCheckDefPushButton@@YAXPEAUtagWND@@PEAUHWND__@@1@Z
pub unsafe fn xxxCheckDefPushButton(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1fee4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxSaveDlgFocus@@YAHPEAUtagWND@@@Z
pub unsafe fn xxxSaveDlgFocus(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x202dc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxGNM_FindNextMnem@@YAPEAUtagWND@@PEAU1@0G@Z
pub unsafe fn xxxGNM_FindNextMnem(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u16) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x206e4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u16) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_GetNextDlgGroupItem@@YAPEAUtagWND@@PEAU1@0H@Z
pub unsafe fn GetNextDlgGroupItem(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x20864);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_GetNextDlgTabItem@@YAPEAUtagWND@@PEAU1@0H@Z
pub unsafe fn GetNextDlgTabItem(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x209b8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_GetChildControl@@YAPEAUtagWND@@PEAU1@0@Z
pub unsafe fn GetChildControl(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x20a80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_FindDlgItem@@YAPEAUtagWND@@PEAU1@H@Z
pub unsafe fn FindDlgItem(p0: *mut ::core::ffi::c_void, p1: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x20ad8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_PrevControl@@YAPEAUtagWND@@PEAU1@0I@Z
pub unsafe fn PrevControl(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x20b60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxRemoveDefaultButton@@YAXPEAUtagWND@@0@Z
pub unsafe fn xxxRemoveDefaultButton(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x20bf0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_NextControl@@YAPEAUtagWND@@PEAU1@0I@Z
pub unsafe fn NextControl(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x20c9c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_NextSibblingOrAncestor@@YAPEAUtagWND@@PEAU1@0@Z
pub unsafe fn NextSibblingOrAncestor(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x20dc0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_GetDlgItem@@YAPEAUtagWND@@PEAU1@H@Z
pub unsafe fn GetDlgItem(p0: *mut ::core::ffi::c_void, p1: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x20e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FindMnemChar@@YAHPEAGGHH@Z
pub unsafe fn FindMnemChar(p0: *mut ::core::ffi::c_void, p1: u16, p2: i32, p3: i32) -> i32 {
    let address = crate::resolve(0x20f88);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u16, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetMessageBoxFontForDpi@@YAPEAUHFONT__@@I@Z
pub unsafe fn GetMessageBoxFontForDpi(p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x210c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECSetFont@@YAXPEAUtagED@@PEAUHFONT__@@H@Z
pub unsafe fn ECSetFont(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> () {
    let address = crate::resolve(0x2195c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UserGetCharDimensionsEx@@YAHPEAUHDC__@@PEAUHFONT__@@PEAUtagTEXTMETRICW@@PEAH@Z
pub unsafe fn UserGetCharDimensionsEx(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x21dfc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MB_CalcDialogSize@@YAXPEAUtagMONITOR@@PEAUHDC__@@PEAU_MSGBOXDATA@@HHHHPEAH333@Z
pub unsafe fn MB_CalcDialogSize(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32, p4: i32, p5: i32, p6: i32, p7: *mut ::core::ffi::c_void, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void, p10: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x21ec0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, i32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MB_GetMaxButtonSize@@YAGPEAUHDC__@@I@Z
pub unsafe fn MB_GetMaxButtonSize(p0: *mut ::core::ffi::c_void, p1: u32) -> u16 {
    let address = crate::resolve(0x22130);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> u16 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MB_FindDlgTemplateSize@@YAIPEAU_MSGBOXDATA@@@Z
pub unsafe fn MB_FindDlgTemplateSize(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x221fc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxRestoreDlgFocus@@YAHPEAUtagWND@@@Z
pub unsafe fn xxxRestoreDlgFocus(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x222e8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MB_AddPushButtons@@YAPEAEPEAUDLGITEMTEMPLATE@@PEAU_MSGBOXDATA@@II@Z
pub unsafe fn MB_AddPushButtons(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x22390);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MB_UpdateDlgHdr@@YAPEAEPEAUDLGTEMPLATE@@PEAU_MSGBOXDATA@@JJEHHHHPEAGI@Z
pub unsafe fn MB_UpdateDlgHdr(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32, p4: u8, p5: i32, p6: i32, p7: i32, p8: i32, p9: *mut ::core::ffi::c_void, p10: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x224b8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, u8, i32, i32, i32, i32, *mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AddPathEllipsis@@YAHPEAUHDC__@@PEAGHIHHPEAUDRAWTEXTDATA@@H@Z
pub unsafe fn AddPathEllipsis(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: u32, p4: i32, p5: i32, p6: *mut ::core::ffi::c_void, p7: i32) -> i32 {
    let address = crate::resolve(0x22748);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, u32, i32, i32, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DT_GetExtentMinusPrefixes@@YAHPEAUHDC__@@PEBGHIHPEAUDRAWTEXTDATA@@H@Z
pub unsafe fn DT_GetExtentMinusPrefixes(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: u32, p4: i32, p5: *mut ::core::ffi::c_void, p6: i32) -> i32 {
    let address = crate::resolve(0x22940);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, u32, i32, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DT_DrawJustifiedLine@@YAXPEAUHDC__@@HPEBGHIPEAUDRAWTEXTDATA@@H@Z
pub unsafe fn DT_DrawJustifiedLine(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32, p4: u32, p5: *mut ::core::ffi::c_void, p6: i32) -> () {
    let address = crate::resolve(0x22e18);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, u32, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DT_InitDrawTextInfo@@YAHPEAUHDC__@@PEAUtagRECT@@IPEAUDRAWTEXTDATA@@PEAUtagDRAWTEXTPARAMS@@@Z
pub unsafe fn DT_InitDrawTextInfo(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x24130);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DT_GetLineBreak@@YAPEAGPEAUHDC__@@PEBGHKPEAHPEAUDRAWTEXTDATA@@H@Z
pub unsafe fn DT_GetLineBreak(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: u32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x243c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AddEllipsisAndDrawLine@@YAHPEAUHDC__@@HPEAGHKPEAUDRAWTEXTDATA@@H@Z
pub unsafe fn AddEllipsisAndDrawLine(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32, p4: u32, p5: *mut ::core::ffi::c_void, p6: i32) -> i32 {
    let address = crate::resolve(0x24c14);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, u32, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DT_AdjustBreakForSurrogatesAndVariationSelectors@@YAHPEBGHH@Z
pub unsafe fn DT_AdjustBreakForSurrogatesAndVariationSelectors(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> i32 {
    let address = crate::resolve(0x254f4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UserIsFELineBreakEnd@@YAHG@Z
pub unsafe fn UserIsFELineBreakEnd(p0: u16) -> i32 {
    let address = crate::resolve(0x25654);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u16) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DT_BreakAWord@@YAPEBGPEAUHDC__@@PEBGHHIHPEAUDRAWTEXTDATA@@H@Z
pub unsafe fn DT_BreakAWord(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32, p4: u32, p5: i32, p6: *mut ::core::ffi::c_void, p7: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x257c8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, u32, i32, *mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TabTextOut@@YAJPEAUHDC__@@HHPEBGHHPEBHHHH@Z
pub unsafe fn TabTextOut(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: *mut ::core::ffi::c_void, p4: i32, p5: i32, p6: *mut ::core::ffi::c_void, p7: i32, p8: i32, p9: i32) -> i32 {
    let address = crate::resolve(0x25ac8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, *mut ::core::ffi::c_void, i32, i32, *mut ::core::ffi::c_void, i32, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_InitializeImmEntryTable@@YAXXZ
pub unsafe fn InitializeImmEntryTable() -> () {
    let address = crate::resolve(0x26580);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetImmFileName@@YAXPEAGI@Z
pub unsafe fn GetImmFileName(p0: *mut ::core::ffi::c_void, p1: u32) -> () {
    let address = crate::resolve(0x26f48);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FixupCallbackPointers@@YAXPEAU_CAPTUREBUF@@@Z
pub unsafe fn FixupCallbackPointers(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x27e08);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitUserApiHook@@YAHPEAUHINSTANCE__@@P6AHKPEAX@Z@Z
pub unsafe fn InitUserApiHook(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x27e34);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ResetUserApiHook@@YAXPEAUtagUSERAPIHOOK@@@Z
pub unsafe fn ResetUserApiHook(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x280d8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetTouchInputInfoWorker@@YAHPEAUHTOUCHINPUT__@@IPEAUtagTOUCHINPUT@@H@Z
pub unsafe fn GetTouchInputInfoWorker(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: i32) -> i32 {
    let address = crate::resolve(0x28bb4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetTouchInputDataSize@@YAII@Z
pub unsafe fn GetTouchInputDataSize(p0: u32) -> u32 {
    let address = crate::resolve(0x28d28);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FreeUMHandleEntry@@YAXPEAUtagUMHANDLELIST@@PEAUtagUMHANDLEENTRY@@@Z
pub unsafe fn FreeUMHandleEntry(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x28f98);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UMHandleActiveEntryFromHandle@@YAPEAUtagUMHANDLEENTRY@@QEAUtagUMHANDLELIST@@PEAX@Z
pub unsafe fn UMHandleActiveEntryFromHandle(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x29b7c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0PerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
pub unsafe fn InputTraceLogging_PerfRegion_PerfRegion(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x29f28);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?PromoteToGesture@Pointer@InputTraceLogging@@SAXPEAUHWND__@@PEBUtagGESTUREINFO@@@Z
pub unsafe fn InputTraceLogging_Pointer_PromoteToGesture(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x29f94);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?PromoteToTouch@Pointer@InputTraceLogging@@SAXPEAUHWND__@@IPEBUtagTOUCHINPUT@@@Z
pub unsafe fn InputTraceLogging_Pointer_PromoteToTouch(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x2a3f8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CopyGestureInfoHandle@@YAHPEAUHGESTUREINFO__@@PEAPEAU1@@Z
pub unsafe fn CopyGestureInfoHandle(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2a424);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1PerfRegion@InputTraceLogging@@QEAA@XZ
pub unsafe fn InputTraceLogging_PerfRegion_PerfRegion_2(this: *mut InputTraceLogging_PerfRegion) -> () {
    let address = crate::resolve(0x2a58c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut InputTraceLogging_PerfRegion) -> () = ::core::mem::transmute(address);
    f(this)
}

/// CFunc | PDB Internal | ABI __cdecl | ?GlobalToLocalAtom@@YAGG@Z
pub unsafe fn GlobalToLocalAtom(p0: u16) -> u16 {
    let address = crate::resolve(0x2a9bc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u16) -> u16 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadCursorIconFromFileMap@@YAPEAXPEAU_FILEINFO@@PEAPEAGKKKPEAH@Z
pub unsafe fn LoadCursorIconFromFileMap(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32, p4: u32, p5: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2ac04);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MakeInstSpecificAtom@@YAGGPEAUHWND__@@@Z
pub unsafe fn MakeInstSpecificAtom(p0: u16, p1: *mut ::core::ffi::c_void) -> u16 {
    let address = crate::resolve(0x2aedc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u16, *mut ::core::ffi::c_void) -> u16 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CommonOpenWindowStation@@YAPEAUHWINSTA__@@PEBU_UNICODE_STRING@@HK@Z
pub unsafe fn CommonOpenWindowStation(p0: *mut ::core::ffi::c_void, p1: i32, p2: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2b0ec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ReadChunk@@YAHPEAU_FILEINFO@@PEAU_RTAG@@PEAX@Z
pub unsafe fn ReadChunk(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2b284);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CreateAniIcon@@YAPEAUHICON__@@PEBGPEAGHPEAKHPEAPEAU1@K2K@Z
pub unsafe fn CreateAniIcon(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: *mut ::core::ffi::c_void, p4: i32, p5: *mut ::core::ffi::c_void, p6: u32, p7: *mut ::core::ffi::c_void, p8: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2b2dc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitializeIcs@@YAHXZ
pub unsafe fn InitializeIcs() -> i32 {
    let address = crate::resolve(0x2b4d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?CopyImageFromRes@@YAPEAUHICON__@@PEAG0PEAUtagCURSORFIND@@I@Z
pub unsafe fn CopyImageFromRes(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2b618);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FindExistingCursorIcon@@YAPEAUHICON__@@PEAGPEBGPEAUtagCURSORFIND@@@Z
pub unsafe fn FindExistingCursorIcon(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2b6cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WowGetModuleHandle@@YAPEAUHINSTANCE__@@PEBG@Z
pub unsafe fn WowGetModuleHandle(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2b788);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ReadFilePtr@@YAHPEAU_FILEINFO@@PEAPEAXK@Z
pub unsafe fn ReadFilePtr(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x2b7f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ReadIconGuts@@YAPEAUtagCURSORRESOURCE@@PEAU_FILEINFO@@PEAKPEAUtagNEWHEADER@@HPEAPEAGHHK@Z
pub unsafe fn ReadIconGuts(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32, p4: *mut ::core::ffi::c_void, p5: i32, p6: i32, p7: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2b828);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, i32, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ReadIconFromFileMap@@YAPEAUHICON__@@PEAU_FILEINFO@@HKKK@Z
pub unsafe fn ReadIconFromFileMap(p0: *mut ::core::ffi::c_void, p1: i32, p2: u32, p3: u32, p4: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2bbd4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, u32, u32, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadAniIcon@@YAPEAUHICON__@@PEAU_FILEINFO@@PEAGKKK@Z
pub unsafe fn LoadAniIcon(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32, p4: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2bce8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ReadFilePtrCopy@@YAHPEAU_FILEINFO@@PEAXK@Z
pub unsafe fn ReadFilePtrCopy(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x2c19c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetNextFilePtr@@YAPEAEQEAU_FILEINFO@@K@Z
pub unsafe fn GetNextFilePtr(p0: *mut ::core::ffi::c_void, p1: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2c1f4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InternalCopyImage@@YAPEAXPEAXIHHI@Z
pub unsafe fn InternalCopyImage(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32, p3: i32, p4: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2c220);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32, i32, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CopyIcoCur@@YAPEAUHICON__@@PEAU1@HHHIH@Z
pub unsafe fn CopyIcoCur(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: i32, p4: u32, p5: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2c308);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, i32, u32, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?Convert1BppToMonoBitmap@@YAPEAUHBITMAP__@@PEAUHDC__@@PEAU1@@Z
pub unsafe fn Convert1BppToMonoBitmap(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2c7d8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_SetCursorIconData@@YAHPEAUHICON__@@PEAUtagCURSORDATA@@H@Z
pub unsafe fn SetCursorIconData(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> i32 {
    let address = crate::resolve(0x2c938);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CreateIcoCur@@YAPEAUHICON__@@PEAUtagCURSORDATA@@@Z
pub unsafe fn CreateIcoCur(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2cacc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CheckImageSize@@YAHPEFAUtagBITMAPINFOHEADER@@K@Z
pub unsafe fn CheckImageSize(p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x2cb34);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ChangeDibColors@@YAXPEAUtagBITMAPINFOHEADER@@I@Z
pub unsafe fn ChangeDibColors(p0: *mut ::core::ffi::c_void, p1: u32) -> () {
    let address = crate::resolve(0x2cc40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ConvertPNGToDIBIcon@@YAPEAXPEAEK@Z
pub unsafe fn ConvertPNGToDIBIcon(p0: *mut ::core::ffi::c_void, p1: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2cde0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ConvertDIBIcon@@YAPEAUHICON__@@PEAUtagBITMAPINFOHEADER@@KPEAUHINSTANCE__@@PEBGHKKI@Z
pub unsafe fn ConvertDIBIcon(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: i32, p5: u32, p6: u32, p7: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2d14c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, u32, u32, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RealAdjustWindowRectEx@@YAHPEAUtagRECT@@KHK@Z
pub unsafe fn RealAdjustWindowRectEx(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32, p3: u32) -> i32 {
    let address = crate::resolve(0x2d7f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CopyBmp@@YAPEAUHBITMAP__@@PEAU1@HHIPEAUtagBITMAPINFOHEADER@@@Z
pub unsafe fn CopyBmp(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: u32, p4: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2dd8c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, u32, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ConvertDIBBitmap@@YAPEAUHBITMAP__@@PEFAUtagBITMAPINFOHEADER@@KKKIPEAU2@PEAPEAU2@PEAPEADPEAK@Z
pub unsafe fn ConvertDIBBitmap(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: u32, p4: u32, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2de84);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CopyDibHdr@@YAPEAUtagBITMAPINFOHEADER@@PEFAU1@KPEAPEADPEAH@Z
pub unsafe fn CopyDibHdr(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2e214);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?BitmapFromDIB@@YAPEAUHBITMAP__@@HHGGIHHPEADKPEAUtagBITMAPINFO@@1PEAUHPALETTE__@@@Z
pub unsafe fn BitmapFromDIB(p0: i32, p1: i32, p2: u16, p3: u16, p4: u32, p5: i32, p6: i32, p7: *mut ::core::ffi::c_void, p8: u32, p9: *mut ::core::ffi::c_void, p10: *mut ::core::ffi::c_void, p11: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2e4b8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32, u16, u16, u32, i32, i32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AcquireGlobalGdiResources@@YAHXZ
pub unsafe fn AcquireGlobalGdiResources() -> i32 {
    let address = crate::resolve(0x2e954);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?CreateScreenBitmap@@YAPEAUHBITMAP__@@HHIIPEADPEAH@Z
pub unsafe fn CreateScreenBitmap(p0: i32, p1: i32, p2: u32, p3: u32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2e9ac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DIBFromBitmap@@YAPEAXPEAUHBITMAP__@@PEAUHDC__@@PEAK@Z
pub unsafe fn DIBFromBitmap(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2ebe0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetThreadDefCursorSize@@YAHXZ
pub unsafe fn GetThreadDefCursorSize() -> i32 {
    let address = crate::resolve(0x2ede8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?RealGetSystemMetricsForDpi@@YAHHI@Z
pub unsafe fn RealGetSystemMetricsForDpi(p0: i32, p1: u32) -> i32 {
    let address = crate::resolve(0x2ee80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadIcoCur@@YAPEAUHICON__@@PEAUHINSTANCE__@@PEBGPEAGKKI@Z
pub unsafe fn LoadIcoCur(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: u32, p5: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2f51c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetResizeBorderWidthForDpiWithAppCompat2@@YAHIK@Z
pub unsafe fn GetResizeBorderWidthForDpiWithAppCompat2(p0: u32, p1: u32) -> i32 {
    let address = crate::resolve(0x2fdc0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ObjectFromDIBResource@@YAPEAXPEAUHINSTANCE__@@PEBGPEAGKKI@Z
pub unsafe fn ObjectFromDIBResource(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: u32, p5: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2ff0c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CreateDpiCursors@@YAXPEAUHICON__@@PEAUHINSTANCE__@@PEBGKKK@Z
pub unsafe fn CreateDpiCursors(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: u32, p5: u32) -> () {
    let address = crate::resolve(0x30068);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SmartStretchDIBits@@YAHPEAUHDC__@@HHHHHHHHPEAXKPEAUtagBITMAPINFO@@2IK@Z
pub unsafe fn SmartStretchDIBits(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: i32, p4: i32, p5: i32, p6: i32, p7: i32, p8: i32, p9: *mut ::core::ffi::c_void, p10: u32, p11: *mut ::core::ffi::c_void, p12: *mut ::core::ffi::c_void, p13: u32, p14: u32) -> i32 {
    let address = crate::resolve(0x3024c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, i32, i32, i32, i32, i32, i32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetIcoCurHeight@@YAKKHIK@Z
pub unsafe fn GetIcoCurHeight(p0: u32, p1: i32, p2: u32, p3: u32) -> u32 {
    let address = crate::resolve(0x305d4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, i32, u32, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetIcoCurWidth@@YAKKHIK@Z
pub unsafe fn GetIcoCurWidth(p0: u32, p1: i32, p2: u32, p3: u32) -> u32 {
    let address = crate::resolve(0x30618);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, i32, u32, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadDIB@@YAPEAXPEAUHINSTANCE__@@PEBGPEAGKKIPEAK@Z
pub unsafe fn LoadDIB(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: u32, p5: u32, p6: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x30710);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RtlGetIdFromDirectory@@YAHPEAEHHHKPEAK@Z
pub unsafe fn RtlGetIdFromDirectory(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: i32, p4: u32, p5: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x30970);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, i32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetBestImage@@YAIPEAUtagRESDIR@@IHHIH@Z
pub unsafe fn GetBestImage(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32, p3: i32, p4: u32, p5: i32) -> u32 {
    let address = crate::resolve(0x30ac4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32, i32, u32, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetResourceBpp@@YAIPEAUtagRESDIR@@H@Z
pub unsafe fn GetResourceBpp(p0: *mut ::core::ffi::c_void, p1: i32) -> u32 {
    let address = crate::resolve(0x30e9c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetIcoCurBpp@@YAKI@Z
pub unsafe fn GetIcoCurBpp(p0: u32) -> u32 {
    let address = crate::resolve(0x30fd4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LookupIconIdFromDirectoryWorker@@YAHPEAEHHHKPEAK@Z
pub unsafe fn LookupIconIdFromDirectoryWorker(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: i32, p4: u32, p5: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x3104c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, i32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RealGetSystemMetrics@@YAHH@Z
pub unsafe fn RealGetSystemMetrics(p0: i32) -> i32 {
    let address = crate::resolve(0x310e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SmoothScrollWindowEx@@YAHPEAUHWND__@@HHPEBUtagRECT@@1PEAUHRGN__@@PEAU2@KK@Z
pub unsafe fn SmoothScrollWindowEx(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: u32, p8: u32) -> i32 {
    let address = crate::resolve(0x3186c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsInsideMessagePumpHook@@YAHXZ
pub unsafe fn IsInsideMessagePumpHook() -> i32 {
    let address = crate::resolve(0x32050);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?AdjustQsBits@@YAKK@Z
pub unsafe fn AdjustQsBits(p0: u32) -> u32 {
    let address = crate::resolve(0x32090);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetIconIdEx@@YAIPEAUHINSTANCE__@@PEAXPEBGKKIPEAK@Z
pub unsafe fn GetIconIdEx(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: u32, p5: u32, p6: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x32210);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadCursorIconFromResource@@YAPEAXPEAEKPEBGHHI@Z
pub unsafe fn LoadCursorIconFromResource(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: i32, p4: i32, p5: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x32304);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, i32, i32, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetRegistryKeyDWORDValue@@YAKPEAG0@Z
pub unsafe fn GetRegistryKeyDWORDValue(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x32b60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetRegistryKeyValue@@YAKPEAG0PEAU_KEY_VALUE_PARTIAL_INFORMATION@@K@Z
pub unsafe fn GetRegistryKeyValue(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32) -> u32 {
    let address = crate::resolve(0x32bb8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RtlLoadObjectFromDIBFile@@YAPEAXPEBGPEAGKKI@Z
pub unsafe fn RtlLoadObjectFromDIBFile(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32, p4: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x32ce8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetRegistryKeyWtoIValue@@YAKPEAG0@Z
pub unsafe fn GetRegistryKeyWtoIValue(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x33360);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?Scale2424@@YAXPEAKPEAEJ1JHHHH1JHHJJ@Z
pub unsafe fn Scale2424(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: *mut ::core::ffi::c_void, p4: i32, p5: i32, p6: i32, p7: i32, p8: i32, p9: *mut ::core::ffi::c_void, p10: i32, p11: i32, p12: i32, p13: i32, p14: i32) -> () {
    let address = crate::resolve(0x33680);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, i32, i32, i32, i32, *mut ::core::ffi::c_void, i32, i32, i32, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14)
}

/// CFunc | PDB Internal | ABI __cdecl | ?Scale3232@@YAXPEAKPEAEJ1JHHHH1JHHJJ@Z
pub unsafe fn Scale3232(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: *mut ::core::ffi::c_void, p4: i32, p5: i32, p6: i32, p7: i32, p8: i32, p9: *mut ::core::ffi::c_void, p10: i32, p11: i32, p12: i32, p13: i32, p14: i32) -> () {
    let address = crate::resolve(0x33850);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, i32, i32, i32, i32, *mut ::core::ffi::c_void, i32, i32, i32, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MixRGBA@@YAKKKKKHH@Z
pub unsafe fn MixRGBA(p0: u32, p1: u32, p2: u32, p3: u32, p4: i32, p5: i32) -> u32 {
    let address = crate::resolve(0x33af0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32, u32, u32, i32, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RealSetWindowRgn@@YAHPEAUHWND__@@PEAUHRGN__@@H@Z
pub unsafe fn RealSetWindowRgn(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> i32 {
    let address = crate::resolve(0x34eb0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TakeWindowSnapshot@@YAPEAUHBITMAP__@@PEAUHWND__@@PEAUHDC__@@1@Z
pub unsafe fn TakeWindowSnapshot(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x350c4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AnimateBlend@@YAHPEAUtagWND@@PEAUHDC__@@1KHH@Z
pub unsafe fn AnimateBlend(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: i32, p5: i32) -> i32 {
    let address = crate::resolve(0x3520c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InternalDdeQueryString@@YAKKPEAUHSZ__@@PEAXKH@Z
pub unsafe fn InternalDdeQueryString(p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: i32) -> u32 {
    let address = crate::resolve(0x35614);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ValidateConnectParameters@@YAHPEAXPEAPEAUtagCL_INSTANCE_INFO@@PEAPEAUHSZ__@@PEAU2@PEAGPEAPEAUtagCONVCONTEXT@@PEAPEAUHWND__@@PEAUHCONVLIST__@@@Z
pub unsafe fn ValidateConnectParameters(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x35750);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ApplyFunctionToObjects@@YAXKKP6AHPEAX@Z@Z
pub unsafe fn ApplyFunctionToObjects(p0: u32, p1: u32, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x35ba8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InternalDdeInitialize@@YAIPEAKP6APEAUHDDEDATA__@@IIPEAUHCONV__@@PEAUHSZ__@@2PEAU1@_K4@ZKH@Z
pub unsafe fn InternalDdeInitialize(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: i32) -> u32 {
    let address = crate::resolve(0x35c30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AddInstance@@YAPEAXPEAX@Z
pub unsafe fn AddInstance(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x35f28);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PciiFromHandle@@YAPEAUtagCL_INSTANCE_INFO@@PEAX@Z
pub unsafe fn PciiFromHandle(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x362cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UpdateLinkIfChanged@@YAHPEAUtagADVISE_LINK@@PEAUtagXACT_INFO@@PEAUtagCONV_INFO@@0PEAHK@Z
pub unsafe fn UpdateLinkIfChanged(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: u32) -> i32 {
    let address = crate::resolve(0x36cf0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InternalDdeCreateStringHandle@@YAPEAUHSZ__@@KPEAXH@Z
pub unsafe fn InternalDdeCreateStringHandle(p0: u32, p1: *mut ::core::ffi::c_void, p2: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x37254);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ValidateInstance@@YAPEAUtagCL_INSTANCE_INFO@@PEAX@Z
pub unsafe fn ValidateInstance(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x37434);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ValidateHSZ@@YAKPEAUHSZ__@@@Z
pub unsafe fn ValidateHSZ(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x374f8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetLastDDEMLError@@YAXPEAUtagCL_INSTANCE_INFO@@K@Z
pub unsafe fn SetLastDDEMLError(p0: *mut ::core::ffi::c_void, p1: u32) -> () {
    let address = crate::resolve(0x37534);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RegisterService@@YAXHGPEAUHWND__@@@Z
pub unsafe fn RegisterService(p0: i32, p1: u16, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x37628);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, u16, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LocalToGlobalAtom@@YAGG@Z
pub unsafe fn LocalToGlobalAtom(p0: u16) -> u16 {
    let address = crate::resolve(0x37690);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u16) -> u16 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?IncLocalAtomCount@@YAGG@Z
pub unsafe fn IncLocalAtomCount(p0: u16) -> u16 {
    let address = crate::resolve(0x37704);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u16) -> u16 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?BestSetLastDDEMLError@@YAXK@Z
pub unsafe fn BestSetLastDDEMLError(p0: u32) -> () {
    let address = crate::resolve(0x37c18);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SvStartAdviseUpdate@@YAHPEAUtagXACT_INFO@@K@Z
pub unsafe fn SvStartAdviseUpdate(p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x37d44);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ProcessDDEMLInitiate@@YAXPEAUtagCL_INSTANCE_INFO@@PEAUHWND__@@GG@Z
pub unsafe fn ProcessDDEMLInitiate(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u16, p3: u16) -> () {
    let address = crate::resolve(0x37f2c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u16, u16) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FreeConversationResources@@YAXPEAUtagCONV_INFO@@@Z
pub unsafe fn FreeConversationResources(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x385f4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UnlinkConvFromOthers@@YAXPEAUtagCONV_INFO@@H@Z
pub unsafe fn UnlinkConvFromOthers(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x388c4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_GetClassLong@@YAKPEAUtagWND@@HH@Z
pub unsafe fn GetClassLong(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> u32 {
    let address = crate::resolve(0x3a9a8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_ValidatePointerTargetingInput@@YAHPEBUtagTOUCH_HIT_TESTING_INPUT@@@Z
pub unsafe fn ValidatePointerTargetingInput(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x3c038);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLReplaceSel@@YAXPEAUtagED@@PEAD@Z
pub unsafe fn SLReplaceSel(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x3d340);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLInsertText@@YAKPEAUtagED@@PEADKH@Z
pub unsafe fn MLInsertText(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: i32) -> u32 {
    let address = crate::resolve(0x3d4d4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LastFullVisible@@YAHPEAUtagLBIV@@@Z
pub unsafe fn LastFullVisible(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x3da30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECInvalidateClient@@YAXPEAUtagED@@H@Z
pub unsafe fn ECInvalidateClient(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x3da90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECCalcChangeSelection@@YAHPEAUtagED@@KKPEAUtagBLOCK@@1@Z
pub unsafe fn ECCalcChangeSelection(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x3db1c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECWord@@YAXPEAUtagED@@KHPEAK1@Z
pub unsafe fn ECWord(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x3dc04);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBSetCurSel@@YAHPEAUtagLBIV@@H@Z
pub unsafe fn xxxLBSetCurSel(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x3e11c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxInsureVisible@@YAXPEAUtagLBIV@@HH@Z
pub unsafe fn xxxInsureVisible(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> () {
    let address = crate::resolve(0x3e25c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLPaint@@YAXPEAUtagED@@PEAUHDC__@@@Z
pub unsafe fn SLPaint(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x3ec6c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECGetBrush@@YAPEAUHBRUSH__@@PEAUtagED@@PEAUHDC__@@@Z
pub unsafe fn ECGetBrush(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x3eda0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECGetControlBrush@@YAPEAUHBRUSH__@@PEAUtagED@@PEAUHDC__@@J@Z
pub unsafe fn ECGetControlBrush(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x3ee2c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECResetTextInfo@@YAXPEAUtagED@@@Z
pub unsafe fn ECResetTextInfo(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x3eee8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECEmptyUndo@@YAXPEAUtagUNDO@@@Z
pub unsafe fn ECEmptyUndo(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x3f068);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLDrawText@@YAXPEAUtagED@@PEAUHDC__@@K@Z
pub unsafe fn SLDrawText(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> () {
    let address = crate::resolve(0x3f0e8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLMouseMotion@@YAXPEAUtagED@@IIPEAUtagPOINT@@@Z
pub unsafe fn SLMouseMotion(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x3f514);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLChangeSelection@@YAXPEAUtagED@@PEAUHDC__@@KK@Z
pub unsafe fn SLChangeSelection(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32) -> () {
    let address = crate::resolve(0x3f81c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLScrollText@@YAHPEAUtagED@@PEAUHDC__@@@Z
pub unsafe fn SLScrollText(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x3fa70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?NextWordLpkCallBack@@YAXPEAUtagED@@KHPEAK1@Z
pub unsafe fn NextWordLpkCallBack(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x3fcec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLPaint@@YAXPEAUtagED@@PEAUHDC__@@PEAUtagRECT@@@Z
pub unsafe fn MLPaint(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x40490);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECGetEditDC@@YAPEAUHDC__@@PEAUtagED@@H@Z
pub unsafe fn ECGetEditDC(p0: *mut ::core::ffi::c_void, p1: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x40594);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECSetEditClip@@YAXPEAUtagED@@PEAUHDC__@@H@Z
pub unsafe fn ECSetEditClip(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> () {
    let address = crate::resolve(0x40618);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLDrawText@@YAXPEAUtagED@@PEAUHDC__@@KKH@Z
pub unsafe fn MLDrawText(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32, p4: i32) -> () {
    let address = crate::resolve(0x40744);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLMouseToIch@@YAKPEAUtagED@@PEAUHDC__@@PEAUtagPOINT@@@Z
pub unsafe fn SLMouseToIch(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x40df8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLMouseToIch@@YAKPEAUtagED@@PEAUHDC__@@PEAUtagPOINT@@PEAK@Z
pub unsafe fn MLMouseToIch(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x41094);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLSetCaretPosition@@YAXPEAUtagED@@PEAUHDC__@@@Z
pub unsafe fn SLSetCaretPosition(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x41428);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECImmSetCompositionWindow@@YAXPEAUtagED@@JJ@Z
pub unsafe fn ECImmSetCompositionWindow(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> () {
    let address = crate::resolve(0x41514);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECSetText@@YAHPEAUtagED@@PEAD@Z
pub unsafe fn ECSetText(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x416c4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECInsertText@@YAHPEAUtagED@@PEADPEAK@Z
pub unsafe fn ECInsertText(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x41810);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECAdjustIch@@YAKPEAUtagED@@PEADK@Z
pub unsafe fn ECAdjustIch(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> u32 {
    let address = crate::resolve(0x41c90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLIchToLeftXPos@@YAHPEAUtagED@@PEAUHDC__@@K@Z
pub unsafe fn SLIchToLeftXPos(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x41cd8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECGetText@@YAKPEAUtagED@@KPEADH@Z
pub unsafe fn ECGetText(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: i32) -> u32 {
    let address = crate::resolve(0x422d4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLBuildchLines@@YAXPEAUtagED@@KHHPEAJ1@Z
pub unsafe fn MLBuildchLines(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32, p3: i32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x4235c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLInsertchLine@@YAHPEAUtagED@@KKH@Z
pub unsafe fn MLInsertchLine(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: i32) -> i32 {
    let address = crate::resolve(0x4288c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECLock@@YAPEADPEAUtagED@@@Z
pub unsafe fn ECLock(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x42950);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECUnlock@@YAXPEAUtagED@@@Z
pub unsafe fn ECUnlock(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x429e8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLScroll@@YAJPEAUtagED@@HHHH@Z
pub unsafe fn MLScroll(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: i32, p4: i32) -> i32 {
    let address = crate::resolve(0x42a8c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLMoveSelection@@YAKPEAUtagED@@KH@Z
pub unsafe fn MLMoveSelection(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32) -> u32 {
    let address = crate::resolve(0x43148);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLUpdateiCaretLine@@YAXPEAUtagED@@@Z
pub unsafe fn MLUpdateiCaretLine(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x43288);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLDeleteText@@YAKPEAUtagED@@@Z
pub unsafe fn MLDeleteText(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x43338);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLIchToLine@@YAHPEAUtagED@@K@Z
pub unsafe fn MLIchToLine(p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x435e8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECTabTheTextOut@@YAIPEAUHDC__@@HHHHPEADHKPEAUtagED@@HHPEAUSTRIPINFO@@@Z
pub unsafe fn ECTabTheTextOut(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: i32, p4: i32, p5: *mut ::core::ffi::c_void, p6: i32, p7: u32, p8: *mut ::core::ffi::c_void, p9: i32, p10: i32, p11: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x43658);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, i32, i32, *mut ::core::ffi::c_void, i32, u32, *mut ::core::ffi::c_void, i32, i32, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLCalcXOffset@@YAHPEAUtagED@@PEAUHDC__@@H@Z
pub unsafe fn MLCalcXOffset(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> i32 {
    let address = crate::resolve(0x441b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECSize@@YAXPEAUtagED@@PEAUtagRECT@@H@Z
pub unsafe fn ECSize(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> () {
    let address = crate::resolve(0x442bc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLSize@@YAXPEAUtagED@@H@Z
pub unsafe fn MLSize(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x44514);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsAppCloaked@@YA_NPEAUtagWND@@@Z
pub unsafe fn IsAppCloaked(p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x45278);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RealGetQueueStatus@@YAKI@Z
pub unsafe fn RealGetQueueStatus(p0: u32) -> u32 {
    let address = crate::resolve(0x45930);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RealSystemParametersInfoW@@YAHIIPEAXI@Z
pub unsafe fn RealSystemParametersInfoW(p0: u32, p1: u32, p2: *mut ::core::ffi::c_void, p3: u32) -> i32 {
    let address = crate::resolve(0x46670);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RealMsgWaitForMultipleObjectsEx@@YAKKPEBQEAXKKK@Z
pub unsafe fn RealMsgWaitForMultipleObjectsEx(p0: u32, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32, p4: u32) -> u32 {
    let address = crate::resolve(0x46ae0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void, u32, u32, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InternalFindWindowExA@@YAPEAUHWND__@@PEAU1@0PEBD1@Z
pub unsafe fn InternalFindWindowExA(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x47638);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FindWinHelpWindow@@YAPEAUHWND__@@PEBGKH@Z
pub unsafe fn FindWinHelpWindow(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x48084);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DestroyTooltipWindow@@YAXXZ
pub unsafe fn DestroyTooltipWindow() -> () {
    let address = crate::resolve(0x4815c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadAndSendWatermarkStrings@@YAHXZ
pub unsafe fn LoadAndSendWatermarkStrings() -> i32 {
    let address = crate::resolve(0x481d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ExitWindowsWorker@@YAHIH@Z
pub unsafe fn ExitWindowsWorker(p0: u32, p1: i32) -> i32 {
    let address = crate::resolve(0x486c8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetShutdownType@@YAXPEAGHK@Z
pub unsafe fn GetShutdownType(p0: *mut ::core::ffi::c_void, p1: i32, p2: u32) -> () {
    let address = crate::resolve(0x48da0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TestShutdownPrivilege@@YAHPEAX@Z
pub unsafe fn TestShutdownPrivilege(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x48e04);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetRemoteKeyboardLayout@@YAHPEAG0@Z
pub unsafe fn GetRemoteKeyboardLayout(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x495c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CliSetDefaultImeHotKeys@@YAXPEBU_tagIMEHOTKEY@@HH@Z
pub unsafe fn CliSetDefaultImeHotKeys(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> () {
    let address = crate::resolve(0x4982c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadKeyboardLayoutWorker@@YAPEAUHKL__@@PEAU1@PEBGGIH@Z
pub unsafe fn LoadKeyboardLayoutWorker(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u16, p3: u32, p4: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x498e8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u16, u32, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?OpenKeyboardLayoutFile@@YAPEAXPEAGGPEAI111PEAUtagKBDTABLE_MULT_INTERNAL@@@Z
pub unsafe fn OpenKeyboardLayoutFile(p0: *mut ::core::ffi::c_void, p1: u16, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x49b0c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u16, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?OpenKeyboardLayoutFileWorker@@YAPEAXPEAG0PEBIPEAI2PEAUtagKBDTABLE_MULT_INTERNAL@@@Z
pub unsafe fn OpenKeyboardLayoutFileWorker(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x49bd0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetKeyboardDllName@@YAPEAGPEAG0GPEAI1@Z
pub unsafe fn GetKeyboardDllName(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u16, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x4a2a8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u16, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CliImmInitializeHotKeys@@YAXKPEAUHKL__@@@Z
pub unsafe fn CliImmInitializeHotKeys(p0: u32, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x4a914);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CliGetImeHotKeysFromRegistry@@YAHXZ
pub unsafe fn CliGetImeHotKeysFromRegistry() -> i32 {
    let address = crate::resolve(0x4ad8c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?CliSetSingleHotKey@@YAHPEAU_KEY_BASIC_INFORMATION@@PEAX@Z
pub unsafe fn CliSetSingleHotKey(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4aef0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CliImmSetHotKeyWorker@@YAHKIIPEAUHKL__@@K@Z
pub unsafe fn CliImmSetHotKeyWorker(p0: u32, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void, p4: u32) -> i32 {
    let address = crate::resolve(0x4aff8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32, u32, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CliReadRegistryValue@@YAKPEAXPEBG@Z
pub unsafe fn CliReadRegistryValue(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x4b060);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CliGetPreloadKeyboardLayouts@@YAXPEAUtagFE_KEYBOARDS@@@Z
pub unsafe fn CliGetPreloadKeyboardLayouts(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x4b114);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetFeKeyboardFlags@@YAXGPEAUtagFE_KEYBOARDS@@@Z
pub unsafe fn SetFeKeyboardFlags(p0: u16, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x4b220);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u16, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?BuildPredefinedReasonArray@@YAHPEAU_REASONDATA@@HH@Z
pub unsafe fn BuildPredefinedReasonArray(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> i32 {
    let address = crate::resolve(0x4b548);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AppendReason@@YAHPEAU_REASONDATA@@PEAU_REASON@@@Z
pub unsafe fn AppendReason(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4b698);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?BuildUserDefinedReasonArray@@YAHPEAU_REASONDATA@@PEAUHKEY__@@HH@Z
pub unsafe fn BuildUserDefinedReasonArray(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32) -> i32 {
    let address = crate::resolve(0x4b7ec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RealSystemParametersInfoA@@YAHIIPEAXI@Z
pub unsafe fn RealSystemParametersInfoA(p0: u32, p1: u32, p2: *mut ::core::ffi::c_void, p3: u32) -> i32 {
    let address = crate::resolve(0x4c9e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CopyLogFontWtoA@@YAXPEAUtagLOGFONTA@@PEAUtagLOGFONTW@@@Z
pub unsafe fn CopyLogFontWtoA(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x4d038);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_SetWindowLong@@YAJPEAUHWND__@@HJH@Z
pub unsafe fn SetWindowLong(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: i32) -> i32 {
    let address = crate::resolve(0x4d100);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ??$DisplayDelete@UDISPLAYCONFIG_PATH_INFO_INTERNAL@@@@YAXPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@@Z
pub unsafe fn DisplayDelete_struct_DISPLAYCONFIG_PATH_INFO_INTERNAL(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x4d220);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?HowManyColors@@YAHPEFAUtagBITMAPINFOHEADER@@HPEAPEAEPEAK@Z
pub unsafe fn HowManyColors(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4d9c4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CommonLoadMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@PEAX@Z
pub unsafe fn CommonLoadMenu(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x4dafc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MenuLoadWinTemplates@@YAPEAEPEAEPEAPEAUHMENU__@@@Z
pub unsafe fn MenuLoadWinTemplates(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x4db98);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MenuLoadChicagoTemplates@@YAPEAUMENUITEMTEMPLATE2@@PEAU1@PEAPEAUHMENU__@@GI@Z
pub unsafe fn MenuLoadChicagoTemplates(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u16, p3: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x4dda0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u16, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitiateEnumerationProc@@YAHPEAUHWND__@@PEAUtagINIT_ENUM@@@Z
pub unsafe fn InitiateEnumerationProc(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4e060);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PowerSuspendResumeCallback@@YAKPEAXK0@Z
pub unsafe fn PowerSuspendResumeCallback(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x4e1e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?EnableMMCSSForRIT@@YAXH@Z
pub unsafe fn EnableMMCSSForRIT(p0: i32) -> () {
    let address = crate::resolve(0x4e508);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?EnableOrDisableMMCSSForDelegateOrIHT@@YAXXZ
pub unsafe fn EnableOrDisableMMCSSForDelegateOrIHT() -> () {
    let address = crate::resolve(0x4e644);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadAvrt@@YAHXZ
pub unsafe fn LoadAvrt() -> i32 {
    let address = crate::resolve(0x4e71c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetTooltipSizeAndPoint@@YA_NPEAUHFONT__@@PEBGPEAUtagSIZE@@PEAUtagPOINT@@PEA_N@Z
pub unsafe fn GetTooltipSizeAndPoint(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x4e7f4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetCursorHeight@@YAHXZ
pub unsafe fn GetCursorHeight() -> i32 {
    let address = crate::resolve(0x4e9a8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?LBGetText@@YAHPEAUtagLBIV@@HHHPEAG@Z
pub unsafe fn LBGetText(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: i32, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4ebf4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBPaint@@YAXPEAUtagLBIV@@PEAUHDC__@@PEAUtagRECT@@@Z
pub unsafe fn xxxLBPaint(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x4ecf4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBDrawLBItem@@YAXPEAUtagLBIV@@HPEAUtagRECT@@HPEAUHBRUSH__@@@Z
pub unsafe fn xxxLBDrawLBItem(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32, p4: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x4efe0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsMetaFile@@YAHPEAUHDC__@@@Z
pub unsafe fn IsMetaFile(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4fde4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetLpszItem@@YAPEAGPEAUtagLBIV@@H@Z
pub unsafe fn GetLpszItem(p0: *mut ::core::ffi::c_void, p1: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x4fe18);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsSelected@@YAHPEAUtagLBIV@@HI@Z
pub unsafe fn IsSelected(p0: *mut ::core::ffi::c_void, p1: i32, p2: u32) -> i32 {
    let address = crate::resolve(0x4fe58);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?BltColor@@YAXPEAUHDC__@@PEAUHBRUSH__@@0HHHHHHI@Z
pub unsafe fn BltColor(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32, p4: i32, p5: i32, p6: i32, p7: i32, p8: i32, p9: u32) -> () {
    let address = crate::resolve(0x4fef0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, i32, i32, i32, i32, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBGetBrush@@YAPEAUHBRUSH__@@PEAUtagLBIV@@PEAPEAU1@@Z
pub unsafe fn xxxLBGetBrush(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x50050);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ChangeDispSettingsNotificationA@@YAXPEAU_UNICODE_STRING@@PEAU_devicemodeW@@KJ@Z
pub unsafe fn ChangeDispSettingsNotificationA(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: i32) -> () {
    let address = crate::resolve(0x502b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ChangeDispSettingsNotificationW@@YAXPEAU_UNICODE_STRING@@PEAU_devicemodeW@@KJ@Z
pub unsafe fn ChangeDispSettingsNotificationW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: i32) -> () {
    let address = crate::resolve(0x50648);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ChildMinMaxInfo@@YAXPEAUtagWND@@PEAUtagMINMAXINFO@@@Z
pub unsafe fn ChildMinMaxInfo(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x5126c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxSetFrameTitle@@YAXPEAUtagWND@@0PEAG@Z
pub unsafe fn xxxSetFrameTitle(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x517dc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxChildResize@@YAXPEAUtagWND@@I@Z
pub unsafe fn xxxChildResize(p0: *mut ::core::ffi::c_void, p1: u32) -> () {
    let address = crate::resolve(0x51aa8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxMDIDestroy@@YAXPEAUtagWND@@PEAUHWND__@@@Z
pub unsafe fn xxxMDIDestroy(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x51c30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ShiftMenuIDs@@YAXPEAUtagWND@@0@Z
pub unsafe fn ShiftMenuIDs(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x51d38);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RecalculateScrollRanges@@YAXPEAUtagWND@@H@Z
pub unsafe fn RecalculateScrollRanges(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x51ddc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MDIAddSysMenu@@YAHPEAUHMENU__@@PEAUHWND__@@@Z
pub unsafe fn MDIAddSysMenu(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x51e28);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetWindowState@@YAXPEAUtagWND@@I@Z
pub unsafe fn SetWindowState(p0: *mut ::core::ffi::c_void, p1: u32) -> () {
    let address = crate::resolve(0x51e98);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ClearWindowState@@YAXPEAUtagWND@@I@Z
pub unsafe fn ClearWindowState(p0: *mut ::core::ffi::c_void, p1: u32) -> () {
    let address = crate::resolve(0x51ecc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ModifyMenuItem@@YAXPEAUtagWND@@@Z
pub unsafe fn ModifyMenuItem(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x51efc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AppendToWindowsMenu@@YAHPEAUtagWND@@0@Z
pub unsafe fn AppendToWindowsMenu(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x52010);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MakeMenuItem@@YAXPEAGIPEAUtagWND@@@Z
pub unsafe fn MakeMenuItem(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x52190);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxMDIActivate@@YAXPEAUtagWND@@0@Z
pub unsafe fn xxxMDIActivate(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x522cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxMDINext@@YAXPEAUtagWND@@0H@Z
pub unsafe fn xxxMDINext(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> () {
    let address = crate::resolve(0x52594);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitProcessSystemDpiBehavior@@YAXXZ
pub unsafe fn InitProcessSystemDpiBehavior() -> () {
    let address = crate::resolve(0x5278c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitProcessGdiScaling@@YAXXZ
pub unsafe fn InitProcessGdiScaling() -> () {
    let address = crate::resolve(0x5288c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ParseGdiScalingElement@@YAHXZ
pub unsafe fn ParseGdiScalingElement() -> i32 {
    let address = crate::resolve(0x52984);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsDisplaySettingsGroupPolicyFlagSet@@YAHPEBG@Z
pub unsafe fn IsDisplaySettingsGroupPolicyFlagSet(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x52a10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ScaleDIB@@YAHPEAUtagBITMAPINFOHEADER@@PEAX001J@Z
pub unsafe fn ScaleDIB(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: i32) -> i32 {
    let address = crate::resolve(0x52c90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?BitmapSize@@YAHJJJPEAK@Z
pub unsafe fn BitmapSize(p0: i32, p1: i32, p2: i32, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x52fb4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?BitmapWidth@@YAHJJPEAK@Z
pub unsafe fn BitmapWidth(p0: i32, p1: i32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x53000);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?OnPastingData@@YAXQEAXH@Z
pub unsafe fn OnPastingData(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x53de0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CreateLocalMemHandle@@YAPEAXPEAX@Z
pub unsafe fn CreateLocalMemHandle(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x54454);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ConvertMemHandle@@YAPEAXPEAXI@Z
pub unsafe fn ConvertMemHandle(p0: *mut ::core::ffi::c_void, p1: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x544e4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ClearUserApiHook@@YAHPEAUHINSTANCE__@@@Z
pub unsafe fn ClearUserApiHook(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x55468);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PowerNotificationCallback@@YAKPEAXK0@Z
pub unsafe fn PowerNotificationCallback(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x55730);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitInstrument@@YAHPEAK@Z
pub unsafe fn InitInstrument(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x563d4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetParentDialog@@YAPEAUtagWND@@PEAU1@@Z
pub unsafe fn GetParentDialog(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x56f60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitClientDrawing@@YAHXZ
pub unsafe fn InitClientDrawing() -> i32 {
    let address = crate::resolve(0x572b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadCursorsAndIcons@@YAHXZ
pub unsafe fn LoadCursorsAndIcons() -> i32 {
    let address = crate::resolve(0x57304);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadCursors@@YAHXZ
pub unsafe fn LoadCursors() -> i32 {
    let address = crate::resolve(0x5733c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadIcons@@YAHXZ
pub unsafe fn LoadIcons() -> i32 {
    let address = crate::resolve(0x57384);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ClientEmptyClipboard@@YAXXZ
pub unsafe fn ClientEmptyClipboard() -> () {
    let address = crate::resolve(0x574cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?DeleteClientClipboardHandle@@YAHPEAU_HANDLENODE@@@Z
pub unsafe fn DeleteClientClipboardHandle(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x57554);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetSignFromMappingMode@@YAHPEAUHDC__@@PEAUtagPOINT@@@Z
pub unsafe fn GetSignFromMappingMode(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x577fc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UninitializeUMHandleList@@YAXPEAUtagUMHANDLELIST@@@Z
pub unsafe fn UninitializeUMHandleList(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x57884);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetScrollBarParameters@Scrollbar@@YAHPEAUtagWND@@HPEAUtagSBDATA@@PEAUtagSCROLLINFO@@@Z
pub unsafe fn Scrollbar_GetScrollBarParameters(this: *mut Scrollbar, p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x57c1c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Scrollbar, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetScrollBarParameters@Scrollbar@@YAHPEAUtagSBDATA@@PEAUtagSCROLLINFO@@PEAHPEAJ@Z
pub unsafe fn Scrollbar_SetScrollBarParameters(this: *mut Scrollbar, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x58050);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Scrollbar, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadAcc@@YAPEAXPEAUHINSTANCE__@@PEAX@Z
pub unsafe fn LoadAcc(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x5836c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FindAccResource@@YAPEAPEAUtagACCELCACHE@@PEAUHACCEL__@@PEAX@Z
pub unsafe fn FindAccResource(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x584d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AddAccResource@@YAXPEAUHACCEL__@@PEAX@Z
pub unsafe fn AddAccResource(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x58508);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CommonOpenDesktop@@YAPEAUHDESK__@@PEAU_UNICODE_STRING@@KHK@Z
pub unsafe fn CommonOpenDesktop(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32, p3: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x5869c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitializeUMHandleList@@YAJPEAUtagUMHANDLELIST@@@Z
pub unsafe fn InitializeUMHandleList(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x58850);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MDISetMenu@@YAPEAUHMENU__@@PEAUtagWND@@HPEAU1@1@Z
pub unsafe fn MDISetMenu(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x58bf8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CallWindowServiceCallback@@YAXPEAUHWND__@@@Z
pub unsafe fn CallWindowServiceCallback(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x59204);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?AddModuleReference@WindowServicesCommon@@YA_NP6AXPEAUHWND__@@@Z@Z
pub unsafe fn WindowServicesCommon_AddModuleReference(this: *mut WindowServicesCommon, p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x59284);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut WindowServicesCommon, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?ReleaseModuleReference@WindowServicesCommon@@YAXP6AXPEAUHWND__@@@Z@Z
pub unsafe fn WindowServicesCommon_ReleaseModuleReference(this: *mut WindowServicesCommon, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x592b8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut WindowServicesCommon, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LazyInitClientDrawing@@YAHXZ
pub unsafe fn LazyInitClientDrawing() -> i32 {
    let address = crate::resolve(0x59ab4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?RegisterDeviceNotificationWorker@@YAPEAXPEAX0K@Z
pub unsafe fn RegisterDeviceNotificationWorker(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x59e6c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ValidateMENUINFO@@YAHPEBUtagMENUINFO@@K@Z
pub unsafe fn ValidateMENUINFO(p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x5a29c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ
pub unsafe fn wil_details_GetNtDllModuleHandle() -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x5ab10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitializeNtdllUserPfn@@YAHXZ
pub unsafe fn InitializeNtdllUserPfn() -> i32 {
    let address = crate::resolve(0x5ab78);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?_DefSetText@@YAHPEAUHWND__@@PEBGH@Z
pub unsafe fn DefSetText(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> i32 {
    let address = crate::resolve(0x5c664);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CompareReasons@@YAHPEBX0@Z
pub unsafe fn CompareReasons(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x5d8e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsInGuestContainer@@YA_NXZ
pub unsafe fn IsInGuestContainer() -> bool {
    let address = crate::resolve(0x5dac8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> bool = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ?PwndToPsbwnd@Control@Scrollbar@@YAPEAUtagSBWND@@PEAUtagWND@@@Z
pub unsafe fn Scrollbar_Control_PwndToPsbwnd(this: *mut Scrollbar_Control, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x5df18);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Scrollbar_Control, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LBEvent@@YAXPEAUtagLBIV@@IH@Z
pub unsafe fn LBEvent(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32) -> () {
    let address = crate::resolve(0x5df64);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UnInitDManipHook@@YAHXZ
pub unsafe fn UnInitDManipHook() -> i32 {
    let address = crate::resolve(0x5e070);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ?EnableScrollBar@Scrollbar@@YAHPEAUtagWND@@IIH@Z
pub unsafe fn Scrollbar_EnableScrollBar(this: *mut Scrollbar, p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: i32) -> i32 {
    let address = crate::resolve(0x5e1d4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Scrollbar, *mut ::core::ffi::c_void, u32, u32, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?EnableArrows@NonClient@Scrollbar@@YAHPEAUtagWND@@IIH@Z
pub unsafe fn Scrollbar_NonClient_EnableArrows(this: *mut Scrollbar_NonClient, p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: i32) -> i32 {
    let address = crate::resolve(0x5e2a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Scrollbar_NonClient, *mut ::core::ffi::c_void, u32, u32, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?DrawScrollBar@Scrollbar@@YAXPEAUtagWND@@PEAUHDC__@@HH@Z
pub unsafe fn Scrollbar_DrawScrollBar(this: *mut Scrollbar, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32) -> () {
    let address = crate::resolve(0x5e5a8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Scrollbar, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DrawBox@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z
pub unsafe fn DrawBox(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x5e754);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CreateIcoCurIndirect@@YAPEAUHICON__@@PEAUtagCURSORDATA@@IIPEBE1@Z
pub unsafe fn CreateIcoCurIndirect(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x5ed20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CommonCreateDesktop@@YAPEAUHDESK__@@PEAU_UNICODE_STRING@@0PEAU_devicemodeW@@KKPEAU_SECURITY_ATTRIBUTES@@K@Z
pub unsafe fn CommonCreateDesktop(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: u32, p5: *mut ::core::ffi::c_void, p6: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x5f0d8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECCalcMarginForDBCSFont@@YAXPEAUtagED@@H@Z
pub unsafe fn ECCalcMarginForDBCSFont(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x5f28c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECSetMargin@@YAXPEAUtagED@@IJH@Z
pub unsafe fn ECSetMargin(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32, p3: i32) -> () {
    let address = crate::resolve(0x5f4a4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RenderTooltip@@YAXPEAUHWND__@@PEAUHDC__@@PEAUTooltipInfo@@@Z
pub unsafe fn RenderTooltip(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x5f770);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CloseKeyboardLayoutFile@@YAXPEAXPEAUtagKBDTABLE_MULT_INTERNAL@@@Z
pub unsafe fn CloseKeyboardLayoutFile(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x5f914);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadICSLibrary@@YAPEAUHINSTANCE__@@XZ
pub unsafe fn LoadICSLibrary() -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x5f9d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?_GetWindowWord@@YAGPEAUtagWND@@H@Z
pub unsafe fn GetWindowWord(p0: *mut ::core::ffi::c_void, p1: i32) -> u16 {
    let address = crate::resolve(0x60068);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> u16 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CheckValidLayoutName@@YAXPEAG@Z
pub unsafe fn CheckValidLayoutName(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x605f4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadOLEOnce@@YAJXZ
pub unsafe fn LoadOLEOnce() -> i32 {
    let address = crate::resolve(0x60768);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitOemXlateTables@@YAXXZ
pub unsafe fn InitOemXlateTables() -> () {
    let address = crate::resolve(0x60ae4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBoxCtlHScroll@@YAXPEAUtagLBIV@@HH@Z
pub unsafe fn xxxLBoxCtlHScroll(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> () {
    let address = crate::resolve(0x61190);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CommonCreateWindowStation@@YAPEAUHWINSTA__@@PEAU_UNICODE_STRING@@KKPEAU_SECURITY_ATTRIBUTES@@@Z
pub unsafe fn CommonCreateWindowStation(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x6198c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DlgSetFocus@@YAXPEAUHWND__@@@Z
pub unsafe fn DlgSetFocus(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x61f94);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MessageBoxWorker@@YAHPEAU_MSGBOXDATA@@@Z
pub unsafe fn MessageBoxWorker(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x624d4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECGetDBCSVector@@YAHPEAUtagED@@PEAUHDC__@@E@Z
pub unsafe fn ECGetDBCSVector(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u8) -> i32 {
    let address = crate::resolve(0x62dcc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u8) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AllocGestureDataCopy@@YAPEAEPEAUHGESTUREINFO__@@PEAK@Z
pub unsafe fn AllocGestureDataCopy(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x63134);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RealSystemParametersInfoForDpi@@YAHIIPEAXII@Z
pub unsafe fn RealSystemParametersInfoForDpi(p0: u32, p1: u32, p2: *mut ::core::ffi::c_void, p3: u32, p4: u32) -> i32 {
    let address = crate::resolve(0x63260);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32, *mut ::core::ffi::c_void, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetRemoteInputLanguage@@YAHPEAG0@Z
pub unsafe fn GetRemoteInputLanguage(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x63438);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxResetWorld@@YAXPEAUtagLBIV@@HHH@Z
pub unsafe fn xxxResetWorld(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: i32) -> () {
    let address = crate::resolve(0x63658);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxBNOwnerDraw@@YAXPEAUtagBUTN@@PEAUHDC__@@I@Z
pub unsafe fn xxxBNOwnerDraw(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> () {
    let address = crate::resolve(0x63f10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ServiceMessageBox@@YAHPEBG0IK@Z
pub unsafe fn ServiceMessageBox(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32) -> i32 {
    let address = crate::resolve(0x6401c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetClientKeyboardType@@YAHPEAU_CLIENTKEYBOARDTYPE@@@Z
pub unsafe fn GetClientKeyboardType(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6441c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?GrowMem@@YAHPEAUtagLBIV@@H@Z
pub unsafe fn GrowMem(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x64604);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CalcClientScrolling@@YAXPEAUHWND__@@IH@Z
pub unsafe fn CalcClientScrolling(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32) -> () {
    let address = crate::resolve(0x646dc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBSetRedraw@@YAXPEAUtagLBIV@@H@Z
pub unsafe fn xxxLBSetRedraw(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x64b8c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetRemoteKeyboardLayoutFromConfigData@@YAKXZ
pub unsafe fn GetRemoteKeyboardLayoutFromConfigData() -> u32 {
    let address = crate::resolve(0x64c7c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> u32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBSetCaret@@YAXPEAUtagLBIV@@H@Z
pub unsafe fn xxxLBSetCaret(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x655e8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DrawCommandRectangle@@YAXPEAUHWND__@@@Z
pub unsafe fn DrawCommandRectangle(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x65658);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ComboBoxMsgOKInInit@@YAHIPEA_J@Z
pub unsafe fn ComboBoxMsgOKInInit(p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x65b3c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RealSetScrollInfo@@YAHPEAUHWND__@@HPEBUtagSCROLLINFO@@H@Z
pub unsafe fn RealSetScrollInfo(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32) -> i32 {
    let address = crate::resolve(0x65e30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?VerifyScrollBarCode@@YA_NHQEBD@Z
pub unsafe fn VerifyScrollBarCode(p0: i32, p1: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x65f14);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECReleaseEditDC@@YAXPEAUtagED@@PEAUHDC__@@H@Z
pub unsafe fn ECReleaseEditDC(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> () {
    let address = crate::resolve(0x66010);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_ClientEventCallback@@YAKPEAUtagCL_INSTANCE_INFO@@PEAUtagEVENT_PACKET@@@Z
pub unsafe fn ClientEventCallback(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x66058);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxBNReleaseCapture@@YAXPEAUtagBUTN@@H@Z
pub unsafe fn xxxBNReleaseCapture(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x66a44);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxButtonNotifyParent@@YAXPEAUtagWND@@I@Z
pub unsafe fn xxxButtonNotifyParent(p0: *mut ::core::ffi::c_void, p1: u32) -> () {
    let address = crate::resolve(0x66b94);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetACPCharSet@@YAIXZ
pub unsafe fn GetACPCharSet() -> u32 {
    let address = crate::resolve(0x66c94);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> u32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLCreate@@YAJPEAUtagED@@PEAUtagCREATESTRUCTW@@@Z
pub unsafe fn MLCreate(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x66d64);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECCreate@@YAHPEAUtagED@@J@Z
pub unsafe fn ECCreate(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x66e9c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECInitInsert@@YAXPEAUtagED@@PEAUHKL__@@@Z
pub unsafe fn ECInitInsert(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x66f9c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LBGetSetItemHeightHandler@@YAHPEAUtagLBIV@@IHI@Z
pub unsafe fn LBGetSetItemHeightHandler(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32, p3: u32) -> i32 {
    let address = crate::resolve(0x672c4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetServerIMEKeyboardLayout@@YAKPEAG@Z
pub unsafe fn GetServerIMEKeyboardLayout(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x67f00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MDICompleteChildCreation@@YAHPEAUHWND__@@PEAUHMENU__@@HH@Z
pub unsafe fn MDICompleteChildCreation(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32) -> i32 {
    let address = crate::resolve(0x68238);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ShutdownConversation@@YAXPEAUtagCONV_INFO@@H@Z
pub unsafe fn ShutdownConversation(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x68478);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?CreateAndSetSharedWindowProp@UserWindowPropMangerClassA@@AEAAPEAU_SHAREDPROP@@PEAUtagCLIENTWNDINFO@@GPEAX@Z
pub unsafe fn UserWindowPropMangerClassA_CreateAndSetSharedWindowProp(this: *mut UserWindowPropMangerClassA, p0: *mut ::core::ffi::c_void, p1: u16, p2: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x68dbc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut UserWindowPropMangerClassA, *mut ::core::ffi::c_void, u16, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?CreateAndSetSharedWindowProp@UserWindowPropMangerClassW@@AEAAPEAU_SHAREDPROP@@PEAUtagCLIENTWNDINFO@@GPEAX@Z
pub unsafe fn UserWindowPropMangerClassW_CreateAndSetSharedWindowProp(this: *mut UserWindowPropMangerClassW, p0: *mut ::core::ffi::c_void, p1: u16, p2: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x68dbc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut UserWindowPropMangerClassW, *mut ::core::ffi::c_void, u16, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsUserSettingEnabled@@YAHK@Z
pub unsafe fn IsUserSettingEnabled(p0: u32) -> i32 {
    let address = crate::resolve(0x6917c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLKillFocus@@YAXPEAUtagED@@PEAUHWND__@@@Z
pub unsafe fn SLKillFocus(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x691b8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AnimInc@@YAHHHH@Z
pub unsafe fn AnimInc(p0: i32, p1: i32, p2: i32) -> i32 {
    let address = crate::resolve(0x69270);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ShowWindowNoRepaint@@YAXPEAUtagWND@@@Z
pub unsafe fn ShowWindowNoRepaint(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x694f8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitializeCsrUserPfn@@YAHXZ
pub unsafe fn InitializeCsrUserPfn() -> i32 {
    let address = crate::resolve(0x69a4c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECNcCreate@@YAHPEAUtagED@@PEAUtagWND@@PEAUtagCREATESTRUCTW@@@Z
pub unsafe fn ECNcCreate(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x69b50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CvtDec@@YAXHPEAPEAG@Z
pub unsafe fn CvtDec(p0: i32, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x69dc8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCBSetDroppedSize@@YAXPEAUtagCBox@@PEAUtagRECT@@@Z
pub unsafe fn xxxCBSetDroppedSize(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x6a070);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCBHideListBoxWindow@@YAHPEAUtagCBox@@HH@Z
pub unsafe fn xxxCBHideListBoxWindow(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> i32 {
    let address = crate::resolve(0x6a0d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetConvContext@@YAXPEAUHWND__@@PEAJ@Z
pub unsafe fn GetConvContext(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x6a2e4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?EndScroll@Scrollbar@@YAXPEAUtagWND@@HH@Z
pub unsafe fn Scrollbar_EndScroll(this: *mut Scrollbar, p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> () {
    let address = crate::resolve(0x6a32c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Scrollbar, *mut ::core::ffi::c_void, i32, i32) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCBCalcControlRects@@YAXPEAUtagCBox@@PEAUtagRECT@@@Z
pub unsafe fn xxxCBCalcControlRects(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x6a794);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxBNSetCapture@@YAHPEAUtagBUTN@@I@Z
pub unsafe fn xxxBNSetCapture(p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x6ae10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?BNReleaseDC@@YAXPEAUtagBUTN@@PEAUHDC__@@@Z
pub unsafe fn BNReleaseDC(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x6ae6c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RemoveOverlaps@@YAXPEAUtagRECT@@I@Z
pub unsafe fn RemoveOverlaps(p0: *mut ::core::ffi::c_void, p1: u32) -> () {
    let address = crate::resolve(0x6aef8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_ClientCopyDDEOut1@@YAPEAXPEAUtagINTDDEINFO@@@Z
pub unsafe fn ClientCopyDDEOut1(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x6b004);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MDIRemoveSysMenu@@YAHPEAUHMENU__@@PEAUHWND__@@@Z
pub unsafe fn MDIRemoveSysMenu(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6b224);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?OnDpiChanged@@YAXPEAUtagWND@@IPEAUtagRECT@@@Z
pub unsafe fn OnDpiChanged(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x6b36c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxGotoNextMnem@@YAPEAUtagWND@@PEAU1@0G@Z
pub unsafe fn xxxGotoNextMnem(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u16) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x6b968);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u16) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MaybeTranslateExecuteData@@YAPEAXPEAXHHH@Z
pub unsafe fn MaybeTranslateExecuteData(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x6bcb4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLSetCaretPosition@@YAXPEAUtagED@@PEAUHDC__@@@Z
pub unsafe fn MLSetCaretPosition(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x6be80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?Compare@@YAHPEBG0K@Z
pub unsafe fn Compare(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x6c080);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBoxCtlScroll@@YAXPEAUtagLBIV@@HH@Z
pub unsafe fn xxxLBoxCtlScroll(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> () {
    let address = crate::resolve(0x6c57c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FindPwndChild@@YAPEAUtagWND@@PEAU1@I@Z
pub unsafe fn FindPwndChild(p0: *mut ::core::ffi::c_void, p1: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x6c714);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SkipChunk@@YAHPEAU_FILEINFO@@PEAU_RTAG@@@Z
pub unsafe fn SkipChunk(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6c7f4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxFindString@@YAHPEAUtagLBIV@@PEAGHHH@Z
pub unsafe fn xxxFindString(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32, p4: i32) -> i32 {
    let address = crate::resolve(0x6c8c4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ImeRunHelp@@YAXPEAG@Z
pub unsafe fn ImeRunHelp(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x6ca94);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECPrevIch@@YAKPEAUtagED@@PEADK@Z
pub unsafe fn ECPrevIch(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> u32 {
    let address = crate::resolve(0x6ccf8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LinkTransaction@@YAXPEAUtagXACT_INFO@@@Z
pub unsafe fn LinkTransaction(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x6ce34);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?NeedsDisplayWarning@@YAHIII@Z
pub unsafe fn NeedsDisplayWarning(p0: u32, p1: u32, p2: u32) -> i32 {
    let address = crate::resolve(0x6ce60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetCurrentProcessName@@YAHPEAGH@Z
pub unsafe fn GetCurrentProcessName(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x6ce8c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UnpackAndFreeDDEMLDataHandle@@YAPEAXPEAUHDDEDATA__@@H@Z
pub unsafe fn UnpackAndFreeDDEMLDataHandle(p0: *mut ::core::ffi::c_void, p1: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x6cf28);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsValidGlobalHandle@@YAHPEAX@Z
pub unsafe fn IsValidGlobalHandle(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6cfc0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InternalCreateDataHandle@@YAPEAUHDDEDATA__@@PEAUtagCL_INSTANCE_INFO@@PEAEKKKGG@Z
pub unsafe fn InternalCreateDataHandle(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32, p4: u32, p5: u16, p6: u16) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x6d014);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32, u16, u16) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?StringDuplicateA@@YAPEADPEBD@Z
pub unsafe fn StringDuplicateA(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x6d2a8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MB_UpdateDlgItem@@YAPEAEPEAUDLGITEMTEMPLATE@@PEAU_MSGBOXDATA@@HJJHHHHPEAGIH@Z
pub unsafe fn MB_UpdateDlgItem(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32, p4: i32, p5: i32, p6: i32, p7: i32, p8: i32, p9: *mut ::core::ffi::c_void, p10: u32, p11: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x6d334);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, i32, i32, i32, i32, i32, *mut ::core::ffi::c_void, u32, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_ClientCopyDDEIn1@@YAKPEAXPEAUtagINTDDEINFO@@@Z
pub unsafe fn ClientCopyDDEIn1(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x6d638);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLSetSelection@@YAXPEAUtagED@@KK@Z
pub unsafe fn SLSetSelection(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32) -> () {
    let address = crate::resolve(0x6d858);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetDialogDpiScaledSize@@YAHPEAUtagWND@@IPEAUtagSIZE@@@Z
pub unsafe fn GetDialogDpiScaledSize(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6dce0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLChar@@YAXPEAUtagED@@K@Z
pub unsafe fn SLChar(p0: *mut ::core::ffi::c_void, p1: u32) -> () {
    let address = crate::resolve(0x6df6c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RealGetScrollInfo@@YAHPEAUHWND__@@HPEAUtagSCROLLINFO@@@Z
pub unsafe fn RealGetScrollInfo(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6ed10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetScrollBarInfo@Scrollbar@@YAHPEAUtagWND@@JPEAUtagSCROLLBARINFO@@@Z
pub unsafe fn Scrollbar_GetScrollBarInfo(this: *mut Scrollbar, p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6efac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Scrollbar, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLPaste@@YAXPEAUtagED@@@Z
pub unsafe fn SLPaste(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x6f3e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLPasteText@@YAKPEAUtagED@@@Z
pub unsafe fn SLPasteText(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x6f4c8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECDeleteText@@YAKPEAUtagED@@@Z
pub unsafe fn ECDeleteText(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x6f5ec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AnimDec@@YAHHHH@Z
pub unsafe fn AnimDec(p0: i32, p1: i32, p2: i32) -> i32 {
    let address = crate::resolve(0x6f8e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetUserWindowProp@UserWindowPropMangerClassW@@SAHPEAUtagWND@@PEBGPEAX@Z
pub unsafe fn UserWindowPropMangerClassW_SetUserWindowProp(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6f908);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetPSBInfo@NonClient@Scrollbar@@YAPEAUtagSBINFO@@PEBUtagWND@@@Z
pub unsafe fn Scrollbar_NonClient_GetPSBInfo(this: *mut Scrollbar_NonClient, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x6fa74);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Scrollbar_NonClient, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?InitPSBInfo@NonClient@Scrollbar@@YAPEAUtagSBINFO@@PEAUtagWND@@@Z
pub unsafe fn Scrollbar_NonClient_InitPSBInfo(this: *mut Scrollbar_NonClient, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x6fa98);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Scrollbar_NonClient, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsSharedProp@UserWindowPropMangerClassW@@AEAAGPEBG@Z
pub unsafe fn UserWindowPropMangerClassW_IsSharedProp(this: *mut UserWindowPropMangerClassW, p0: *mut ::core::ffi::c_void) -> u16 {
    let address = crate::resolve(0x6fb90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut UserWindowPropMangerClassW, *mut ::core::ffi::c_void) -> u16 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetLocalCollection@CLocalHookManager@@CAPEAUtagLOCALHOOKCOLLECTION@@XZ
pub unsafe fn CLocalHookManager_GetLocalCollection() -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x6fcd0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?IMEIndicatorGetMenuIDData@@YAHPEAIPEAK@Z
pub unsafe fn IMEIndicatorGetMenuIDData(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6fe50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CItemInWindowVarOwnerDraw@@YAHPEAUtagLBIV@@H@Z
pub unsafe fn CItemInWindowVarOwnerDraw(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x70228);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?GestureIdToString@InputTraceLogging@@CAPEBDK@Z
pub unsafe fn InputTraceLogging_GestureIdToString(p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x702d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLUndo@@YAHPEAUtagED@@@Z
pub unsafe fn SLUndo(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x70434);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetUserWindowProp@UserWindowPropMangerClassA@@SAHPEAUtagWND@@PEBDPEAX@Z
pub unsafe fn UserWindowPropMangerClassA_SetUserWindowProp(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x705ec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LBInitDC@@YAXPEAUtagLBIV@@@Z
pub unsafe fn LBInitDC(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x70764);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CenterRectangles@@YAXPEAUtagRECT@@I@Z
pub unsafe fn CenterRectangles(p0: *mut ::core::ffi::c_void, p1: u32) -> () {
    let address = crate::resolve(0x707fc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0HashTableIter@?$HashTable@PEAX@@AEAA@PEAU_RTL_DYNAMIC_HASH_TABLE_ENTRY@@@Z
pub unsafe fn HashTable_void____HashTableIter_HashTableIter(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x70964);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0HashTableIter@?$HashTable@_N@@AEAA@PEAU_RTL_DYNAMIC_HASH_TABLE_ENTRY@@@Z
pub unsafe fn HashTable_bool__HashTableIter_HashTableIter(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x709d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLUndo@@YAHPEAUtagED@@@Z
pub unsafe fn MLUndo(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x709fc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetCommonStateFlags@@YAXPEAUHWND__@@0PEAG@Z
pub unsafe fn SetCommonStateFlags(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x70b10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetClipboardCodePage@@YAIKK@Z
pub unsafe fn GetClipboardCodePage(p0: u32, p1: u32) -> u32 {
    let address = crate::resolve(0x70bb4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECMergeUndoInsertInfo@@YAXPEAUtagUNDO@@KK@Z
pub unsafe fn ECMergeUndoInsertInfo(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32) -> () {
    let address = crate::resolve(0x70c34);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsSeShutdownNameEnabled@@YAHXZ
pub unsafe fn IsSeShutdownNameEnabled() -> i32 {
    let address = crate::resolve(0x70cdc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?GrowUMHandleList@@YAHPEAUtagUMHANDLELIST@@@Z
pub unsafe fn GrowUMHandleList(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x70e44);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECUpdateFormat@@YAXPEAUtagED@@KK@Z
pub unsafe fn ECUpdateFormat(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32) -> () {
    let address = crate::resolve(0x70f60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCBGetTextLengthHelper@@YAJPEAUtagCBox@@H@Z
pub unsafe fn xxxCBGetTextLengthHelper(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x71014);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxInvertLBItem@@YAXPEAUtagLBIV@@HH@Z
pub unsafe fn xxxInvertLBItem(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> () {
    let address = crate::resolve(0x71070);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsLocalHookInstalled@CLocalHookManager@@SA_NH@Z
pub unsafe fn CLocalHookManager_IsLocalHookInstalled(p0: i32) -> bool {
    let address = crate::resolve(0x711b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> bool = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxPressButton@@YAXPEAUtagCBox@@H@Z
pub unsafe fn xxxPressButton(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x71214);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FreeDDEData@@YAXPEAXHH@Z
pub unsafe fn FreeDDEData(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> () {
    let address = crate::resolve(0x712d4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLIchToYPos@@YAHPEAUtagED@@KH@Z
pub unsafe fn MLIchToYPos(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32) -> i32 {
    let address = crate::resolve(0x71478);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLKeyDown@@YAXPEAUtagED@@KH@Z
pub unsafe fn SLKeyDown(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32) -> () {
    let address = crate::resolve(0x714c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECGetModKeys@@YAHH@Z
pub unsafe fn ECGetModKeys(p0: i32) -> i32 {
    let address = crate::resolve(0x7198c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCBNotifyParent@@YAXPEAUtagCBox@@F@Z
pub unsafe fn xxxCBNotifyParent(p0: *mut ::core::ffi::c_void, p1: i16) -> () {
    let address = crate::resolve(0x719c8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i16) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECNextIch@@YAKPEAUtagED@@PEADK@Z
pub unsafe fn ECNextIch(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> u32 {
    let address = crate::resolve(0x71a10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLLineLength@@YAKPEAUtagED@@K@Z
pub unsafe fn MLLineLength(p0: *mut ::core::ffi::c_void, p1: u32) -> u32 {
    let address = crate::resolve(0x71a74);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLLine@@YAKPEAUtagED@@K@Z
pub unsafe fn MLLine(p0: *mut ::core::ffi::c_void, p1: u32) -> u32 {
    let address = crate::resolve(0x71b10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UT_PrevGroupItem@@YAPEAUtagWND@@PEAU1@0@Z
pub unsafe fn UT_PrevGroupItem(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x71d18);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBoxCtlHScrollMultiColumn@@YAXPEAUtagLBIV@@HH@Z
pub unsafe fn xxxLBoxCtlHScrollMultiColumn(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> () {
    let address = crate::resolve(0x71e30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetColorObjects@Scrollbar@@YAPEAUHBRUSH__@@PEAUtagWND@@PEAUHDC__@@H@Z
pub unsafe fn Scrollbar_GetColorObjects(this: *mut Scrollbar, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x71f30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Scrollbar, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxNotifyOwner@@YAXPEAUtagLBIV@@H@Z
pub unsafe fn xxxNotifyOwner(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x71f80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCBNcDestroyHandler@@YAXPEAUtagWND@@PEAUtagCBox@@@Z
pub unsafe fn xxxCBNcDestroyHandler(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x71fb8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ReaderSetCursor@@YAXPEAUtagREADERINFO@@I@Z
pub unsafe fn ReaderSetCursor(p0: *mut ::core::ffi::c_void, p1: u32) -> () {
    let address = crate::resolve(0x72044);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetParentArrangeRect@@YAXPEAUtagARRANGEWINDOWSDATA@@PEAUtagMONITOR@@PEAUtagRECT@@@Z
pub unsafe fn GetParentArrangeRect(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x7209c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?RemoveHook@CLocalHookManager@@SA_NPEAUHHOOK__@@@Z
pub unsafe fn CLocalHookManager_RemoveHook(p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x720ec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1HashTableIter@?$HashTable@PEAX@@QEAA@XZ
pub unsafe fn HashTable_void____HashTableIter_HashTableIter_2(this: *mut HashTable_void____HashTableIter) -> () {
    let address = crate::resolve(0x721d8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut HashTable_void____HashTableIter) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1HashTableIter@?$HashTable@_N@@QEAA@XZ
pub unsafe fn HashTable_bool__HashTableIter_HashTableIter_2(this: *mut HashTable_bool__HashTableIter) -> () {
    let address = crate::resolve(0x721d8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut HashTable_bool__HashTableIter) -> () = ::core::mem::transmute(address);
    f(this)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ULongSub@@YAJKKPEAK@Z
pub unsafe fn ULongSub(p0: u32, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7220c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AddLink@@YAHPEAUtagCONV_INFO@@GGG@Z
pub unsafe fn AddLink(p0: *mut ::core::ffi::c_void, p1: u16, p2: u16, p3: u16) -> i32 {
    let address = crate::resolve(0x72230);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u16, u16, u16) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECCutText@@YAXPEAUtagED@@@Z
pub unsafe fn ECCutText(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x7240c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LBTermDC@@YAXPEAUtagLBIV@@@Z
pub unsafe fn LBTermDC(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x72454);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetCharABCWidthsAorW@@YAXPEAUtagED@@PEAUHDC__@@IIPEAU_ABC@@@Z
pub unsafe fn GetCharABCWidthsAorW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32, p4: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x7249c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsHelpParent@@YAHPEAUtagWND@@@Z
pub unsafe fn IsHelpParent(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x724f4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UpdatePerUserImmEnabling@@YAXXZ
pub unsafe fn UpdatePerUserImmEnabling() -> () {
    let address = crate::resolve(0x72598);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?UnlinkTransaction@@YAXPEAUtagXACT_INFO@@@Z
pub unsafe fn UnlinkTransaction(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x72694);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Remove@?$CBaseLocalHook@$02@@UEAA_NPEAPEAVILocalHook@@@Z
pub unsafe fn CBaseLocalHook_3_Remove(this: *mut CBaseLocalHook_3, p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x726f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CBaseLocalHook_3, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Remove@?$CBaseLocalHook@$03@@UEAA_NPEAPEAVILocalHook@@@Z
pub unsafe fn CBaseLocalHook_4_Remove(this: *mut CBaseLocalHook_4, p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x726f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CBaseLocalHook_4, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Remove@?$CBaseLocalHook@$06@@UEAA_NPEAPEAVILocalHook@@@Z
pub unsafe fn CBaseLocalHook_7_Remove(this: *mut CBaseLocalHook_7, p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x726f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CBaseLocalHook_7, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLShiftchLines@@YAXPEAUtagED@@KH@Z
pub unsafe fn MLShiftchLines(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32) -> () {
    let address = crate::resolve(0x72868);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLInsertText@@YAKPEAUtagED@@PEADK@Z
pub unsafe fn SLInsertText(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> u32 {
    let address = crate::resolve(0x72a50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CliSaveImeHotKey@@YAHKIIPEAUHKL__@@H@Z
pub unsafe fn CliSaveImeHotKey(p0: u32, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void, p4: i32) -> i32 {
    let address = crate::resolve(0x74cb0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32, u32, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?NumToHexAscii@@YAXKPEAG@Z
pub unsafe fn NumToHexAscii(p0: u32, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x74f60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?EnableEnumProc@@YAHPEAUHWND__@@PEAUtagENABLE_ENUM_STRUCT@@@Z
pub unsafe fn EnableEnumProc(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x75220);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetEnableState@@YAHPEAUtagCONV_INFO@@I@Z
pub unsafe fn SetEnableState(p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x752b8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitDst8@@YAXPEAUtagBITMAPINFOHEADER@@@Z
pub unsafe fn InitDst8(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x754c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MixRGBI@@YAKPEAKEEEEHH@Z
pub unsafe fn MixRGBI(p0: *mut ::core::ffi::c_void, p1: u8, p2: u8, p3: u8, p4: u8, p5: i32, p6: i32) -> u32 {
    let address = crate::resolve(0x7552c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u8, u8, u8, u8, i32, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?Pel4Checked@@YAEPEAEI0PEAH@Z
pub unsafe fn Pel4Checked(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> u8 {
    let address = crate::resolve(0x755c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u8 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?Scale424@@YAXPEAKPEAEJ1JHHHH1JHHJJ@Z
pub unsafe fn Scale424(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: *mut ::core::ffi::c_void, p4: i32, p5: i32, p6: i32, p7: i32, p8: i32, p9: *mut ::core::ffi::c_void, p10: i32, p11: i32, p12: i32, p13: i32, p14: i32) -> () {
    let address = crate::resolve(0x755f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, i32, i32, i32, i32, *mut ::core::ffi::c_void, i32, i32, i32, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14)
}

/// CFunc | PDB Internal | ABI __cdecl | ?Scale48@@YAXPEAKPEAEJ1JHHHH1JHHJJ@Z
pub unsafe fn Scale48(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: *mut ::core::ffi::c_void, p4: i32, p5: i32, p6: i32, p7: i32, p8: i32, p9: *mut ::core::ffi::c_void, p10: i32, p11: i32, p12: i32, p13: i32, p14: i32) -> () {
    let address = crate::resolve(0x757e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, i32, i32, i32, i32, *mut ::core::ffi::c_void, i32, i32, i32, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14)
}

/// CFunc | PDB Internal | ABI __cdecl | ?Scale824@@YAXPEAKPEAEJ1JHHHH1JHHJJ@Z
pub unsafe fn Scale824(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: *mut ::core::ffi::c_void, p4: i32, p5: i32, p6: i32, p7: i32, p8: i32, p9: *mut ::core::ffi::c_void, p10: i32, p11: i32, p12: i32, p13: i32, p14: i32) -> () {
    let address = crate::resolve(0x759f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, i32, i32, i32, i32, *mut ::core::ffi::c_void, i32, i32, i32, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14)
}

/// CFunc | PDB Internal | ABI __cdecl | ?Scale88@@YAXPEAKPEAEJ1JHHHH1JHHJJ@Z
pub unsafe fn Scale88(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: *mut ::core::ffi::c_void, p4: i32, p5: i32, p6: i32, p7: i32, p8: i32, p9: *mut ::core::ffi::c_void, p10: i32, p11: i32, p12: i32, p13: i32, p14: i32) -> () {
    let address = crate::resolve(0x75bb0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, i32, i32, i32, i32, *mut ::core::ffi::c_void, i32, i32, i32, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_E?$CBaseLocalHook@$02@@MEAAPEAXI@Z
pub unsafe fn CBaseLocalHook_3_vector_deleting_destructor(this: *mut CBaseLocalHook_3, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x75ec0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CBaseLocalHook_3, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_E?$CBaseLocalHook@$03@@MEAAPEAXI@Z
pub unsafe fn CBaseLocalHook_4_vector_deleting_destructor(this: *mut CBaseLocalHook_4, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x75ec0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CBaseLocalHook_4, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_E?$CBaseLocalHook@$06@@MEAAPEAXI@Z
pub unsafe fn CBaseLocalHook_7_vector_deleting_destructor(this: *mut CBaseLocalHook_7, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x75ec0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CBaseLocalHook_7, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_ECCallWndProcHook@@UEAAPEAXI@Z
pub unsafe fn CCallWndProcHook_vector_deleting_destructor(this: *mut CCallWndProcHook, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x75ec0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CCallWndProcHook, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_ECGetMessageHook@@UEAAPEAXI@Z
pub unsafe fn CGetMessageHook_vector_deleting_destructor(this: *mut CGetMessageHook, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x75ec0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CGetMessageHook, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_ECMouseHook@@UEAAPEAXI@Z
pub unsafe fn CMouseHook_vector_deleting_destructor(this: *mut CMouseHook, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x75ec0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CMouseHook, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_G?$CBaseLocalHook@$02@@MEAAPEAXI@Z
pub unsafe fn CBaseLocalHook_3_scalar_deleting_destructor(this: *mut CBaseLocalHook_3, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x75ec0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CBaseLocalHook_3, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_G?$CBaseLocalHook@$03@@MEAAPEAXI@Z
pub unsafe fn CBaseLocalHook_4_scalar_deleting_destructor(this: *mut CBaseLocalHook_4, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x75ec0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CBaseLocalHook_4, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_G?$CBaseLocalHook@$06@@MEAAPEAXI@Z
pub unsafe fn CBaseLocalHook_7_scalar_deleting_destructor(this: *mut CBaseLocalHook_7, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x75ec0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CBaseLocalHook_7, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GCCallWndProcHook@@UEAAPEAXI@Z
pub unsafe fn CCallWndProcHook_scalar_deleting_destructor(this: *mut CCallWndProcHook, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x75ec0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CCallWndProcHook, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GCGetMessageHook@@UEAAPEAXI@Z
pub unsafe fn CGetMessageHook_scalar_deleting_destructor(this: *mut CGetMessageHook, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x75ec0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CGetMessageHook, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GCMouseHook@@UEAAPEAXI@Z
pub unsafe fn CMouseHook_scalar_deleting_destructor(this: *mut CMouseHook, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x75ec0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CMouseHook, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?AddHook@CLocalHookManager@@SAPEAUHHOOK__@@IP6A_JH_K_J@Z_N@Z
pub unsafe fn CLocalHookManager_AddHook(p0: u32, p1: *mut ::core::ffi::c_void, p2: bool) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x75f00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void, bool) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?CreateHook@CHookFactory@@SAPEAVILocalHook@@I@Z
pub unsafe fn CHookFactory_CreateHook(p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x76018);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetHookChainHeadOfType@CLocalHookManager@@CAPEAPEAVILocalHook@@PEAUtagLOCALHOOKCOLLECTION@@I@Z
pub unsafe fn CLocalHookManager_GetHookChainHeadOfType(p0: *mut ::core::ffi::c_void, p1: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x7616c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetHookType@?$CBaseLocalHook@$02@@UEBAIXZ
pub unsafe fn CBaseLocalHook_3_GetHookType(this: *const CBaseLocalHook_3) -> u32 {
    let address = crate::resolve(0x761a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const CBaseLocalHook_3) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetHookType@?$CBaseLocalHook@$03@@UEBAIXZ
pub unsafe fn CBaseLocalHook_4_GetHookType(this: *const CBaseLocalHook_4) -> u32 {
    let address = crate::resolve(0x761a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const CBaseLocalHook_4) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetHookType@?$CBaseLocalHook@$06@@UEBAIXZ
pub unsafe fn CBaseLocalHook_7_GetHookType(this: *const CBaseLocalHook_7) -> u32 {
    let address = crate::resolve(0x761a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const CBaseLocalHook_7) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetNextHook@?$CBaseLocalHook@$02@@UEBAPEAVILocalHook@@XZ
pub unsafe fn CBaseLocalHook_3_GetNextHook(this: *const CBaseLocalHook_3) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x761b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const CBaseLocalHook_3) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetNextHook@?$CBaseLocalHook@$03@@UEBAPEAVILocalHook@@XZ
pub unsafe fn CBaseLocalHook_4_GetNextHook(this: *const CBaseLocalHook_4) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x761b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const CBaseLocalHook_4) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetNextHook@?$CBaseLocalHook@$06@@UEBAPEAVILocalHook@@XZ
pub unsafe fn CBaseLocalHook_7_GetNextHook(this: *const CBaseLocalHook_7) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x761b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const CBaseLocalHook_7) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?InsertIntoChain@?$CBaseLocalHook@$02@@UEAAXPEAXPEAPEAVILocalHook@@_N@Z
pub unsafe fn CBaseLocalHook_3_InsertIntoChain(this: *mut CBaseLocalHook_3, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: bool) -> () {
    let address = crate::resolve(0x761c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CBaseLocalHook_3, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, bool) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?InsertIntoChain@?$CBaseLocalHook@$03@@UEAAXPEAXPEAPEAVILocalHook@@_N@Z
pub unsafe fn CBaseLocalHook_4_InsertIntoChain(this: *mut CBaseLocalHook_4, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: bool) -> () {
    let address = crate::resolve(0x761c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CBaseLocalHook_4, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, bool) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?InsertIntoChain@?$CBaseLocalHook@$06@@UEAAXPEAXPEAPEAVILocalHook@@_N@Z
pub unsafe fn CBaseLocalHook_7_InsertIntoChain(this: *mut CBaseLocalHook_7, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: bool) -> () {
    let address = crate::resolve(0x761c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CBaseLocalHook_7, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, bool) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ForceResetUserApiHook@@YAHPEAUHINSTANCE__@@@Z
pub unsafe fn ForceResetUserApiHook(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x76470);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetMouseKeyState@@YAGXZ
pub unsafe fn GetMouseKeyState() -> u16 {
    let address = crate::resolve(0x764b8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> u16 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?MDIRedrawFrame@@YAXPEAUHWND__@@H@Z
pub unsafe fn MDIRedrawFrame(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x76594);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RealMDIRedrawFrame@@YAXPEAUHWND__@@H@Z
pub unsafe fn RealMDIRedrawFrame(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x76640);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?DisableDpiCursorScaling@Cursor@InputTraceLogging@@SAXXZ
pub unsafe fn InputTraceLogging_Cursor_DisableDpiCursorScaling() -> () {
    let address = crate::resolve(0x77368);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCBCommandHandler@@YAJPEAUtagCBox@@KPEAUHWND__@@@Z
pub unsafe fn xxxCBCommandHandler(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x77930);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCBCompleteEditWindow@@YAXPEAUtagCBox@@@Z
pub unsafe fn xxxCBCompleteEditWindow(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x77a54);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCBGetFocusHelper@@YAXPEAUtagCBox@@@Z
pub unsafe fn xxxCBGetFocusHelper(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x77c14);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCBGetTextHelper@@YAJPEAUtagCBox@@HPEAGH@Z
pub unsafe fn xxxCBGetTextHelper(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32) -> i32 {
    let address = crate::resolve(0x77cac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCBInternalUpdateEditWindow@@YAXPEAUtagCBox@@PEAUHDC__@@@Z
pub unsafe fn xxxCBInternalUpdateEditWindow(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x77e08);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCBInvertStaticWindow@@YAXPEAUtagCBox@@HPEAUHDC__@@@Z
pub unsafe fn xxxCBInvertStaticWindow(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x783d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCBKillFocusHelper@@YAXPEAUtagCBox@@@Z
pub unsafe fn xxxCBKillFocusHelper(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x78414);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCBPaint@@YAXPEAUtagCBox@@PEAUHDC__@@@Z
pub unsafe fn xxxCBPaint(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x784f4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCBShowListBoxWindow@@YAXPEAUtagCBox@@H@Z
pub unsafe fn xxxCBShowListBoxWindow(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x78620);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCBUpdateListBoxWindow@@YAXPEAUtagCBox@@H@Z
pub unsafe fn xxxCBUpdateListBoxWindow(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x788f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CBNcCreateHandler@@YAJPEAUtagCBox@@PEAUtagWND@@@Z
pub unsafe fn CBNcCreateHandler(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x78cb8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCBPosition@@YAXPEAUtagCBox@@@Z
pub unsafe fn xxxCBPosition(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x790d4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCBSetEditItemHeight@@YAJPEAUtagCBox@@H@Z
pub unsafe fn xxxCBSetEditItemHeight(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x7914c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCBSetFontHandler@@YAXPEAUtagCBox@@PEAXH@Z
pub unsafe fn xxxCBSetFontHandler(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> () {
    let address = crate::resolve(0x792a4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ConnectConv@@YAPEAUtagCL_CONV_INFO@@PEAUtagCL_INSTANCE_INFO@@GGPEAUHWND__@@1PEAUtagCONVCONTEXT@@PEAUHCONVLIST__@@K@Z
pub unsafe fn ConnectConv(p0: *mut ::core::ffi::c_void, p1: u16, p2: u16, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x7933c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u16, u16, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DisconnectConv@@YAXPEAUtagCONV_INFO@@@Z
pub unsafe fn DisconnectConv(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x796ac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WaitForZombieTerminate@@YAHPEAX@Z
pub unsafe fn WaitForZombieTerminate(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x796e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ExitWindowsThread@@YAKPEAX@Z
pub unsafe fn ExitWindowsThread(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x79f50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CheckForQueuedMessages@@YAHPEAUtagCONV_INFO@@@Z
pub unsafe fn CheckForQueuedMessages(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7a7ec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ProcessTerminateMsg@@YAXPEAUtagCONV_INFO@@PEAUHWND__@@@Z
pub unsafe fn ProcessTerminateMsg(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x7aaf0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FixupDdeExecuteIfNecessary@@YAHPEAPEAXH@Z
pub unsafe fn FixupDdeExecuteIfNecessary(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x7ab1c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_ClientCopyDDEOut2@@YAHPEAUtagINTDDEINFO@@@Z
pub unsafe fn ClientCopyDDEOut2(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7ad80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_ClientFreeDDEHandle@@YAHPEAXK@Z
pub unsafe fn ClientFreeDDEHandle(p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x7ae54);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ExpandRectByNonClientSize@@YAXPEBUtagWND@@IPEAUtagRECT@@@Z
pub unsafe fn ExpandRectByNonClientSize(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x7b040);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SendMessageFontToDescendants@@YAXPEAUtagWND@@PEAUHFONT__@@@Z
pub unsafe fn SendMessageFontToDescendants(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x7b344);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECEnableDisableIME@@YAXPEAUtagED@@@Z
pub unsafe fn ECEnableDisableIME(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x7b698);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECImmSetCompositionFont@@YAXPEAUtagED@@@Z
pub unsafe fn ECImmSetCompositionFont(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x7bb78);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECIsCharNumeric@@YAHPEAUtagED@@K@Z
pub unsafe fn ECIsCharNumeric(p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x7bc48);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECNcDestroyHandler@@YAXPEAUtagWND@@PEAUtagED@@@Z
pub unsafe fn ECNcDestroyHandler(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x7bcd4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECResultStrHandler@@YAHPEAUtagED@@@Z
pub unsafe fn ECResultStrHandler(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7be14);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECSetCaretHandler@@YAXPEAUtagED@@@Z
pub unsafe fn ECSetCaretHandler(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x7bf48);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECSetPasswordChar@@YAXPEAUtagED@@I@Z
pub unsafe fn ECSetPasswordChar(p0: *mut ::core::ffi::c_void, p1: u32) -> () {
    let address = crate::resolve(0x7c094);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?EcImeGetDocFeedMax@@YAKPEAUtagED@@PEAD@Z
pub unsafe fn EcImeGetDocFeedMax(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x7c16c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?EcImeGetDocFeedMin@@YAKPEAUtagED@@PEAD@Z
pub unsafe fn EcImeGetDocFeedMin(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x7c1b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetNegABCwidthInfo@@YAHPEAUtagED@@PEAUHDC__@@@Z
pub unsafe fn GetNegABCwidthInfo(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7c48c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?HanjaKeyHandler@@YAHPEAUtagED@@@Z
pub unsafe fn HanjaKeyHandler(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7c55c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DbcsCombine@@YAGPEAUHWND__@@G@Z
pub unsafe fn DbcsCombine(p0: *mut ::core::ffi::c_void, p1: u16) -> u16 {
    let address = crate::resolve(0x7c684);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u16) -> u16 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECAdjustIchNext@@YAKPEAUtagED@@PEADK@Z
pub unsafe fn ECAdjustIchNext(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> u32 {
    let address = crate::resolve(0x7c720);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECAnsiPrev@@YAPEADPEAUtagED@@PEAD1@Z
pub unsafe fn ECAnsiPrev(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x7c780);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECCchInWidth@@YAKPEAUtagED@@PEAUHDC__@@PEADKHH@Z
pub unsafe fn ECCchInWidth(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: i32, p5: i32) -> u32 {
    let address = crate::resolve(0x7c7f8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, i32, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECClearText@@YAXPEAUtagED@@@Z
pub unsafe fn ECClearText(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x7c9a4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECCopy@@YAKPEAUtagED@@@Z
pub unsafe fn ECCopy(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x7c9f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECDoIMEMenuCommand@@YAHPEAUtagED@@HPEAUHWND__@@@Z
pub unsafe fn ECDoIMEMenuCommand(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7cb18);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECFindXORblks@@YAXPEAUtagBLOCK@@000@Z
pub unsafe fn ECFindXORblks(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x7cde0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECInOutReconversionMode@@YAXPEAUtagED@@H@Z
pub unsafe fn ECInOutReconversionMode(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x7ce4c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECIsAncestorActive@@YAHPEAUtagWND@@@Z
pub unsafe fn ECIsAncestorActive(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7cea0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECIsDBCSLeadByte@@YAHPEAUtagED@@E@Z
pub unsafe fn ECIsDBCSLeadByte(p0: *mut ::core::ffi::c_void, p1: u8) -> i32 {
    let address = crate::resolve(0x7cee0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u8) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ECMenu@@YAXPEAUHWND__@@PEAUtagED@@PEAUtagPOINT@@@Z
pub unsafe fn ECMenu(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x7cf20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetActualNegA@@YAIPEAUHDC__@@PEAUtagED@@HPEADKHPEAUSTRIPINFO@@@Z
pub unsafe fn GetActualNegA(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: *mut ::core::ffi::c_void, p4: u32, p5: i32, p6: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x7d5dc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, u32, i32, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?NextWordCallBack@@YAXPEAUtagED@@KHPEAK1@Z
pub unsafe fn NextWordCallBack(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x7d868);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLChangeSelection@@YAXPEAUtagED@@PEAUHDC__@@KK@Z
pub unsafe fn MLChangeSelection(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32) -> () {
    let address = crate::resolve(0x7d9f8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLChar@@YAXPEAUtagED@@KH@Z
pub unsafe fn MLChar(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32) -> () {
    let address = crate::resolve(0x7db1c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLEnsureCaretVisible@@YAHPEAUtagED@@@Z
pub unsafe fn MLEnsureCaretVisible(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7dd6c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLIchToXYPos@@YAXPEAUtagED@@PEAUHDC__@@KHPEAUtagPOINT@@@Z
pub unsafe fn MLIchToXYPos(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: i32, p4: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x7dec8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, i32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLKeyDown@@YAXPEAUtagED@@IH@Z
pub unsafe fn MLKeyDown(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32) -> () {
    let address = crate::resolve(0x7e134);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLKillFocus@@YAXPEAUtagED@@@Z
pub unsafe fn MLKillFocus(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x7e898);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLMouseMotion@@YAXPEAUtagED@@IIPEAUtagPOINT@@@Z
pub unsafe fn MLMouseMotion(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x7e950);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLMoveSelectionRestricted@@YAKPEAUtagED@@KH@Z
pub unsafe fn MLMoveSelectionRestricted(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32) -> u32 {
    let address = crate::resolve(0x7ecdc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLMoveSelectionRestricted@@YAKPEAUtagED@@KH@Z
pub unsafe fn SLMoveSelectionRestricted(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32) -> u32 {
    let address = crate::resolve(0x7ecdc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLPasteText@@YAKPEAUtagED@@@Z
pub unsafe fn MLPasteText(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x7ed78);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLReplaceSel@@YAXPEAUtagED@@PEAD@Z
pub unsafe fn MLReplaceSel(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x7eea0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLSetFocus@@YAXPEAUtagED@@@Z
pub unsafe fn MLSetFocus(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x7ef78);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLCalcStringWidth@@YAHPEAUtagED@@PEAUHDC__@@KK@Z
pub unsafe fn SLCalcStringWidth(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32) -> i32 {
    let address = crate::resolve(0x7f09c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLCalcXOffsetLeft@@YAHPEAUtagED@@PEAUHDC__@@K@Z
pub unsafe fn SLCalcXOffsetLeft(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x7f158);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLCalcXOffsetSpecial@@YAHPEAUtagED@@PEAUHDC__@@K@Z
pub unsafe fn SLCalcXOffsetSpecial(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x7f178);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLDrawLine@@YAXPEAUtagED@@PEAUHDC__@@HHKHH@Z
pub unsafe fn SLDrawLine(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32, p4: u32, p5: i32, p6: i32) -> () {
    let address = crate::resolve(0x7f26c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, u32, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLGetClipRect@@YAXPEAUtagED@@PEAUHDC__@@KHPEAUtagRECT@@@Z
pub unsafe fn SLGetClipRect(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: i32, p4: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x7f67c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, i32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLSetFocus@@YAXPEAUtagED@@@Z
pub unsafe fn SLSetFocus(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x7f7b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLGetLine@@YAJPEAUtagED@@KKPEAD@Z
pub unsafe fn MLGetLine(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7f89c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLInsertCrCrLf@@YAHPEAUtagED@@@Z
pub unsafe fn MLInsertCrCrLf(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7f944);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLSetHandle@@YAXPEAUtagED@@PEAX@Z
pub unsafe fn MLSetHandle(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x7fb68);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLSetSelection@@YAXPEAUtagED@@HKK@Z
pub unsafe fn MLSetSelection(p0: *mut ::core::ffi::c_void, p1: i32, p2: u32, p3: u32) -> () {
    let address = crate::resolve(0x7fc2c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, u32, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLSetTabStops@@YAHPEAUtagED@@IPEAH@Z
pub unsafe fn MLSetTabStops(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7fd34);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MLStripCrCrLf@@YAXPEAUtagED@@@Z
pub unsafe fn MLStripCrCrLf(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x7fe8c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SLCreate@@YAJPEAUtagED@@PEAUtagCREATESTRUCTW@@@Z
pub unsafe fn SLCreate(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7ff70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ExtractIconFromBMP@@YAIPEAGHHHPEAPEAUHICON__@@I@Z
pub unsafe fn ExtractIconFromBMP(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: i32, p4: *mut ::core::ffi::c_void, p5: u32) -> u32 {
    let address = crate::resolve(0x80050);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, i32, *mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ApplyFreeDataHandle@@YAHPEAX@Z
pub unsafe fn ApplyFreeDataHandle(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x80400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CopyBitmap@@YAPEAUHBITMAP__@@PEAU1@@Z
pub unsafe fn CopyBitmap(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x8044c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CopyDDEData@@YAPEAXPEAXH@Z
pub unsafe fn CopyDDEData(p0: *mut ::core::ffi::c_void, p1: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x805dc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CopyPalette@@YAPEAUHPALETTE__@@PEAU1@@Z
pub unsafe fn CopyPalette(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x807cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InternalFreeDataHandle@@YAHPEAUHDDEDATA__@@H@Z
pub unsafe fn InternalFreeDataHandle(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x808d8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?HelpMenu@@YAIPEAUHWND__@@PEAUtagPOINT@@@Z
pub unsafe fn HelpMenu(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x80ed8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LaunchHelp@@YAHK@Z
pub unsafe fn LaunchHelp(p0: u32) -> i32 {
    let address = crate::resolve(0x80f74);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ParseInstSpecificAtom@@YAPEAUHWND__@@GPEAG@Z
pub unsafe fn ParseInstSpecificAtom(p0: u16, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x81620);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u16, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?<lambda_invoker_cdecl>@<lambda_152aa9d2a3a0648fa2fa7fcef514b376>@@CA@PEAX@Z
pub unsafe fn lambda_152aa9d2a3a0648fa2fa7fcef514b376_lambda_invoker_cdecl(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x81810);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?<lambda_invoker_cdecl>@<lambda_1ad7ecfab602a777ecf020873216a663>@@CA@PEAX@Z
pub unsafe fn lambda_1ad7ecfab602a777ecf020873216a663_lambda_invoker_cdecl(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x81840);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?<lambda_invoker_cdecl>@<lambda_5035b992506f4af81a770c5842624510>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
pub unsafe fn lambda_5035b992506f4af81a770c5842624510_lambda_invoker_cdecl(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x81870);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?<lambda_invoker_cdecl>@<lambda_d51448ba32f8ef42e59400edd4566183>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
pub unsafe fn lambda_d51448ba32f8ef42e59400edd4566183_lambda_invoker_cdecl(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x818e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?<lambda_invoker_cdecl>@<lambda_fee8cea507d2413a58be13acfb66740a>@@CA@PEAX@Z
pub unsafe fn lambda_fee8cea507d2413a58be13acfb66740a_lambda_invoker_cdecl(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x81940);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LBCalcAllocNeeded@@YAHPEAUtagLBIV@@HPEAI@Z
pub unsafe fn LBCalcAllocNeeded(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x85de0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LBlstrcmpi@@YAHPEAG0K@Z
pub unsafe fn LBlstrcmpi(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x85e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBBinarySearchString@@YAHPEAUtagLBIV@@PEAG@Z
pub unsafe fn xxxLBBinarySearchString(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x85eec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBInitStorage@@YAJPEAUtagLBIV@@HHH@Z
pub unsafe fn xxxLBInitStorage(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: i32) -> i32 {
    let address = crate::resolve(0x86030);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBResetContent@@YAHPEAUtagLBIV@@@Z
pub unsafe fn xxxLBResetContent(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x860e4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBSetCount@@YAHPEAUtagLBIV@@H@Z
pub unsafe fn xxxLBSetCount(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x86190);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBoxCtlDelete@@YAHPEAUtagLBIV@@H@Z
pub unsafe fn xxxLBoxCtlDelete(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x8632c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LBGetDC@@YAHPEAUtagLBIV@@@Z
pub unsafe fn LBGetDC(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x8663c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LBGetItemRect@@YAHPEAUtagLBIV@@HPEAUtagRECT@@@Z
pub unsafe fn LBGetItemRect(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x86688);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LBGetScrollFlags@@YAKPEAUtagLBIV@@K@Z
pub unsafe fn LBGetScrollFlags(p0: *mut ::core::ffi::c_void, p1: u32) -> u32 {
    let address = crate::resolve(0x86838);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LBReleaseDC@@YAXPEAUtagLBIV@@@Z
pub unsafe fn LBReleaseDC(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x868ac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LBoxGetSelItems@@YAHPEAUtagLBIV@@HHPEAH@Z
pub unsafe fn LBoxGetSelItems(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x86984);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetSelected@@YAXPEAUtagLBIV@@HHI@Z
pub unsafe fn SetSelected(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: u32) -> () {
    let address = crate::resolve(0x86a18);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxAlterHilite@@YAXPEAUtagLBIV@@HHHHH@Z
pub unsafe fn xxxAlterHilite(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: i32, p4: i32, p5: i32) -> () {
    let address = crate::resolve(0x86aac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, i32, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxCaretDestroy@@YAXPEAUtagLBIV@@@Z
pub unsafe fn xxxCaretDestroy(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x86c5c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBBlockHilite@@YAXPEAUtagLBIV@@HH@Z
pub unsafe fn xxxLBBlockHilite(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> () {
    let address = crate::resolve(0x86cc8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBButtonUp@@YAXPEAUtagLBIV@@I@Z
pub unsafe fn xxxLBButtonUp(p0: *mut ::core::ffi::c_void, p1: u32) -> () {
    let address = crate::resolve(0x86d94);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBSelRange@@YAXPEAUtagLBIV@@HHH@Z
pub unsafe fn xxxLBSelRange(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: i32) -> () {
    let address = crate::resolve(0x86f10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBSetSel@@YAJPEAUtagLBIV@@HH@Z
pub unsafe fn xxxLBSetSel(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> i32 {
    let address = crate::resolve(0x86fd8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBoxCtlCharInput@@YAXPEAUtagLBIV@@IH@Z
pub unsafe fn xxxLBoxCtlCharInput(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32) -> () {
    let address = crate::resolve(0x87230);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBoxCtlKeyInput@@YAXPEAUtagLBIV@@II@Z
pub unsafe fn xxxLBoxCtlKeyInput(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32) -> () {
    let address = crate::resolve(0x87548);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLBoxDrawItem@@YAXPEAUtagLBIV@@HIIPEAUtagRECT@@@Z
pub unsafe fn xxxLBoxDrawItem(p0: *mut ::core::ffi::c_void, p1: i32, p2: u32, p3: u32, p4: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x87ca0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, u32, u32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxSetISelBase@@YAXPEAUtagLBIV@@H@Z
pub unsafe fn xxxSetISelBase(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x87d98);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ChopText@@YAPEAGPEAUtagWND@@HPEAG@Z
pub unsafe fn ChopText(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x886b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DlgDirSelectHelper@@YAHPEAGHPEAUHWND__@@@Z
pub unsafe fn DlgDirSelectHelper(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x88894);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LB_CreateLBLine@@YAXPEAU_WIN32_FIND_DATAW@@PEAG@Z
pub unsafe fn LB_CreateLBLine(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x88a60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxDlgDirListHelper@@YAHPEAUtagWND@@PEAGPEAEHHIH@Z
pub unsafe fn xxxDlgDirListHelper(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32, p4: i32, p5: u32, p6: i32) -> i32 {
    let address = crate::resolve(0x88b64);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, u32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLbDir@@YAHPEAUtagLBIV@@IPEAG@Z
pub unsafe fn xxxLbDir(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x890b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxLbInsertFile@@YAHPEAUtagLBIV@@PEAG@Z
pub unsafe fn xxxLbInsertFile(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x89358);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LBCalcItemRowsAndColumns@@YAXPEAUtagLBIV@@@Z
pub unsafe fn LBCalcItemRowsAndColumns(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x89698);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LBSetTabStops@@YAHPEAUtagLBIV@@IPEAH@Z
pub unsafe fn LBSetTabStops(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x8971c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LBCalcVarITopScrollAmt@@YAHPEAUtagLBIV@@HH@Z
pub unsafe fn LBCalcVarITopScrollAmt(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> i32 {
    let address = crate::resolve(0x8982c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LBGetVariableHeightItemHeight@@YAHPEAUtagLBIV@@H@Z
pub unsafe fn LBGetVariableHeightItemHeight(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x898bc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LBPage@@YAHPEAUtagLBIV@@HH@Z
pub unsafe fn LBPage(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> i32 {
    let address = crate::resolve(0x89914);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MDIActivateDlgSize@@YAXPEAUHWND__@@HH@Z
pub unsafe fn MDIActivateDlgSize(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> () {
    let address = crate::resolve(0x89f28);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxInitActivateDlg@@YAXPEAUHWND__@@PEAUtagWND@@@Z
pub unsafe fn xxxInitActivateDlg(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x8a108);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ArrangeWindows@@YAGPEAUHWND__@@IPEBUtagRECT@@IPEBQEAU1@P6AHPEAUHMONITOR__@@PEAUHDC__@@PEAU2@_J@Z@Z
pub unsafe fn ArrangeWindows(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> u16 {
    let address = crate::resolve(0x8a2bc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u16 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ByteOutsetRect@@YAXPEAUtagRECT@@@Z
pub unsafe fn ByteOutsetRect(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x8a4f4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ScrollMDIChildren@@YAXPEAUHWND__@@HIH@Z
pub unsafe fn ScrollMDIChildren(p0: *mut ::core::ffi::c_void, p1: i32, p2: u32, p3: i32) -> () {
    let address = crate::resolve(0x8a87c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, u32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UnmaximizeChildWindows@@YAHPEAUHWND__@@@Z
pub unsafe fn UnmaximizeChildWindows(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x8a9fc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ValidatePositionableWindow@@YAPEAUtagWND@@PEAUHWND__@@PEAU1@1KPEAUtagMONITOR@@PEAK@Z
pub unsafe fn ValidatePositionableWindow(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x8ab98);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0tagMNIDROPTARGET@@QEAA@XZ
pub unsafe fn tagMNIDROPTARGET_tagMNIDROPTARGET() -> () {
    let address = crate::resolve(0x8afc0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@tagMNIDROPTARGET@@UEAAKXZ
pub unsafe fn tagMNIDROPTARGET_AddRef(this: *mut tagMNIDROPTARGET) -> u32 {
    let address = crate::resolve(0x8aff0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tagMNIDROPTARGET) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?DragLeave@tagMNIDROPTARGET@@UEAAJXZ
pub unsafe fn tagMNIDROPTARGET_DragLeave(this: *mut tagMNIDROPTARGET) -> i32 {
    let address = crate::resolve(0x8b040);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tagMNIDROPTARGET) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@tagMNIDROPTARGET@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn tagMNIDROPTARGET_QueryInterface(this: *mut tagMNIDROPTARGET, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x8b270);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tagMNIDROPTARGET, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@tagMNIDROPTARGET@@UEAAKXZ
pub unsafe fn tagMNIDROPTARGET_Release(this: *mut tagMNIDROPTARGET) -> u32 {
    let address = crate::resolve(0x8b2f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tagMNIDROPTARGET) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MonitorConv@@YAXPEAUtagCONV_INFO@@H@Z
pub unsafe fn MonitorConv(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x8b420);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MonitorLink@@YAXPEAUtagCL_INSTANCE_INFO@@HHGGGGHPEAUHCONV__@@1@Z
pub unsafe fn MonitorLink(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: u16, p4: u16, p5: u16, p6: u16, p7: i32, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x8b564);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, u16, u16, u16, u16, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MonitorStringHandle@@YAXPEAUtagCL_INSTANCE_INFO@@PEAUHSZ__@@K@Z
pub unsafe fn MonitorStringHandle(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> () {
    let address = crate::resolve(0x8b6e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CreateLogSource@@YAJXZ
pub unsafe fn CreateLogSource() -> i32 {
    let address = crate::resolve(0x8b84c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?EndTaskModalDialog@@YAXPEAUHWND__@@@Z
pub unsafe fn EndTaskModalDialog(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x8b9ac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ErrorMessageInst@@YAHPEAU_MSGBOXDATA@@@Z
pub unsafe fn ErrorMessageInst(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x8ba24);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LogMessageBox@@YAHPEAU_ERROR_ELEMENT@@@Z
pub unsafe fn LogMessageBox(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x8bd10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MB_CopyToClipboard@@YAXPEAUHWND__@@@Z
pub unsafe fn MB_CopyToClipboard(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x8bea4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SendHelpMessage@@YAXPEAUHWND__@@HHPEAXKP6AXPEAUtagHELPINFO@@@Z@Z
pub unsafe fn SendHelpMessage(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: *mut ::core::ffi::c_void, p4: u32, p5: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x8c0e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?StartTaskModalDialog@@YAXPEAUHWND__@@@Z
pub unsafe fn StartTaskModalDialog(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x8c16c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RealDrawCaption@@YAHPEAUHWND__@@PEAUHDC__@@PEBUtagRECT@@I@Z
pub unsafe fn RealDrawCaption(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32) -> i32 {
    let address = crate::resolve(0x8c880);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?EnterReaderMode@@YAHPEAUtagREADERMODE@@@Z
pub unsafe fn EnterReaderMode(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x8d128);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FScrollEnabled@@YAHPEAUtagWND@@H@Z
pub unsafe fn FScrollEnabled(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x8d27c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ReaderFeedback@@YAXPEAUtagWND@@PEAUtagREADERINFO@@@Z
pub unsafe fn ReaderFeedback(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x8d2cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsActiveSessionCountLimited@@YA_NXZ
pub unsafe fn IsActiveSessionCountLimited() -> bool {
    let address = crate::resolve(0x8d454);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> bool = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ParseReasonCode@@YAHPEAGPEAK@Z
pub unsafe fn ParseReasonCode(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x8d524);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RealEnableScrollBar@@YAHPEAUHWND__@@II@Z
pub unsafe fn RealEnableScrollBar(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32) -> i32 {
    let address = crate::resolve(0x8d970);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?CalcTrackDragRect@Scrollbar@@YAXPEAUtagSBTRACK@@@Z
pub unsafe fn Scrollbar_CalcTrackDragRect(this: *mut Scrollbar, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x8e5d8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Scrollbar, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?ContScroll@Scrollbar@@YAXPEAUtagWND@@H@Z
pub unsafe fn Scrollbar_ContScroll(this: *mut Scrollbar, p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x8e750);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Scrollbar, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?DoScroll@Scrollbar@@YAXPEAUtagWND@@0HHHH@Z
pub unsafe fn Scrollbar_DoScroll(this: *mut Scrollbar, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32, p4: i32, p5: i32) -> () {
    let address = crate::resolve(0x8e918);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Scrollbar, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, i32, i32) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5)
}

/// Method | PDB Internal | ABI __cdecl | ?DrawInvertScrollArea@Scrollbar@@YAXPEAUtagWND@@PEAUtagSBTRACK@@HI@Z
pub unsafe fn Scrollbar_DrawInvertScrollArea(this: *mut Scrollbar, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: u32) -> () {
    let address = crate::resolve(0x8ecc0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Scrollbar, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, u32) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?DrawSize@Scrollbar@@YAXPEAUtagWND@@PEAUHDC__@@HH@Z
pub unsafe fn Scrollbar_DrawSize(this: *mut Scrollbar, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32) -> () {
    let address = crate::resolve(0x8ef14);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Scrollbar, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?DrawThumb@Control@Scrollbar@@YAXPEAUtagSBWND@@H@Z
pub unsafe fn Scrollbar_Control_DrawThumb(this: *mut Scrollbar_Control, p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x8f090);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Scrollbar_Control, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?EnableArrows@Control@Scrollbar@@YAHPEAUtagWND@@I@Z
pub unsafe fn Scrollbar_Control_EnableArrows(this: *mut Scrollbar_Control, p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x8f184);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Scrollbar_Control, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetDisableFlags@NonClient@Scrollbar@@YAIPEAUtagWND@@H@Z
pub unsafe fn Scrollbar_NonClient_GetDisableFlags(this: *mut Scrollbar_NonClient, p0: *mut ::core::ffi::c_void, p1: i32) -> u32 {
    let address = crate::resolve(0x8f290);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Scrollbar_NonClient, *mut ::core::ffi::c_void, i32) -> u32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?InvertScrollHilite@Scrollbar@@YAXPEAUtagWND@@PEAUtagSBTRACK@@@Z
pub unsafe fn Scrollbar_InvertScrollHilite(this: *mut Scrollbar, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x8f4a8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Scrollbar, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?MoveThumb@Scrollbar@@YAXPEAUtagWND@@PEAUtagSBCALC@@HH@Z
pub unsafe fn Scrollbar_MoveThumb(this: *mut Scrollbar, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32) -> () {
    let address = crate::resolve(0x8f5a8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Scrollbar, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?RecalcTrackRect@Scrollbar@@YAXPEAUtagSBTRACK@@@Z
pub unsafe fn Scrollbar_RecalcTrackRect(this: *mut Scrollbar, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x8f868);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Scrollbar, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?SBPosFromPx@Scrollbar@@YAHQEAUtagSBCALC@@H@Z
pub unsafe fn Scrollbar_SBPosFromPx(this: *mut Scrollbar, p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x8f9f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Scrollbar, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetCaretPosition@Control@Scrollbar@@YAXPEAUtagSBWND@@@Z
pub unsafe fn Scrollbar_Control_SetCaretPosition(this: *mut Scrollbar_Control, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x8faec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Scrollbar_Control, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Setup@Control@Scrollbar@@YAXPEAUtagSBWND@@@Z
pub unsafe fn Scrollbar_Control_Setup(this: *mut Scrollbar_Control, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x8fb90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Scrollbar_Control, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxNextAniIconStep@@YAXPEAUtagSTAT@@@Z
pub unsafe fn xxxNextAniIconStep(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x91e8c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?xxxStaticLoadImage@@YAXPEAUtagSTAT@@PEAG@Z
pub unsafe fn xxxStaticLoadImage(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x91f54);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AllocAndSetDDEData@@YAPEAXPEAEKGG@Z
pub unsafe fn AllocAndSetDDEData(p0: *mut ::core::ffi::c_void, p1: u32, p2: u16, p3: u16) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x920d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u16, u16) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ClStartAdvise@@YAHPEAUtagXACT_INFO@@@Z
pub unsafe fn ClStartAdvise(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x92b24);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ClStartExecute@@YAHPEAUtagXACT_INFO@@@Z
pub unsafe fn ClStartExecute(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x92c18);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ClStartPoke@@YAHPEAUtagXACT_INFO@@@Z
pub unsafe fn ClStartPoke(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x92cc0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ClStartRequest@@YAHPEAUtagXACT_INFO@@@Z
pub unsafe fn ClStartRequest(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x92d58);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ClStartUnadvise@@YAHPEAUtagXACT_INFO@@@Z
pub unsafe fn ClStartUnadvise(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x92df0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CloseTransaction@@YAXPEAUtagCONV_INFO@@G@Z
pub unsafe fn CloseTransaction(p0: *mut ::core::ffi::c_void, p1: u16) -> () {
    let address = crate::resolve(0x92edc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u16) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ExtractDDEDataInfo@@YAHPEAXPEAG1@Z
pub unsafe fn ExtractDDEDataInfo(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x92f70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TransactionComplete@@YAHPEAUtagXACT_INFO@@PEAUHDDEDATA__@@@Z
pub unsafe fn TransactionComplete(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x9396c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DeleteLinkCount@@YAXPEAUtagCL_INSTANCE_INFO@@PEAUtagLINK_COUNT@@@Z
pub unsafe fn DeleteLinkCount(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x94078);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AbandonTransaction@@YAXPEAUtagCONV_INFO@@PEAUtagXACT_INFO@@@Z
pub unsafe fn AbandonTransaction(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x94680);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ValidateTransaction@@YAHPEAUHCONV__@@PEAXPEAPEAUtagCONV_INFO@@PEAPEAUtagXACT_INFO@@@Z
pub unsafe fn ValidateTransaction(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x946a8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?dummyCtfImmTIMActivate@@YAJPEAUHKL__@@K@Z
pub unsafe fn dummyCtfImmTIMActivate(p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x94f50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?AddObserver@ClientWindowInfoClass@@SA_NAEBUClientWindowInfoObserver@1@@Z
pub unsafe fn ClientWindowInfoClass_AddObserver(p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x95254);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?CleanupClientWndInfo@ClientWindowInfoClass@@SAXPEAUtagCLIENTWNDINFO@@@Z
pub unsafe fn ClientWindowInfoClass_CleanupClientWndInfo(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x952ac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?InitializeClientWndInfo@ClientWindowInfoClass@@SA_NPEAUtagCLIENTWNDINFO@@@Z
pub unsafe fn ClientWindowInfoClass_InitializeClientWndInfo(p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x952f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(p0)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0_SHAREDPROP@@QEAA@XZ
pub unsafe fn SHAREDPROP_SHAREDPROP() -> () {
    let address = crate::resolve(0x9543c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Operator | PDB Internal | ABI __cdecl | ??EHashTableIter@?$HashTable@_N@@QEAAAEAU01@XZ
pub unsafe fn HashTable_bool__HashTableIter_operator(this: *mut HashTable_bool__HashTableIter) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x95454);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut HashTable_bool__HashTableIter) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

/// Operator | PDB Internal | ABI __cdecl | ??_V_SHAREDPROP@@SAXPEAX@Z
pub unsafe fn SHAREDPROP_operator_delete(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x955fc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Cleanup@?$HashTable@PEAX@@QEAAXXZ
pub unsafe fn HashTable_void_Cleanup(this: *mut HashTable_void) -> () {
    let address = crate::resolve(0x95620);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut HashTable_void) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Cleanup@?$HashTable@_N@@QEAAXXZ
pub unsafe fn HashTable_bool_Cleanup(this: *mut HashTable_bool) -> () {
    let address = crate::resolve(0x95620);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut HashTable_bool) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?CleanupWinpropManager@UserWindowPropMangerClassA@@SAXXZ
pub unsafe fn UserWindowPropMangerClassA_CleanupWinpropManager() -> () {
    let address = crate::resolve(0x956dc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ?Delete@?$HashTable@PEAX@@QEAAXAEAUHashTableIter@1@@Z
pub unsafe fn HashTable_void_Delete(this: *mut HashTable_void, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x957f8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut HashTable_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetUserWindowProp@UserWindowPropMangerClassA@@SAPEAXPEAUtagWND@@PEBD@Z
pub unsafe fn UserWindowPropMangerClassA_GetUserWindowProp(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x95844);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Init@?$HashTable@_N@@QEAA_NXZ
pub unsafe fn HashTable_bool_Init(this: *mut HashTable_bool) -> bool {
    let address = crate::resolve(0x959c8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut HashTable_bool) -> bool = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?InitPropListForWnd@UserWindowPropMangerClassA@@CA_NPEAUtagCLIENTWNDINFO@@@Z
pub unsafe fn UserWindowPropMangerClassA_InitPropListForWnd(p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x959f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?InitWinpropManager@UserWindowPropMangerClassA@@SAXXZ
pub unsafe fn UserWindowPropMangerClassA_InitWinpropManager() -> () {
    let address = crate::resolve(0x95a7c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsSharedProp@UserWindowPropMangerClassA@@AEAAGPEBD@Z
pub unsafe fn UserWindowPropMangerClassA_IsSharedProp(this: *mut UserWindowPropMangerClassA, p0: *mut ::core::ffi::c_void) -> u16 {
    let address = crate::resolve(0x95c78);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut UserWindowPropMangerClassA, *mut ::core::ffi::c_void) -> u16 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?RemoveUserWindowProp@UserWindowPropMangerClassA@@SAPEAXPEAUtagWND@@PEBD@Z
pub unsafe fn UserWindowPropMangerClassA_RemoveUserWindowProp(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x95d50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?CleanupPropListForWnd@UserWindowPropMangerClassW@@CA_NPEAUtagCLIENTWNDINFO@@@Z
pub unsafe fn UserWindowPropMangerClassW_CleanupPropListForWnd(p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x960c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?CleanupWinpropManager@UserWindowPropMangerClassW@@SAXXZ
pub unsafe fn UserWindowPropMangerClassW_CleanupWinpropManager() -> () {
    let address = crate::resolve(0x96148);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetUserWindowProp@UserWindowPropMangerClassW@@SAPEAXPEAUtagWND@@PEBG@Z
pub unsafe fn UserWindowPropMangerClassW_GetUserWindowProp(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x96264);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?InitPropListForWnd@UserWindowPropMangerClassW@@CA_NPEAUtagCLIENTWNDINFO@@@Z
pub unsafe fn UserWindowPropMangerClassW_InitPropListForWnd(p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x963f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?InitWinpropManager@UserWindowPropMangerClassW@@SAXXZ
pub unsafe fn UserWindowPropMangerClassW_InitWinpropManager() -> () {
    let address = crate::resolve(0x96540);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ?InitWinpropManagerInSecondPhase@UserWindowPropMangerClassW@@AEAAXXZ
pub unsafe fn UserWindowPropMangerClassW_InitWinpropManagerInSecondPhase(this: *mut UserWindowPropMangerClassW) -> () {
    let address = crate::resolve(0x96614);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut UserWindowPropMangerClassW) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?RemoveUserWindowProp@UserWindowPropMangerClassW@@SAPEAXPEAUtagWND@@PEBG@Z
pub unsafe fn UserWindowPropMangerClassW_RemoveUserWindowProp(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x966b8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?<lambda_invoker_cdecl>@<lambda_0374aa0a5d1201b2358c6bce99369c58>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
pub unsafe fn lambda_0374aa0a5d1201b2358c6bce99369c58_lambda_invoker_cdecl(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x96ac0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?<lambda_invoker_cdecl>@<lambda_aa194dc0bf891154933407eb98fb868a>@@CA@PEAX@Z
pub unsafe fn lambda_aa194dc0bf891154933407eb98fb868a_lambda_invoker_cdecl(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x96ad0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AddInputSinkToVisual@@YAJPEAUIVisualInternal@Internal@Composition@UI@Windows@@PEAPEAX@Z
pub unsafe fn AddInputSinkToVisual(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x96b34);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CreatePalmRejectionDelayZoneInternal@@YAJPEAUIVisualInternal@Internal@Composition@UI@Windows@@PEBUtagRECT@@01HPEAK@Z
pub unsafe fn CreatePalmRejectionDelayZoneInternal(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: i32, p5: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x96c48);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// Method | PDB Internal | ABI __cdecl | ?InternalRelease@?$ComPtr@UIVisual@Composition@UI@Windows@@@WRL@Microsoft@@IEAAKXZ
pub unsafe fn Microsoft_WRL_ComPtr_struct_Windows__UI__Composition__IVisual_InternalRelease(this: *mut Microsoft_WRL_ComPtr_struct_Windows__UI__Composition__IVisual) -> u32 {
    let address = crate::resolve(0x971c8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_ComPtr_struct_Windows__UI__Composition__IVisual) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?InternalRelease@?$ComPtr@UIVisualInternal@Internal@Composition@UI@Windows@@@WRL@Microsoft@@IEAAKXZ
pub unsafe fn Microsoft_WRL_ComPtr_struct_Windows__UI__Composition__Internal__IVisualInternal_InternalRelease(this: *mut Microsoft_WRL_ComPtr_struct_Windows__UI__Composition__Internal__IVisualInternal) -> u32 {
    let address = crate::resolve(0x971c8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_ComPtr_struct_Windows__UI__Composition__Internal__IVisualInternal) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetVideoTimeout@@YAHK@Z
pub unsafe fn SetVideoTimeout(p0: u32) -> i32 {
    let address = crate::resolve(0x9826c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CopyLogFontAtoW@@YAXPEAUtagLOGFONTW@@PEAUtagLOGFONTA@@@Z
pub unsafe fn CopyLogFontAtoW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x99128);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0DXGADAPTERSOURCEHASH@@QEAA@XZ
pub unsafe fn DXGADAPTERSOURCEHASH_DXGADAPTERSOURCEHASH() -> () {
    let address = crate::resolve(0x99358);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ?FindAdapterAndSourceForHash@DXGADAPTERSOURCEHASH@@QEAAJIPEAU_LUID@@PEAI@Z
pub unsafe fn DXGADAPTERSOURCEHASH_FindAdapterAndSourceForHash(this: *mut DXGADAPTERSOURCEHASH, p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x994b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut DXGADAPTERSOURCEHASH, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?FindHashForAdapterAndSource@DXGADAPTERSOURCEHASH@@QEAAJPEBU_LUID@@IPEAI@Z
pub unsafe fn DXGADAPTERSOURCEHASH_FindHashForAdapterAndSource(this: *mut DXGADAPTERSOURCEHASH, p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x9954c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut DXGADAPTERSOURCEHASH, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AddNextContiguousRectangle@@YAPEAPEAUtagRECT@@PEAPEAU1@0I@Z
pub unsafe fn AddNextContiguousRectangle(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x9fc58);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RemoveGaps@@YAHPEAUtagRECT@@I@Z
pub unsafe fn RemoveGaps(p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x9fe78);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RemoveOverlap@@YAPEAUtagRECT@@PEAU1@00@Z
pub unsafe fn RemoveOverlap(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xa0024);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DrawScrollArrow@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z
pub unsafe fn DrawScrollArrow(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0xa0358);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FillTriangle@@YAHPEAUHDC__@@PEAUtagRECT@@PEAUHBRUSH__@@I@Z
pub unsafe fn FillTriangle(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32) -> i32 {
    let address = crate::resolve(0xa0388);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UserTextOutWInternal@@YAHPEAUHDC__@@HHPEBGIK@Z
pub unsafe fn UserTextOutWInternal(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: *mut ::core::ffi::c_void, p4: u32, p5: u32) -> i32 {
    let address = crate::resolve(0xa0430);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, *mut ::core::ffi::c_void, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

