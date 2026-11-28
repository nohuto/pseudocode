/*
 * XREFs of ??1CWallpaperRenderer@@QEAA@XZ @ 0x18009B624
 * Callers:
 *     ??_GCDesktopWallpaper@@QEAAPEAXI@Z @ 0x1800A8804 (--_GCDesktopWallpaper@@QEAAPEAXI@Z.c)
 *     _CDesktopWallpaper::CDesktopWallpaper_::_1_::dtor$1 @ 0x180160FF7 (_CDesktopWallpaper--CDesktopWallpaper_--_1_--dtor$1.c)
 *     ?Release@CBasicWallpaperWindow@@UEAAKXZ @ 0x180501730 (-Release@CBasicWallpaperWindow@@UEAAKXZ.c)
 * Callees:
 *     ??_GCMultimonWallpaperState@@QEAAPEAXI@Z @ 0x18009B5E0 (--_GCMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ??_GCResolutionSpecificMemoryCachedImage@@UEAAPEAXI@Z @ 0x18009B740 (--_GCResolutionSpecificMemoryCachedImage@@UEAAPEAXI@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWallpaperRenderer::~CWallpaperRenderer(CWallpaperRenderer *this)
{
  HGDIOBJ *v2; // rdi
  HGDIOBJ *v3; // rsi
  __int64 v4; // rbp
  void (__fastcall ***v5)(_QWORD, __int64); // rcx
  CResolutionSpecificMemoryCachedImage *v6; // rcx
  _QWORD *v7; // rdi
  void *v8; // rcx
  struct _DPA **v9; // rcx
  __int64 v10; // rcx

  v2 = (HGDIOBJ *)((char *)this + 216);
  v3 = (HGDIOBJ *)((char *)this + 88);
  v4 = 16LL;
  do
  {
    if ( *v3 )
      DeleteObject(*v3);
    if ( *v2 )
      DeleteObject(*v2);
    ++v3;
    v2 += 2;
    --v4;
  }
  while ( v4 );
  v5 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 1);
  if ( v5 )
    (**v5)(v5, 1LL);
  v6 = (CResolutionSpecificMemoryCachedImage *)*((_QWORD *)this + 8);
  if ( v6 )
    CResolutionSpecificMemoryCachedImage::`scalar deleting destructor'(v6, 1u);
  if ( *(_QWORD *)this )
    CZeroInitNew::operator delete(*(void **)this, (const struct std::nothrow_t *)0x14);
  v7 = (_QWORD *)*((_QWORD *)this + 10);
  if ( v7 )
  {
    DeleteCriticalSection(*((LPCRITICAL_SECTION *)this + 10));
    v8 = (void *)v7[9];
    if ( v8 )
      DeleteObject(v8);
    CZeroInitNew::operator delete(v7, (const struct std::nothrow_t *)0x50);
  }
  v9 = (struct _DPA **)*((_QWORD *)this + 2);
  if ( v9 )
    CMultimonWallpaperState::`scalar deleting destructor'(v9);
  v10 = *((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = 0LL;
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
}
