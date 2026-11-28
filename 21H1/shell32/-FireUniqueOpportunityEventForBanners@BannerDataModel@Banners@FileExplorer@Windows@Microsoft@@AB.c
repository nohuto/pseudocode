/*
 * XREFs of ?FireUniqueOpportunityEventForBanners@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@ABEXPAUISyncRootManager@@PBG1_N@Z @ 0x698DBBB6
 * Callers:
 *     ?Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AAEJPBG0QAPAVBannerData@2345@@Z @ 0x698DBAD2 (-Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AAEJPBG0QAPAVBannerData@2345@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsDefaultNavigationTarget@@YG_NPBG@Z @ 0x698DBCB2 (-IsDefaultNavigationTarget@@YG_NPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannerOpportunity@@@details@wil@@QAEXW4ReportingKind@3@I@Z @ 0x699A6C0D (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BannerOpportunity@@@details@wil@@QAEXW4Re.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannerOpportunity@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699A6C31 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BannerOpportunity@@@details@wil@@QAEX_NW4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::FireUniqueOpportunityEventForBanners(
        Microsoft::Windows::FileExplorer::Banners::BannerDataModel *this,
        struct ISyncRootManager *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        bool a5)
{
  int v5; // ecx
  int v6; // ecx
  bool v7; // bh
  bool v8; // bl
  int v9; // ecx
  void *v10; // ecx
  const unsigned __int16 *v11; // [esp+0h] [ebp-3Ch]
  CLSID pclsid; // [esp+14h] [ebp-28h] BYREF
  _BYTE v13[4]; // [esp+24h] [ebp-18h] BYREF
  void *v14; // [esp+28h] [ebp-14h] BYREF
  int v15; // [esp+38h] [ebp-4h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(1, 3, this);
  if ( a5 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(2, v5);
  }
  else
  {
    v7 = IsDefaultNavigationTarget(v11);
    v14 = 0;
    v15 = 0;
    v8 = 0;
    if ( a3
      && (*(int (__thiscall **)(_DWORD, struct ISyncRootManager *, const unsigned __int16 *, void **, _DWORD, _BYTE *))(*(_DWORD *)a2 + 16))(
           *(_DWORD *)(*(_DWORD *)a2 + 16),
           a2,
           a3,
           &v14,
           0,
           v13) >= 0
      && (v13[0] & 2) != 0 )
    {
      v8 = CLSIDFromString(L"{2e7c0a19-0438-41e9-81e3-3ad3d64f55ba}", &pclsid) >= 0
        && (*(int (__thiscall **)(_DWORD, void *, CLSID *))(*(_DWORD *)v14 + 164))(
             *(_DWORD *)(*(_DWORD *)v14 + 164),
             v14,
             &pclsid) == 2;
    }
    if ( v7 || v8 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(2, v6);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(101, v9);
    }
    v15 = -1;
    v10 = v14;
    if ( v14 )
    {
      v14 = 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
    }
  }
}
