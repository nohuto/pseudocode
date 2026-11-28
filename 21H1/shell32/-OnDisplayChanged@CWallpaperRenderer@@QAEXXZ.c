/*
 * XREFs of ?OnDisplayChanged@CWallpaperRenderer@@QAEXXZ @ 0x69962476
 * Callers:
 *     ?HandleDisplayChangeMessage@CDesktopWallpaper@@QAEJXZ @ 0x6996244D (-HandleDisplayChangeMessage@CDesktopWallpaper@@QAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ResetImages@CMultimonWallpaperState@@QAEXXZ @ 0x69909C48 (-ResetImages@CMultimonWallpaperState@@QAEXXZ.c)
 *     ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QAEXXZ @ 0x69916677 (-Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QAEXXZ.c)
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QAEJPA_N@Z @ 0x69916DC0 (-RefreshDisplayConfig@CMultimonWallpaperState@@QAEJPA_N@Z.c)
 *     ?Invalidate@CWallpaperRenderer@@QAEX_N0@Z @ 0x699183A8 (-Invalidate@CWallpaperRenderer@@QAEX_N0@Z.c)
 *     ?s_CreateInstance@CMultimonWallpaperState@@SGJPBGPAPAV1@PA_N@Z @ 0x6995CA97 (-s_CreateInstance@CMultimonWallpaperState@@SGJPBGPAPAV1@PA_N@Z.c)
 *     ?DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QBE_NXZ @ 0x6996254E (-DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QBE_NXZ.c)
 *     _DPA_EnumCallback@12 @ 0x699633F0 (_DPA_EnumCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QAEPAVCTranscodedImage@@_N@Z @ 0x69C8C2EA (-GetLastUpdatedImage@CMultimonWallpaperState@@QAEPAVCTranscodedImage@@_N@Z.c)
 *     ?GetPath@CTranscodedImage@@UBEJPAGI@Z @ 0x69C8C4D0 (-GetPath@CTranscodedImage@@UBEJPAGI@Z.c)
 */

void __thiscall CWallpaperRenderer::OnDisplayChanged(CWallpaperRenderer *this)
{
  CWallpaperRenderer *v1; // edi
  CMultimonWallpaperState **v2; // ebx
  CMultimonWallpaperState *v3; // ecx
  bool HaveAnImage; // al
  CMultimonWallpaperState *v5; // esi
  int v6; // eax
  CMultimonWallpaperState *v7; // ecx
  int v8; // eax
  int v9; // esi
  CTranscodedImage *LastUpdatedImage; // eax
  struct CMultimonWallpaperState **v11; // [esp+0h] [ebp-228h]
  bool *v12; // [esp+4h] [ebp-224h]
  int v14; // [esp+10h] [ebp-218h]
  bool v15; // [esp+1Bh] [ebp-20Dh]
  unsigned __int16 v16[260]; // [esp+1Ch] [ebp-20Ch] BYREF

  v1 = this;
  v15 = 0;
  v14 = 1;
  v2 = (CMultimonWallpaperState **)((char *)this + 8);
  v3 = (CMultimonWallpaperState *)*((_DWORD *)this + 2);
  if ( v3 )
  {
    HaveAnImage = CMultimonWallpaperState::DoesAnyMonitorHaveAnImage(v3);
    v5 = *v2;
    v15 = HaveAnImage;
    v14 = *((_DWORD *)*v2 + 76);
  }
  else
  {
    CMultimonWallpaperState::s_CreateInstance(v2, 0, v11, v12);
    v5 = (CMultimonWallpaperState *)*((_DWORD *)v1 + 2);
  }
  v6 = 1;
  if ( v5 )
  {
    g_pfn_DPA_EnumCallback(*(HDPA *)v5, CMultimonWallpaperState::s_ResetLiveDataCB, 0);
    CMultimonWallpaperState::CMultimonSpanLayout::Reset((HGDIOBJ *)v5 + 1);
    CMultimonWallpaperState::RefreshDisplayConfig(v5, (bool *)v1 + 35);
    v7 = *v2;
    v8 = *((_DWORD *)v1 + 1);
    v9 = *((_DWORD *)*v2 + 76);
    if ( v8 && *(_BYTE *)(v8 + 1437) )
      *((_BYTE *)v1 + 35) = 1;
    if ( !v15 || CMultimonWallpaperState::DoesAnyMonitorHaveAnImage(v7) )
    {
      v6 = v9;
    }
    else
    {
      LastUpdatedImage = CMultimonWallpaperState::GetLastUpdatedImage(*v2, 1);
      if ( LastUpdatedImage && CTranscodedImage::GetPath(LastUpdatedImage, v16, 0x104u) >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, unsigned __int16 *, int, _DWORD, int))(**((_DWORD **)v1 + 1) + 4))(
          *((_DWORD *)v1 + 1),
          v16,
          1,
          0,
          1);
        v1 = this;
      }
      if ( !GetSystemMetrics(4096) && !GetSystemMetrics(8193) )
        CMultimonWallpaperState::ResetImages(*v2);
      v6 = v9;
    }
  }
  CWallpaperRenderer::Invalidate(v1, v14 != v6, 0);
}
