/*
 * XREFs of ?GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z @ 0x180500758
 * Callers:
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x1804F5180 (-GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x180500DC0 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 */

__int64 __fastcall CWallpaperRenderer::GetImageForMonitor(CWallpaperRenderer *this, int a2, unsigned __int16 *a3)
{
  INT_PTR v4; // r9
  struct _DPA **v5; // rcx
  __int64 result; // rax
  struct _DPA *v8; // rcx
  int v9; // edx
  CTranscodedImage *Ptr; // rax
  __int64 v11; // rcx

  v4 = a2;
  v5 = (struct _DPA **)*((_QWORD *)this + 2);
  result = 2147500037LL;
  if ( !v5
    || a2 < 0
    || ((v8 = *v5) == 0LL ? (v9 = 0) : (v9 = *(_DWORD *)v8),
        (int)v4 >= v9
     || (Ptr = (CTranscodedImage *)g_pfn_DPA_GetPtr(v8, v4),
         result = CTranscodedImage::GetPath(Ptr, a3, 0x104u),
         (int)result < 0)
     || !*a3) )
  {
    v11 = *((_QWORD *)this + 1);
    if ( v11 )
      return (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, __int64, INT_PTR))(*(_QWORD *)v11 + 32LL))(
               v11,
               a3,
               260LL,
               v4);
  }
  return result;
}
