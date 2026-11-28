/*
 * XREFs of ?CreateIconBitmap@ImmersiveIcons@@YGJUtagSIZE@@00K_NABUIconData2@1@1PAPAUHBITMAP__@@@Z @ 0x103D0EF6
 * Callers:
 *     ?_LoadImmersiveIcon@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAPAUHBITMAP__@@PAUIconData2@1@@Z @ 0x103D2F50 (-_LoadImmersiveIcon@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAPAUHBITMAP__@@PAUIconData2@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _lambda_5f0bc24a5f63d6e425d350872220b3c8_::operator() @ 0x10152360 (_lambda_5f0bc24a5f63d6e425d350872220b3c8_--operator().c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_EdgePinnedSecondaryTiles@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10152B71 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_EdgePinnedSecondaryTiles@@@details@wil@@Q.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarSuggestions@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10152CB6 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarSuggestions@@@details@wil@@QAEX_NW.c)
 *     ?GetThreadThumbnailCache@@YGJABU_GUID@@PAPAX@Z @ 0x102823DD (-GetThreadThumbnailCache@@YGJABU_GUID@@PAPAX@Z.c)
 *     ?IsContrastRatioAcceptable@@YG_NKKN@Z @ 0x103614ED (-IsContrastRatioAcceptable@@YG_NKKN@Z.c)
 *     ??$_CreatePropertyBagBindCtx@PBG@@YGJPAUIBindCtx@@PBG1PAPAU0@@Z @ 0x103D0A78 (--$_CreatePropertyBagBindCtx@PBG@@YGJPAUIBindCtx@@PBG1PAPAU0@@Z.c)
 *     ?AddBackgroundForIcon@GDIHelpers@@YGJPAUHBITMAP__@@ABKABUtagSIZE@@22PAPAU2@@Z @ 0x103D0B72 (-AddBackgroundForIcon@GDIHelpers@@YGJPAUHBITMAP__@@ABKABUtagSIZE@@22PAPAU2@@Z.c)
 *     ?PremultiplyAlphaChannel@GDIHelpers@@YGPAUHBITMAP__@@PAU2@_N@Z @ 0x103D2A1A (-PremultiplyAlphaChannel@GDIHelpers@@YGPAUHBITMAP__@@PAU2@_N@Z.c)
 *     ?GetNthMostDominantColorFromHBITMAP@@YG_NPAUHBITMAP__@@I_N1PAK@Z @ 0x103EC000 (-GetNthMostDominantColorFromHBITMAP@@YG_NPAUHBITMAP__@@I_N1PAK@Z.c)
 */

int __userpurge ImmersiveIcons::CreateIconBitmap@<eax>(
        char a1@<dl>,
        int a2@<ecx>,
        const WCHAR *this,
        struct tagSIZE a4,
        struct tagSIZE a5,
        struct tagSIZE a6,
        unsigned int a7,
        int a8,
        const struct ImmersiveIcons::IconData2 *a9,
        bool a10,
        HBITMAP *a11)
{
  int v11; // ecx
  int v12; // esi
  int v13; // edx
  int v14; // ecx
  void *ThreadThumbnailCache; // eax
  struct tagSIZE *v16; // eax
  int v17; // ecx
  int v18; // edx
  int v19; // esi
  HBITMAP v20; // ecx
  bool v21; // al
  HGDIOBJ v22; // eax
  HBITMAP v23; // esi
  HGDIOBJ v24; // eax
  HBITMAP v25; // esi
  HGDIOBJ v26; // eax
  DWORD SysColor; // eax
  HGDIOBJ v28; // eax
  int cx; // [esp+0h] [ebp-44h]
  int cy; // [esp+4h] [ebp-40h]
  double v32; // [esp+8h] [ebp-3Ch]
  HBITMAP *v33; // [esp+10h] [ebp-34h]
  int v34[2]; // [esp+18h] [ebp-2Ch] BYREF
  int v35; // [esp+20h] [ebp-24h] BYREF
  bool v36[4]; // [esp+24h] [ebp-20h] BYREF
  int v37; // [esp+28h] [ebp-1Ch] BYREF
  void *ppv; // [esp+2Ch] [ebp-18h] BYREF
  IBindCtx *pbc; // [esp+30h] [ebp-14h] BYREF
  void *v40; // [esp+34h] [ebp-10h] BYREF
  HGDIOBJ ho; // [esp+38h] [ebp-Ch] BYREF
  char v42; // [esp+3Fh] [ebp-5h]
  int retaddr; // [esp+48h] [ebp+4h]

  v35 = a2;
  v42 = a1;
  *(_DWORD *)a4.cy = 0;
  ppv = 0;
  pbc = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarSuggestions>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_TaskbarSuggestions>::GetImpl'::`2'::impl,
    1u,
    a2,
    a2);
  if ( *PathFindExtensionW(this + 8)
    || (Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&pbc),
        v12 = _CreatePropertyBagBindCtx<unsigned short const *>(0, v11, &pbc),
        v12 >= 0) )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    v12 = SHCreateItemFromParsingName(this + 8, pbc, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v12 < 0 )
    {
      v13 = 506;
      goto LABEL_6;
    }
    v40 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v40);
    ThreadThumbnailCache = (void *)GetThreadThumbnailCache(v14, &v40);
    v12 = (int)ThreadThumbnailCache;
    if ( (int)ThreadThumbnailCache < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        509,
        retaddr,
        (wil::details::in1diag3 *)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        ThreadThumbnailCache,
        LODWORD(v32),
        (const char *)HIDWORD(v32),
        (int)v33);
