/*
 * XREFs of ?OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEJW4ScenarioType@2345@PBG_N1@Z @ 0x69D0B0D1
 * Callers:
 *     ?UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x69D0B8A0 (-UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEJW4BANNER_NOTIFICATION_EVE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AAEPAVBannerMetaData@2345@W4ScenarioType@2345@PBG@Z @ 0x699A6513 (-Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AAEPAVBannerMetaData@2345@W4Scenari.c)
 *     ?Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@ABEJPAVBannerMetaData@2345@_N1@Z @ 0x699A69BB (-Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@ABEJPAVBannerMetaData@2345@_N1@Z.c)
 *     __ftol2 @ 0x699A8400 (__ftol2.c)
 */

int __thiscall Microsoft::Windows::FileExplorer::Banners::BannerSettings::OnBannerHide(
        const WCHAR **this,
        char a2,
        int a3,
        char a4,
        char a5)
{
  LPCWCH *v6; // eax
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v7; // ecx
  LPCWCH *v8; // edi
  int v9; // esi
  const WCHAR *v11; // eax
  LPCWCH v12; // esi
  __time32_t v13; // eax
  double v14; // st7
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v15; // [esp-4h] [ebp-Ch]
  unsigned int v16; // [esp+0h] [ebp-8h]
  const char *v17; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  v6 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Find(this, a2, a5);
  v8 = v6;
  if ( !v6 )
  {
    v9 = -2147418113;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
      (void *)v9,
      v16,
      v17,
      savedregs);
    return v9;
  }
  if ( a4 )
  {
    v11 = *this;
  }
  else
  {
    v12 = v6[4];
    v13 = __time32(0);
    v14 = __o__difftime32(v13, v12);
    v7 = v15;
    v11 = (LPCWCH)((char *)v8[5] + (unsigned __int64)v14);
  }
  v8[5] = v11;
  v9 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Persist(
         v7,
         (struct Microsoft::Windows::FileExplorer::Banners::BannerMetaData *)v8,
         1,
         (bool)v7);
  if ( v9 < 0 )
    goto LABEL_3;
  return 0;
}
