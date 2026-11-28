/*
 * XREFs of ?GetImageAt@CWallpaperRenderer@@QAEJHPAGI@Z @ 0x69C8BEE8
 * Callers:
 *     ?_WriteImages@CDesktopWallpaper@@AAEJPAUIStream@@@Z @ 0x69C8A340 (-_WriteImages@CDesktopWallpaper@@AAEJPAUIStream@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?GetPath@CTranscodedImage@@UBEJPAGI@Z @ 0x69C8C4D0 (-GetPath@CTranscodedImage@@UBEJPAGI@Z.c)
 */

int __thiscall CWallpaperRenderer::GetImageAt(CWallpaperRenderer *this, int a2, unsigned __int16 *a3, unsigned int a4)
{
  HDPA *v4; // edx
  CTranscodedImage *Ptr; // eax
  INT_PTR _FFFFFFFC; // [esp-4h] [ebp-4h]

  v4 = (HDPA *)*((_DWORD *)this + 2);
  if ( !v4 || a2 <= 0 )
    return (*(int (__thiscall **)(_DWORD, unsigned __int16 *, int))(**((_DWORD **)this + 1) + 16))(
             *((_DWORD *)this + 1),
             a3,
             260);
  LODWORD(_FFFFFFFC) = a2 - 1;
  Ptr = (CTranscodedImage *)g_pfn_DPA_GetPtr(*v4, _FFFFFFFC);
  return CTranscodedImage::GetPath(Ptr, a3, 0x104u);
}
