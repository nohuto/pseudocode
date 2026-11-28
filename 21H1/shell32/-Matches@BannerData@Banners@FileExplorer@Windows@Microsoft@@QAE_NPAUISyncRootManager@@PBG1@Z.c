/*
 * XREFs of ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAE_NPAUISyncRootManager@@PBG1@Z @ 0x69D0AB5C
 * Callers:
 *     ?Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AAEJPBG0QAPAVBannerData@2345@@Z @ 0x698DBAD2 (-Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AAEJPBG0QAPAVBannerData@2345@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsDefaultNavigationTarget@@YG_NPBG@Z @ 0x698DBCB2 (-IsDefaultNavigationTarget@@YG_NPBG@Z.c)
 *     ?Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEJXZ @ 0x69908B8E (-Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEJXZ.c)
 *     _PathComparePaths@8 @ 0x6990C740 (_PathComparePaths@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699A6CA8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wi.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAE_NW4ScenarioType@2345@PBG1@Z @ 0x69D09825 (-CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAE_NW4ScenarioType@2345@P.c)
 */

char __thiscall Microsoft::Windows::FileExplorer::Banners::BannerData::Matches(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        struct ISyncRootManager *a2,
        WCHAR *a3,
        const unsigned __int16 *a4)
{
  char v5; // bl
  WCHAR *v6; // ecx
  int v7; // eax
  const WCHAR *v8; // esi
  int v9; // ecx
  PWSTR *v10; // eax
  char v11; // al
  LPCWCH *v12; // edx
  LPCWCH *v13; // ecx
  int v14; // ebx
  int (__thiscall *v15)(_DWORD, struct ISyncRootManager *, _DWORD, _DWORD, _DWORD *); // esi
  _DWORD *v16; // eax
  int v17; // eax
  const WCHAR *v19; // [esp+10h] [ebp-30h]
  LPCWCH v20; // [esp+20h] [ebp-20h] BYREF
  LPCWCH v21; // [esp+24h] [ebp-1Ch] BYREF
  LPCWCH v22; // [esp+28h] [ebp-18h] BYREF
  LPCWCH v23[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v24; // [esp+3Ch] [ebp-4h]

  v5 = 0;
  v6 = a3;
  if ( *((_BYTE *)this + 164) )
    return v5;
  v7 = 6 * *((_DWORD *)this + 28);
  v8 = (const WCHAR *)*((_DWORD *)this + 27);
  v23[0] = v8;
  v19 = &v8[v7];
  if ( v8 == &v8[v7] )
    return v5;
  while ( !*((_BYTE *)this + 125) )
  {
LABEL_18:
    if ( v6 )
    {
      v14 = 8 * (*((_BYTE *)this + 101) != 0) + 2;
      if ( (PathComparePaths(*(WCHAR **)v8, v6) & v14) == 0 )
      {
        v5 = 0;
        goto LABEL_29;
      }
      v22 = 0;
      v24 = 0;
      v15 = *(int (__thiscall **)(_DWORD, struct ISyncRootManager *, _DWORD, _DWORD, _DWORD *))(*(_DWORD *)a2 + 68);
      v16 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v22);
      v17 = v15(v15, a2, *((_DWORD *)this + 2), 0, v16);
      v8 = v23[0];
      v5 = v17 >= 0 && (PathComparePaths((WCHAR *)v22, *(LPCWCH *)v23[0]) & 0xA) != 0;
      v24 = -1;
      if ( v22 )
      {
        v20 = v22;
        v12 = &v20;
        v13 = &v21;
        v21 = (LPCWCH)CoTaskMemFree;
        goto LABEL_27;
      }
    }
LABEL_28:
    if ( v5 )
      goto LABEL_32;
LABEL_29:
    v8 += 6;
    v23[0] = v8;
    if ( v8 == v19 )
      return v5;
    v6 = a3;
  }
  Microsoft::Windows::FileExplorer::Banners::BannerSettings::Initialize((Microsoft::Windows::FileExplorer::Banners::BannerSettings *)v6);
  if ( !Microsoft::Windows::FileExplorer::Banners::BannerSettings::CanShowBanner(
          &Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings,
          *((_DWORD *)this + 26),
          *((const WCHAR **)this + 5),
          *((_DWORD *)this + 20)) )
  {
    v6 = a3;
    goto LABEL_18;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::GetImpl'::`2'::impl,
    1u,
    3u,
    v9);
  if ( *((_BYTE *)this + 124) && a3 )
  {
    v23[0] = 0;
    v10 = (PWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v23);
    SHGetKnownFolderPath(&FOLDERID_Desktop, 0, 0, v10);
    v11 = PathComparePaths((WCHAR *)v23[0], a3);
    v5 = (v11 & 4) != 0 && (v11 & 4 & ((v11 & 4) - 1)) == 0;
    if ( v23[0] )
    {
      v21 = v23[0];
      v12 = &v21;
      v13 = &v20;
      v20 = (LPCWCH)CoTaskMemFree;
LABEL_27:
      wistd::invoke<int (__stdcall *)(void *),void * &>(v13, v12);
      goto LABEL_28;
    }
    goto LABEL_28;
  }
  if ( CompareStringOrdinal(*((LPCWCH *)this + 20), -1, L"systemRoot", -1, 1) == 2 )
  {
    v5 = IsDefaultNavigationTarget(a4);
    goto LABEL_28;
  }
  if ( CompareStringOrdinal(*(LPCWCH *)v8, -1, a4, -1, 1) != 2 )
  {
    v5 = 0;
    goto LABEL_28;
  }
  v5 = 1;
LABEL_32:
  _InterlockedIncrement((volatile signed __int32 *)this + 35);
  return v5;
}
