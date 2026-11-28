/*
 * XREFs of ?OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEJW4ScenarioType@2345@PBG1@Z @ 0x69D0B150
 * Callers:
 *     ?UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x69D0B8A0 (-UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEJW4BANNER_NOTIFICATION_EVE.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0BannerMetaData@Banners@FileExplorer@Windows@Microsoft@@QAE@XZ @ 0x699A6411 (--0BannerMetaData@Banners@FileExplorer@Windows@Microsoft@@QAE@XZ.c)
 *     ??1BannerMetaData@Banners@FileExplorer@Windows@Microsoft@@QAE@XZ @ 0x699A6428 (--1BannerMetaData@Banners@FileExplorer@Windows@Microsoft@@QAE@XZ.c)
 *     ?Add@?$CTSimpleArray@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@@@QAEJ$$QAVBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@PAI@Z @ 0x699A6508 (-Add@-$CTSimpleArray@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V-$CTPol.c)
 *     ?Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AAEPAVBannerMetaData@2345@W4ScenarioType@2345@PBG@Z @ 0x699A6513 (-Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AAEPAVBannerMetaData@2345@W4Scenari.c)
 *     ?Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@ABEJPAVBannerMetaData@2345@_N1@Z @ 0x699A69BB (-Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@ABEJPAVBannerMetaData@2345@_N1@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699A6CA8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wi.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AAEJW4ScenarioType@2345@PBG1@Z @ 0x69D0B48C (-ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AAEJW4Scenario.c)
 */

void *__thiscall Microsoft::Windows::FileExplorer::Banners::BannerSettings::OnBannerShow(
        _DWORD *this,
        int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  void *v5; // eax
  LPCWCH *v6; // eax
  LPCWCH *v7; // esi
  void *v8; // eax
  void *v9; // edi
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v11; // ecx
  void *v12; // eax
  void *v13; // esi
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v14; // ecx
  int v15; // ecx
  bool v16; // [esp-4h] [ebp-58h]
  int v17; // [esp-4h] [ebp-58h]
  unsigned int v18; // [esp+0h] [ebp-54h]
  const char *v19; // [esp+4h] [ebp-50h]
  int v20; // [esp+8h] [ebp-4Ch]
  int v21; // [esp+20h] [ebp-34h] BYREF
  char *v22[5]; // [esp+24h] [ebp-30h] BYREF
  char *v23[7]; // [esp+38h] [ebp-1Ch] BYREF

  v5 = (void *)Microsoft::Windows::FileExplorer::Banners::BannerSettings::ResetPreviousBannerUpTime(a2, a3, a4);
  if ( (int)v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
      v5,
      v18,
      v19,
      v20);
  v6 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Find(this, a2, (char)a4);
  v7 = v6;
  if ( v6 )
  {
    v8 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (char **)v6 + 6,
                   a3,
                   0xFFFFFFFF);
    v9 = v8;
    if ( (int)v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
        v8,
        v18,
        v19,
        v20);
      return v9;
    }
    v7[4] = (LPCWCH)__time32(0);
    v12 = (void *)Microsoft::Windows::FileExplorer::Banners::BannerSettings::Persist(
                    v11,
                    (struct Microsoft::Windows::FileExplorer::Banners::BannerMetaData *)v7,
                    0,
                    v16);
    v13 = v12;
    if ( (int)v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
        v12,
        v18,
        v19,
        v20);
      return v13;
    }
  }
  else
  {
    Microsoft::Windows::FileExplorer::Banners::BannerMetaData::BannerMetaData((Microsoft::Windows::FileExplorer::Banners::BannerMetaData *)&v21);
    v23[6] = 0;
    v21 = a2;
    v13 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    v23,
                    a3,
                    0xFFFFFFFF);
    if ( (int)v13 < 0
      || (v22[3] = (char *)__time32(0),
          v22[4] = 0,
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::ReportUsage(
            `wil::Feature<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::GetImpl'::`2'::impl,
            1u,
            0,
            v17),
          v13 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                          v22,
                          a4,
                          0xFFFFFFFF),
          (int)v13 < 0)
      || (v13 = (void *)Microsoft::Windows::FileExplorer::Banners::BannerSettings::Persist(
                          v14,
                          (struct Microsoft::Windows::FileExplorer::Banners::BannerMetaData *)&v21,
                          0,
                          (bool)v14),
          (int)v13 < 0)
      || (v13 = (void *)CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerMetaData,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>>::Add(
                          this + 3,
                          (int)&v21,
                          v15),
          (int)v13 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
        v13,
        v18,
        v19,
        v20);
      Microsoft::Windows::FileExplorer::Banners::BannerMetaData::~BannerMetaData((Microsoft::Windows::FileExplorer::Banners::BannerMetaData *)&v21);
      return v13;
    }
    Microsoft::Windows::FileExplorer::Banners::BannerMetaData::~BannerMetaData((Microsoft::Windows::FileExplorer::Banners::BannerMetaData *)&v21);
  }
  return 0;
}
