/*
 * XREFs of ?GetImageForMonitor@CWallpaperRenderer@@QAEJHPAGI@Z @ 0x69C8C019
 * Callers:
 *     ?GetWallpaper@CDesktopWallpaper@@UAGJPBGPAPAG@Z @ 0x69C88AF0 (-GetWallpaper@CDesktopWallpaper@@UAGJPBGPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?GetPath@CTranscodedImage@@UBEJPAGI@Z @ 0x69C8C4D0 (-GetPath@CTranscodedImage@@UBEJPAGI@Z.c)
 */

int __thiscall CWallpaperRenderer::GetImageForMonitor(
        CWallpaperRenderer *this,
        int i,
        unsigned __int16 *i_4,
        unsigned int a4)
{
  int result; // eax
  struct _DPA **v6; // esi
  struct _DPA *v7; // ecx
  int v8; // esi
  CTranscodedImage *Ptr; // eax
  int v10; // edi
  INT_PTR v11; // [esp-4h] [ebp-10h]

  result = -2147467259;
  v6 = (struct _DPA **)*((_DWORD *)this + 2);
  if ( !v6 || i < 0 )
    goto LABEL_8;
  v7 = *v6;
  v8 = 0;
  if ( v7 )
    v8 = *(_DWORD *)v7;
  if ( i >= v8
    || (LODWORD(v11) = i,
        Ptr = (CTranscodedImage *)g_pfn_DPA_GetPtr(v7, v11),
        result = CTranscodedImage::GetPath(Ptr, i_4, 0x104u),
        result < 0)
    || !*i_4 )
  {
LABEL_8:
    v10 = *((_DWORD *)this + 1);
    if ( v10 )
      return (*(int (__thiscall **)(int, unsigned __int16 *, int))(*(_DWORD *)v10 + 16))(v10, i_4, 260);
  }
  return result;
}
