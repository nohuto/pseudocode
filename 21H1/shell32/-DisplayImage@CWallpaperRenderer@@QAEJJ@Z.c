/*
 * XREFs of ?DisplayImage@CWallpaperRenderer@@QAEJJ@Z @ 0x69C8B795
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IAEJIJ@Z @ 0x69C66610 (-_OnWallpaperUpdate@CDesktopBrowser@@IAEJIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SGPAGXZ @ 0x69909C08 (-s_GetTranscodedImagePath@CTranscodedImage@@SGPAGXZ.c)
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AAEXXZ @ 0x69909C29 (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AAEXXZ.c)
 *     ?ResetImages@CMultimonWallpaperState@@QAEXXZ @ 0x69909C48 (-ResetImages@CMultimonWallpaperState@@QAEXXZ.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SGJPAGI@Z @ 0x69909D2A (-s_GetWallpaperHelper@CWallpaperRenderer@@SGJPAGI@Z.c)
 *     ?IsSameFile@CMemoryCachedImage@@SG_NPBG0@Z @ 0x69914C0F (-IsSameFile@CMemoryCachedImage@@SG_NPBG0@Z.c)
 *     ?ReadPolicyForWallpaper@@YGHPAGK@Z @ 0x69914D3C (-ReadPolicyForWallpaper@@YGHPAGK@Z.c)
 *     ?s_AutoColorEnabled@CAutoColorization@@SG_NXZ @ 0x699166F8 (-s_AutoColorEnabled@CAutoColorization@@SG_NXZ.c)
 *     ?Invalidate@CWallpaperRenderer@@QAEX_N0@Z @ 0x699183A8 (-Invalidate@CWallpaperRenderer@@QAEX_N0@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QBE_NXZ @ 0x6996254E (-DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QBE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QBE_NXZ @ 0x69C8BAC0 (-DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QBE_NXZ.c)
 *     ?GetImageOrientation@CMultimonWallpaperState@@QBE?AW4IMAGE_ORIENTATION@@ABUtagSIZE@@_N@Z @ 0x69C8C0DF (-GetImageOrientation@CMultimonWallpaperState@@QBE-AW4IMAGE_ORIENTATION@@ABUtagSIZE@@_N@Z.c)
 *     ?IncrementStarvationCounts@CMultimonWallpaperState@@QAEXXZ @ 0x69C8C645 (-IncrementStarvationCounts@CMultimonWallpaperState@@QAEXXZ.c)
 *     ?IsLastUpdatedMonitorPrimary@CMultimonWallpaperState@@QBE_NXZ @ 0x69C8C705 (-IsLastUpdatedMonitorPrimary@CMultimonWallpaperState@@QBE_NXZ.c)
 *     ?ResetStarvationCounts@CMultimonWallpaperState@@QAEXXZ @ 0x69C8CBF5 (-ResetStarvationCounts@CMultimonWallpaperState@@QAEXXZ.c)
 *     ?UpdateNextMonitor@CMultimonWallpaperState@@QAEJPBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x69C8CED2 (-UpdateNextMonitor@CMultimonWallpaperState@@QAEJPBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WA.c)
 *     ?s_AutoFeaturesEnabled@CWallpaperRenderer@@SG_NW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x69C8F44B (-s_AutoFeaturesEnabled@CWallpaperRenderer@@SG_NW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SGJXZ @ 0x69C8F8C8 (-s_SetWallpaperToInternalFile@CWallpaperRenderer@@SGJXZ.c)
 */

