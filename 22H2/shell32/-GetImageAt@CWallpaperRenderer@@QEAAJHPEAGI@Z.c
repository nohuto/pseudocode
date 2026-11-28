/*
 * XREFs of ?GetImageAt@CWallpaperRenderer@@QEAAJHPEAGI@Z @ 0x180500598
 * Callers:
 *     ?_WriteImages@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x1804F7450 (-_WriteImages@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 */

__int64 __fastcall CWallpaperRenderer::GetImageAt(CWallpaperRenderer *this, int a2, unsigned __int16 *a3)
{
  HDPA *v3; // r9
  CTranscodedImage *Ptr; // rax

  v3 = (HDPA *)*((_QWORD *)this + 2);
  if ( !v3 || a2 <= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64))(**((_QWORD **)this + 1) + 32LL))(
             *((_QWORD *)this + 1),
             a3,
             260LL);
  Ptr = (CTranscodedImage *)g_pfn_DPA_GetPtr(*v3, a2 - 1);
  return CTranscodedImage::GetPath(Ptr, a3, 0x104u);
}
