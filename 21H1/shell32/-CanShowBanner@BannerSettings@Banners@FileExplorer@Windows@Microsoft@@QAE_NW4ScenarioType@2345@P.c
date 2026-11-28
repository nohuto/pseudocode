/*
 * XREFs of ?CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAE_NW4ScenarioType@2345@PBG1@Z @ 0x69D09825
 * Callers:
 *     ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAE_NPAUISyncRootManager@@PBG1@Z @ 0x69D0AB5C (-Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAE_NPAUISyncRootManager@@PBG1@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AAEPAVBannerMetaData@2345@W4ScenarioType@2345@PBG@Z @ 0x699A6513 (-Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AAEPAVBannerMetaData@2345@W4Scenari.c)
 *     ??$BannerSuppressed@AAPBGAAW4ScenarioType@Banners@FileExplorer@Windows@Microsoft@@I@BannerTelemetry@@SGXAAPBGAAW4ScenarioType@Banners@FileExplorer@Windows@Microsoft@@$$QAI@Z @ 0x69D083DF (--$BannerSuppressed@AAPBGAAW4ScenarioType@Banners@FileExplorer@Windows@Microsoft@@I@BannerTeleme.c)
 *     _lambda_9d9cfc41e4791eef22ad61ba3d2963ec_::operator() @ 0x69D091AB (_lambda_9d9cfc41e4791eef22ad61ba3d2963ec_--operator().c)
 */

char __thiscall Microsoft::Windows::FileExplorer::Banners::BannerSettings::CanShowBanner(
        _DWORD *this,
        int a2,
        const WCHAR *lpString2,
        int a4)
{
  int v5; // eax
  char v6; // bl
  LPCWCH v7; // esi
  __time32_t v8; // eax
  double v9; // st7
  const WCHAR *v10; // eax
  LPCWCH v11; // esi
  __time32_t v12; // eax
  double v13; // st7
  const unsigned __int16 *v15; // [esp+0h] [ebp-44h]
  unsigned int *v16; // [esp+4h] [ebp-40h]
  LPCWCH *v17[4]; // [esp+Ch] [ebp-38h] BYREF
  double v18; // [esp+1Ch] [ebp-28h]
  int v19; // [esp+24h] [ebp-20h] BYREF
  const WCHAR *v20; // [esp+28h] [ebp-1Ch] BYREF
  int v21; // [esp+2Ch] [ebp-18h] BYREF
  LPCWCH *v22; // [esp+30h] [ebp-14h] BYREF
  int v23; // [esp+34h] [ebp-10h] BYREF
  int pvData; // [esp+38h] [ebp-Ch] BYREF
  int v25; // [esp+3Ch] [ebp-8h] BYREF

  v25 = a2;
  v21 = a4;
  v20 = lpString2;
  if ( SHRegGetDWORD(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerSettings",
         HKEY_CURRENT_USER,
         L"LastShownScenario",
         &pvData,
         v15,
         v16) >= 0 )
  {
    v5 = pvData;
  }
  else
  {
    v5 = 11;
    pvData = 11;
  }
  v23 = v5;
  v22 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Find(this, v25, v21);
  v6 = 1;
  if ( v22 )
  {
    v17[0] = (LPCWCH *)&v22;
    v17[1] = (LPCWCH *)&v21;
    v17[2] = (LPCWCH *)&v23;
    v17[3] = (LPCWCH *)&v25;
    if ( lambda_9d9cfc41e4791eef22ad61ba3d2963ec_::operator()(v17) )
    {
      if ( CompareStringOrdinal(v22[6], -1, lpString2, -1, 1) == 2 )
      {
        if ( (unsigned int)v22[5] < *this )
          return v6;
        v7 = v22[4];
        v8 = __time32(0);
        v9 = __o__difftime32(v8, v7);
        v18 = (double)(unsigned int)this[1];
        if ( v9 < v18 )
        {
          v10 = v22[5];
          v6 = 0;
        }
        else
        {
          v10 = 0;
        }
        v22[5] = v10;
      }
      else
      {
        v11 = v22[4];
        v12 = __time32(0);
        v13 = __o__difftime32(v12, v11);
        v18 = (double)(unsigned int)this[1];
        if ( v13 > v18 )
          return v6;
        v6 = 0;
      }
      if ( !v6 )
      {
        v19 = 0;
        BannerTelemetry::BannerSuppressed<unsigned short const * &,enum Microsoft::Windows::FileExplorer::Banners::ScenarioType &,unsigned int>(
          (int *)&v20,
          &v25,
          &v19);
      }
    }
  }
  return v6;
}