int __thiscall CWallpaperRenderer::DisplayImage(CWallpaperRenderer *this, int a2)
{
  int v3; // esi
  int v4; // edi
  int v5; // edx
  CMultimonWallpaperState *v6; // edx
  int v7; // ecx
  int v8; // eax
  int v9; // ecx
  int v10; // edi
  int v11; // ecx
  int v12; // edi
  CMultimonWallpaperState *v13; // ecx
  const WCHAR *TranscodedImagePath; // eax
  int v15; // esi
  int v17; // [esp-8h] [ebp-650h]
  size_t v18; // [esp-4h] [ebp-64Ch]
  const unsigned __int16 *v19; // [esp+4h] [ebp-644h]
  bool v20; // [esp+Ch] [ebp-63Ch]
  int v21; // [esp+10h] [ebp-638h]
  char v22; // [esp+17h] [ebp-631h]
  _DWORD v23[2]; // [esp+18h] [ebp-630h] BYREF
  _BYTE v24[522]; // [esp+22h] [ebp-626h] BYREF
  unsigned int v25; // [esp+22Ch] [ebp-41Ch] BYREF
  int v26; // [esp+230h] [ebp-418h] BYREF
  WCHAR v27[260]; // [esp+234h] [ebp-414h] BYREF
  char v28[520]; // [esp+43Ch] [ebp-20Ch] BYREF

  v3 = a2;
  v4 = -2147467259;
  *((_BYTE *)this + 32) = 0;
  if ( *((_DWORD *)this + 1) && a2 && *(int *)a2 > 0 )
  {
    *(_DWORD *)(a2 + 4) = 1;
    *(_BYTE *)(a2 + 9) = 1;
    if ( !ReadPolicyForWallpaper(v28, (unsigned __int16 *)a2) )
      StringCchCopyW(260, v28, (unsigned __int16 *)(*(_DWORD *)(a2 + 12) + 10), HIDWORD(v18), v19);
    if ( (CWallpaperRenderer::s_GetWallpaperHelper(v27) & 0x80000000) == 0 && (*((_BYTE *)this + 34) || v27[0]) )
    {
      v5 = *((_DWORD *)this + 2);
      *((_BYTE *)this + 34) = 0;
      v22 = 0;
      if ( v5 )
      {
        if ( (unsigned __int8)CWallpaperRenderer::s_AutoFeaturesEnabled(*((_DWORD *)this + 3)) && *((_BYTE *)v6 + 293) )
        {
          CMultimonWallpaperState::IncrementStarvationCounts(v6);
          v7 = *((_DWORD *)this + 3);
        }
        if ( v7 == 5 || v7 == 1 )
        {
          CMultimonWallpaperState::ResetImages(*((CMultimonWallpaperState **)this + 2));
        }
        else if ( (unsigned __int8)CWallpaperRenderer::s_AutoFeaturesEnabled(v7)
               && CMultimonWallpaperState::GetImageOrientation(*((_DWORD *)this + 2), *(_DWORD *)(a2 + 12), 1) == 3 )
        {
          CMultimonWallpaperState::ResetImages(*((CMultimonWallpaperState **)this + 2));
          *((_BYTE *)this + 32) = 1;
        }
        else
        {
          *(_BYTE *)(a2 + 9) = 0;
          v8 = -1;
          v9 = *((_DWORD *)this + 2);
          if ( v9 )
            v8 = *(_DWORD *)(v9 + 308);
          v20 = v8 == -1;
          if ( *((_BYTE *)this + 33) )
          {
            if ( !CMultimonWallpaperState::DoesAnyMonitorHaveAnImage((HDPA *)v9) )
            {
              v10 = *((_DWORD *)this + 1);
              if ( *(_WORD *)(v10 + 20) )
              {
                if ( !*(_BYTE *)(v10 + 556) )
                {
                  LODWORD(v18) = 532;
                  memset(v23, 0, v18);
                  if ( (*(int (__thiscall **)(int, _BYTE *, int))(*(_DWORD *)v10 + 16))(v10, v24, 260) < 0
                    || (*(int (__thiscall **)(_DWORD, int *, unsigned int *))(**((_DWORD **)this + 1) + 8))(
                         *((_DWORD *)this + 1),
                         &v26,
                         &v25) < 0
                    || (v11 = *((_DWORD *)this + 2),
                        v17 = *((_DWORD *)this + 3),
                        v23[0] = v26,
                        v23[1] = v25,
                        CMultimonWallpaperState::UpdateNextMonitor(v11, v23, v17, v20) < 0) )
                  {
                    v3 = a2;
                  }
                  else
                  {
                    v22 = 1;
                    v3 = a2;
                    if ( CMultimonWallpaperState::IsLastUpdatedMonitorPrimary(*((CMultimonWallpaperState **)this + 2)) )
                      *(_BYTE *)(a2 + 9) = 1;
                  }
                }
              }
            }
          }
          *((_BYTE *)this + 33) = 0;
          v12 = 0;
          v21 = 0;
          while ( (!v22 || CMultimonWallpaperState::DoesAnyMonitorNeedAnImage(*((CMultimonWallpaperState **)this + 2)))
               && CMultimonWallpaperState::UpdateNextMonitor(
                    *((_DWORD *)this + 2),
                    v21 + *(_DWORD *)(v3 + 12),
                    *((_DWORD *)this + 3),
                    v20) >= 0 )
          {
            if ( v12 < *(_DWORD *)v3 - 1 )
            {
              ++v12;
              v21 += 532;
            }
            v22 = 1;
            if ( CMultimonWallpaperState::IsLastUpdatedMonitorPrimary(*((CMultimonWallpaperState **)this + 2)) )
              *(_BYTE *)(v3 + 9) = 1;
          }
          if ( v12 < 1 )
            v12 = 1;
          *(_DWORD *)(v3 + 4) = v12;
        }
      }
      v4 = (*(int (__thiscall **)(_DWORD, char *, _DWORD, _DWORD, int))(**((_DWORD **)this + 1) + 4))(
             *((_DWORD *)this + 1),
             v28,
             0,
             0,
             1);
      if ( !v22 )
      {
        v13 = (CMultimonWallpaperState *)*((_DWORD *)this + 2);
        if ( v13 )
          CMultimonWallpaperState::ResetStarvationCounts(v13);
      }
      if ( v4 >= 0 )
      {
        CWallpaperRenderer::_UpdateImageColorizationColorHelper((CAutoColorization **)this);
        TranscodedImagePath = CTranscodedImage::s_GetTranscodedImagePath();
        if ( !CMemoryCachedImage::IsSameFile(v27, TranscodedImagePath) )
        {
          v15 = *(_DWORD *)this;
          if ( *(_DWORD *)this && CAutoColorization::s_AutoColorEnabled() )
            *(_BYTE *)(v15 + 16) = 0;
          CWallpaperRenderer::s_SetWallpaperToInternalFile();
        }
      }
    }
  }
  CWallpaperRenderer::Invalidate(this, 1, 0);
  return v4;
}