LABEL_43:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v40);
      goto LABEL_44;
    }
    v16 = &a6;
    if ( *(_DWORD *)this == 1 )
      v16 = (struct tagSIZE *)&a7;
    cy = v16->cy;
    ho = 0;
    cx = v16->cx;
    v34[0] = (int)&v40;
    v34[1] = (int)&ppv;
    v12 = (int)lambda_5f0bc24a5f63d6e425d350872220b3c8_::operator()((int **)v34, (int)&v37, (int)&ho, cx, cy);
    if ( v12 < 0 )
    {
      v18 = 525;
LABEL_40:
      wil::details::in1diag3::Return_Hr(
        v18,
        retaddr,
        (wil::details::in1diag3 *)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (void *)v12,
        LODWORD(v32),
        (const char *)HIDWORD(v32),
        (int)v33);
LABEL_41:
      v28 = ho;
      ho = 0;
      if ( v28 )
        DeleteObject(v28);
      goto LABEL_43;
    }
    v19 = *(_DWORD *)this;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_EdgePinnedSecondaryTiles>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_EdgePinnedSecondaryTiles>::GetImpl'::`2'::impl,
      1u,
      v17,
      v17);
    v21 = v19 != 2;
    if ( *(_DWORD *)this == 3 )
    {
      if ( GetNthMostDominantColorFromHBITMAP(
             v20,
             (unsigned int)v20,
             (bool)v36,
             SLOBYTE(v32),
             (unsigned int *)HIDWORD(v32))
        && IsContrastRatioAcceptable(*(int *)v36, v35, 2.5, v32) )
      {
        goto LABEL_22;
      }
      v22 = ho;
      ho = 0;
      if ( v22 )
        DeleteObject(v22);
      v12 = (int)lambda_5f0bc24a5f63d6e425d350872220b3c8_::operator()((int **)v34, (int)&v37, (int)&ho, a7, a8);
      if ( v12 < 0 )
      {
        v18 = 536;
        goto LABEL_40;
      }
      v21 = 1;
    }
    if ( v21 )
    {
      if ( v37 != 2 )
        goto LABEL_47;
      v25 = GDIHelpers::PremultiplyAlphaChannel((GDIHelpers *)LODWORD(v32), (HBITMAP)HIDWORD(v32), (bool)v33);
      v26 = ho;
      ho = 0;
      if ( v26 )
        DeleteObject(v26);
      ho = v25;
      if ( v25 )
      {
LABEL_47:
        if ( *((_BYTE *)this + 8) )
          SysColor = GetSysColor(5);
        else
          SysColor = *((_DWORD *)this + 3);
        v35 = SysColor;
        v12 = GDIHelpers::AddBackgroundForIcon(
                (int)&v35,
                ho,
                &a5.cx,
                (HBITMAP)&a6,
                &a7,
                (struct tagSIZE *)a4.cy,
                (const struct tagSIZE *)LODWORD(v32),
                (const struct tagSIZE *)HIDWORD(v32),
                v33);
        if ( v12 >= 0 )
          goto LABEL_41;
        v18 = 573;
      }
      else
      {
        v12 = -2147024882;
        v18 = 559;
      }
      goto LABEL_40;
    }
LABEL_22:
    if ( v42 && v37 == 2 )
    {
      v23 = GDIHelpers::PremultiplyAlphaChannel((GDIHelpers *)LODWORD(v32), (HBITMAP)HIDWORD(v32), (bool)v33);
      v24 = ho;
      ho = 0;
      if ( v24 )
        DeleteObject(v24);
      ho = v23;
      if ( !v23 )
      {
        v12 = -2147024882;
        v18 = 547;
        goto LABEL_40;
      }
    }
    else
    {
      v23 = (HBITMAP)ho;
    }
    ho = 0;
    *(_DWORD *)a4.cy = v23;
    v12 = 0;
    goto LABEL_41;
  }
  v13 = 503;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    v13,
    retaddr,
    (wil::details::in1diag3 *)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
    (void *)v12,
    LODWORD(v32),
    (const char *)HIDWORD(v32),
    (int)v33);
LABEL_44:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&pbc);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v12;
}
