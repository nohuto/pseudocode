/*
 * XREFs of ??1CMemoryCachedImage@@UEAA@XZ @ 0x18009649C
 * Callers:
 *     ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z @ 0x180097CC4 (--_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ??_GCResolutionSpecificMemoryCachedImage@@UEAAPEAXI@Z @ 0x18009B740 (--_GCResolutionSpecificMemoryCachedImage@@UEAAPEAXI@Z.c)
 *     ??_ECTranscodedImage@@UEAAPEAXI@Z @ 0x1800D7210 (--_ECTranscodedImage@@UEAAPEAXI@Z.c)
 *     _CTranscodedImage::CTranscodedImage_::_1_::dtor$0 @ 0x180160E91 (_CTranscodedImage--CTranscodedImage_--_1_--dtor$0.c)
 *     ??1CTranscodedImage@@UEAA@XZ @ 0x1804FF4F8 (--1CTranscodedImage@@UEAA@XZ.c)
 *     ??_GCMemoryCachedImage@@UEAAPEAXI@Z @ 0x1804FF610 (--_GCMemoryCachedImage@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x180096008 (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMemoryCachedImage::~CMemoryCachedImage(CMemoryCachedImage *this)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx

  *(_QWORD *)this = &CMemoryCachedImage::`vftable';
  CMemoryCachedImage::Reset(this);
  v2 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 72);
  if ( v2 )
    (**v2)(v2, 1LL);
}
