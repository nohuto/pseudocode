/*
 * XREFs of ?GetCurrentImages@CWallpaperRenderer@@QAEJJ@Z @ 0x69C8BD39
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IAEJIJ@Z @ 0x69C66610 (-_OnWallpaperUpdate@CDesktopBrowser@@IAEJIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsSameFile@CMemoryCachedImage@@SG_NPBG0@Z @ 0x69914C0F (-IsSameFile@CMemoryCachedImage@@SG_NPBG0@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?GetPath@CTranscodedImage@@UBEJPAGI@Z @ 0x69C8C4D0 (-GetPath@CTranscodedImage@@UBEJPAGI@Z.c)
 *     ?HasMonitorAt@CMultimonWallpaperState@@QAE_NH@Z @ 0x69C8C573 (-HasMonitorAt@CMultimonWallpaperState@@QAE_NH@Z.c)
 *     ?s_AutoFeaturesEnabled@CWallpaperRenderer@@SG_NW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x69C8F44B (-s_AutoFeaturesEnabled@CWallpaperRenderer@@SG_NW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 */

int __thiscall CWallpaperRenderer::GetCurrentImages(CWallpaperRenderer *this, int a2)
{
  _WORD *v3; // eax
  int v4; // edx
  int v5; // eax
  int **v6; // edx
  int v7; // ecx
  char v8; // al
  int v9; // esi
  int v10; // esi
  CTranscodedImage *Ptr; // edx
  int v12; // eax
  int v13; // ecx
  bool v14; // zf
  char v15; // al
  INT_PTR v17; // [esp-4h] [ebp-24h]
  char v18; // [esp+12h] [ebp-Eh]
  const WCHAR *v19; // [esp+14h] [ebp-Ch]
  char *v20; // [esp+18h] [ebp-8h]

  v18 = 1;
  v19 = 0;
  v20 = 0;
  *(_DWORD *)(a2 + 4) = 0;
  *(_BYTE *)(a2 + 8) = 0;
  if ( *(int *)a2 > 0 )
  {
    v3 = (_WORD *)*((_DWORD *)this + 1);
    if ( v3 )
    {
      if ( v3[10] )
      {
        (*(void (__thiscall **)(_WORD *, int, int))(*(_DWORD *)v3 + 16))(v3, *(_DWORD *)(a2 + 12) + 10, 260);
        v4 = *(_DWORD *)(a2 + 4);
        v5 = *(_DWORD *)(a2 + 12);
        v20 = (char *)(532 * v4 + v5 + 9);
        v19 = (const WCHAR *)(532 * v4 + v5 + 10);
        *(_DWORD *)(a2 + 4) = v4 + 1;
      }
    }
  }
  v6 = (int **)*((_DWORD *)this + 2);
  if ( !v6
    || (v7 = *((_DWORD *)this + 3), v7 == 5)
    || v7 == 1
    || *((_BYTE *)this + 32) && (unsigned __int8)CWallpaperRenderer::s_AutoFeaturesEnabled(v7) )
  {
LABEL_30:
    v8 = v18;
  }
  else
  {
    v8 = 0;
    v18 = 0;
    if ( *v6 )
      v9 = **v6;
    else
      v9 = 0;
    v10 = v9 - 1;
    if ( v10 >= 0 )
    {
      while ( 1 )
      {
        if ( *(_DWORD *)(a2 + 4) >= *(_DWORD *)a2 )
          goto LABEL_30;
        LODWORD(v17) = v10;
        Ptr = (CTranscodedImage *)g_pfn_DPA_GetPtr(**((HDPA **)this + 2), v17);
        if ( Ptr && *((_WORD *)Ptr + 10) )
        {
          if ( CTranscodedImage::GetPath(
                 Ptr,
                 (unsigned __int16 *)(532 * *(_DWORD *)(a2 + 4) + 10 + *(_DWORD *)(a2 + 12)),
                 0x104u) >= 0 )
          {
            *(_BYTE *)(532 * *(_DWORD *)(a2 + 4) + *(_DWORD *)(a2 + 12) + 9) = CMultimonWallpaperState::HasMonitorAt(
                                                                                 *((CMultimonWallpaperState **)this + 2),
                                                                                 v10);
            v12 = 532 * *(_DWORD *)(a2 + 4);
            v13 = *(_DWORD *)(a2 + 12);
            if ( !*(_BYTE *)(v12 + v13 + 9)
              || !v19
              || (v14 = !CMemoryCachedImage::IsSameFile(v19, (const WCHAR *)(v12 + v13 + 10)), v15 = 1, v14) )
            {
              v15 = 0;
            }
            ++*(_DWORD *)(a2 + 4);
            goto LABEL_25;
          }
        }
        else if ( CMultimonWallpaperState::HasMonitorAt(*((CMultimonWallpaperState **)this + 2), v10) )
        {
          v15 = 1;
LABEL_25:
          if ( v15 )
          {
            if ( v18 )
              *(_BYTE *)(a2 + 8) = 1;
            v18 = 1;
          }
        }
        if ( --v10 < 0 )
          goto LABEL_30;
      }
    }
  }
  if ( v20 )
    *v20 = v8;
  return 0;
}
