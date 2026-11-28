/*
 * XREFs of ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z @ 0x1805A1DCC
 * Callers:
 *     ?Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@Z @ 0x180008364 (-Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@.c)
 * Callees:
 *     ?IsDefaultNavigationTarget@@YA_NPEBG@Z @ 0x180008864 (-IsDefaultNavigationTarget@@YA_NPEBG@Z.c)
 *     ?Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ @ 0x180010C30 (-Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ.c)
 *     PathComparePaths @ 0x18003BF90 (PathComparePaths.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@PEBG1@Z @ 0x1805A0138 (-CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1805A2DF8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wi.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::Matches(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        struct ISyncRootManager *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  char v8; // bl
  LPCWCH *v9; // rsi
  __int64 v10; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v11; // rcx
  LPCWCH *v12; // r14
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rax
  int v16; // ebx
  int (__fastcall *v17)(struct ISyncRootManager *, _QWORD, _QWORD, LPVOID *); // rbx
  PWSTR ppszPath; // [rsp+30h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-50h] BYREF

  v8 = 0;
  if ( !*((_BYTE *)this + 304) )
  {
    v9 = (LPCWCH *)*((_QWORD *)this + 25);
    v10 = *((_QWORD *)this + 26);
    v11 = (Microsoft::Windows::FileExplorer::Banners::BannerSettings *)(3 * v10);
    v12 = &v9[3 * v10];
    while ( 1 )
    {
      if ( v9 == v12 )
        return v8;
      if ( *((_BYTE *)this + 233)
        && (Microsoft::Windows::FileExplorer::Banners::BannerSettings::Initialize(v11),
            Microsoft::Windows::FileExplorer::Banners::BannerSettings::CanShowBanner(
              &Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings,
              *((_DWORD *)this + 49),
              *((const WCHAR **)this + 4),
              *((_QWORD *)this + 19))) )
      {
        LOBYTE(v14) = 3;
        v8 = 1;
        LOBYTE(v13) = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::GetImpl'::`2'::impl,
          v13,
          v14);
        if ( !*((_BYTE *)this + 232) || !a3 )
        {
          if ( CompareStringOrdinal(*((LPCWCH *)this + 19), -1, L"systemRoot", -1, 1) == 2 )
          {
            v8 = IsDefaultNavigationTarget(a4);
          }
          else
          {
            if ( CompareStringOrdinal(*v9, -1, a4, -1, 1) == 2 )
              goto LABEL_29;
            v8 = 0;
          }
          goto LABEL_25;
        }
        ppszPath = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&ppszPath,
          0LL);
        SHGetKnownFolderPath(&FOLDERID_Desktop, 0, 0LL, &ppszPath);
        v15 = PathComparePaths(ppszPath, a3) & 4;
        if ( !(_DWORD)v15 || (((unsigned int)v15 - 1LL) & (unsigned int)v15) != 0 )
          v8 = 0;
        v11 = (Microsoft::Windows::FileExplorer::Banners::BannerSettings *)ppszPath;
      }
      else
      {
        if ( !a3 )
          goto LABEL_25;
        v16 = *((_BYTE *)this + 193) != 0 ? 10 : 2;
        if ( ((unsigned int)PathComparePaths((WCHAR *)*v9, a3) & v16) == 0 )
        {
          v8 = 0;
          goto LABEL_26;
        }
        pv = 0LL;
        v17 = *(int (__fastcall **)(struct ISyncRootManager *, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)a2 + 136LL);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          &pv,
          0LL);
        v8 = v17(a2, *((_QWORD *)this + 1), 0LL, &pv) >= 0 && (PathComparePaths((WCHAR *)pv, *v9) & 0xA) != 0;
        v11 = (Microsoft::Windows::FileExplorer::Banners::BannerSettings *)pv;
      }
      if ( v11 )
        CoTaskMemFree(v11);
LABEL_25:
      if ( v8 )
      {
LABEL_29:
        _InterlockedIncrement((volatile signed __int32 *)this + 65);
        return v8;
      }
LABEL_26:
      v9 += 3;
    }
  }
  return v8;
}
