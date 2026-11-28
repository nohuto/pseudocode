/*
 * XREFs of ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x1804F5180
 * Callers:
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z @ 0x1804F7BF0 (-s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008F7E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NXZ @ 0x1801334C4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@d_ea_1801334C4.c)
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ @ 0x18014A3FC (-IsDesktopSpotlightEnabled@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1801E8F48 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1804F4E20 (-GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z @ 0x1804F53C8 (-GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z.c)
 *     ?HasStaticMultimonAssignments@CModifiedState@@QEBA_NXZ @ 0x1804F5600 (-HasStaticMultimonAssignments@CModifiedState@@QEBA_NXZ.c)
 *     ?FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z @ 0x180500308 (-FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z.c)
 *     ?GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z @ 0x180500758 (-GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z.c)
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z @ 0x180500B44 (-GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z.c)
 *     ?HasStaticMultimonAssignments@CWallpaperRenderer@@QEBA_NXZ @ 0x180500EFC (-HasStaticMultimonAssignments@CWallpaperRenderer@@QEBA_NXZ.c)
 */

__int64 __fastcall CDesktopWallpaper::GetWallpaper(CDesktopWallpaper *this, const unsigned __int16 *a2, char **a3)
{
  int v3; // ebx
  int Wallpaper; // edi
  __int64 v8; // rcx
  bool HasStaticMultimonAssignments; // r13
  struct _DPA *v10; // rcx
  const WCHAR *Ptr; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  bool v16; // al
  unsigned __int64 v17; // rbp
  int Monitor; // edi
  __int64 v19; // rdx
  unsigned int v20; // r9d
  CMultimonWallpaperState *v21; // rcx
  char v22; // r15
  struct CTranscodedImage *LastUpdatedImage; // rcx
  CWallpaperRenderer *v24; // rsi
  int v25; // eax
  __int64 v27; // [rsp+20h] [rbp-278h]
  bool v28; // [rsp+30h] [rbp-268h] BYREF
  _DWORD v29[3]; // [rsp+34h] [rbp-264h] BYREF
  WCHAR v30[264]; // [rsp+40h] [rbp-258h] BYREF

  v3 = 0;
  Wallpaper = -2147467261;
  if ( !a3 )
    return (unsigned int)Wallpaper;
  v8 = *((_QWORD *)this + 127);
  HasStaticMultimonAssignments = 0;
  v28 = 0;
  if ( v8 && (*(_BYTE *)v8 & 1) != 0 )
  {
    if ( (*(_BYTE *)v8 & 4) != 0 && ((*(_DWORD *)(v8 + 36) - 1) & 0xFFFFFFFB) == 0 )
    {
      v10 = *(struct _DPA **)(v8 + 16);
      if ( v10 )
        v3 = *(_DWORD *)v10;
      Ptr = (const WCHAR *)g_pfn_DPA_GetPtr(v10, v3 - 1);
      return (unsigned int)_AllocString<CTCoAllocPolicy>(v13, v12, Ptr, a3);
    }
    HasStaticMultimonAssignments = CModifiedState::HasStaticMultimonAssignments((CModifiedState *)v8);
    Wallpaper = CModifiedState::GetWallpaper(*((CModifiedState **)this + 127), a2, (unsigned __int16 **)a3, &v28);
    if ( Wallpaper < 0 || a2 || !HasStaticMultimonAssignments )
    {
      v16 = v28;
    }
    else
    {
      Wallpaper = _AllocStringWorker<CTCoAllocPolicy>(v15, v14, &pszStart, 0LL, v27, a3);
      v16 = 1;
      if ( Wallpaper < 0 )
        return (unsigned int)Wallpaper;
      Wallpaper = 1;
    }
    if ( v16 )
      return (unsigned int)Wallpaper;
  }
  v17 = -1LL;
  *a3 = 0LL;
  Monitor = -1;
  if ( (int)CDesktopWallpaper::GetPosition(this, (enum DESKTOP_WALLPAPER_POSITION *)v29) < 0
    || ((v29[0] - 1) & 0xFFFFFFFB) != 0 )
  {
    v24 = (CDesktopWallpaper *)((char *)this + 16);
    v22 = 0;
    if ( a2 )
      Monitor = CWallpaperRenderer::FindMonitor(v24, a2);
    Wallpaper = CWallpaperRenderer::GetImageForMonitor(v24, Monitor, v30, v20);
  }
  else
  {
    v21 = (CMultimonWallpaperState *)*((_QWORD *)this + 4);
    v22 = 1;
    Wallpaper = -2147467259;
    if ( (v21 && (LastUpdatedImage = CMultimonWallpaperState::GetLastUpdatedImage(v21, 0)) != 0LL
       || (LastUpdatedImage = (struct CTranscodedImage *)*((_QWORD *)this + 3)) != 0LL)
      && !*((_BYTE *)LastUpdatedImage + 584) )
    {
      Wallpaper = (*(__int64 (__fastcall **)(struct CTranscodedImage *, WCHAR *, __int64))(*(_QWORD *)LastUpdatedImage
                                                                                         + 32LL))(
                    LastUpdatedImage,
                    v30,
                    260LL);
    }
    v24 = (CDesktopWallpaper *)((char *)this + 16);
  }
  if ( Wallpaper >= 0 )
  {
    if ( !a2 && (!v22 && CWallpaperRenderer::HasStaticMultimonAssignments(v24) || HasStaticMultimonAssignments) )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl)
        && IsDesktopSpotlightEnabled() )
      {
        Wallpaper = 0;
      }
      else
      {
        v30[0] = 0;
        Wallpaper = 1;
      }
    }
    do
      ++v17;
    while ( v30[v17] );
    v25 = _AllocStringWorker<CTCoAllocPolicy>((__int64)LastUpdatedImage, v19, v30, v17, v27, a3);
    if ( v25 < 0 )
      return (unsigned int)v25;
  }
  return (unsigned int)Wallpaper;
}
