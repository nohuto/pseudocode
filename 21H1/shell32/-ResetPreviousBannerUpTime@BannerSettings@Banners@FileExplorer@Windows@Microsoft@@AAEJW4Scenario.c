/*
 * XREFs of ?ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AAEJW4ScenarioType@2345@PBG1@Z @ 0x69D0B48C
 * Callers:
 *     ?OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEJW4ScenarioType@2345@PBG1@Z @ 0x69D0B150 (-OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEJW4ScenarioType@2345@PBG.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AAEPAVBannerMetaData@2345@W4ScenarioType@2345@PBG@Z @ 0x699A6513 (-Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AAEPAVBannerMetaData@2345@W4Scenari.c)
 *     ?Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@ABEJPAVBannerMetaData@2345@_N1@Z @ 0x699A69BB (-Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@ABEJPAVBannerMetaData@2345@_N1@Z.c)
 */

int __thiscall Microsoft::Windows::FileExplorer::Banners::BannerSettings::ResetPreviousBannerUpTime(
        _DWORD *this,
        int a2,
        const WCHAR *a3,
        char a4)
{
  int v5; // esi
  LPCWCH *v7; // eax
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v8; // ecx
  LPCWCH *v9; // edi
  int v10; // esi
  const unsigned __int16 *v11; // [esp+0h] [ebp-1Ch]
  unsigned int v12; // [esp+0h] [ebp-1Ch]
  unsigned int *v13; // [esp+4h] [ebp-18h]
  const char *v14; // [esp+4h] [ebp-18h]
  int v15; // [esp+8h] [ebp-14h]
  int pvData; // [esp+14h] [ebp-8h] BYREF

  if ( SHRegGetDWORD(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerSettings",
         HKEY_CURRENT_USER,
         L"LastShownScenario",
         &pvData,
         v11,
         v13) >= 0 )
    v5 = pvData;
  else
    v5 = 11;
  if ( v5 == 11 )
    return 1;
  v7 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Find(this, v5, a4);
  v9 = v7;
  if ( !v7 )
  {
    v10 = -2147418113;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
      (void *)v10,
      v12,
      v14,
      v15);
    return v10;
  }
  if ( v5 != a2 || CompareStringOrdinal(v7[6], -1, a3, -1, 1) != 2 )
  {
    v9[5] = 0;
    v10 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Persist(
            v8,
            (struct Microsoft::Windows::FileExplorer::Banners::BannerMetaData *)v9,
            1,
            (bool)v8);
    if ( v10 < 0 )
      goto LABEL_8;
  }
  return 0;
}
