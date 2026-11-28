/*
 * XREFs of ?ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4ScenarioType@2345@PEBG1@Z @ 0x1805A2F5C
 * Callers:
 *     ?OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG1@Z @ 0x1805A2580 (-OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PE.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800614DC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAVBannerMetaData@2345@W4ScenarioType@2345@PEBG@Z @ 0x1805A03C4 (-Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAVBannerMetaData@2345@W4Scena.c)
 *     ?Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAVBannerMetaData@2345@_N1@Z @ 0x1805A2768 (-Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAVBannerMetaData@2345@_N1.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::ResetPreviousBannerUpTime(
        __int64 a1,
        int a2,
        const WCHAR *a3,
        const WCHAR *a4)
{
  LSTATUS DWORD; // eax
  unsigned int v9; // edi
  __int64 v11; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v12; // rcx
  struct Microsoft::Windows::FileExplorer::Banners::BannerMetaData *v13; // rbx
  int v14; // ebx
  __int64 v15; // rdx
  unsigned int v16; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerSettings",
            L"LastShownScenario",
            &v16);
  v9 = v16;
  if ( DWORD < 0 )
    v9 = 11;
  if ( v9 == 11 )
    return 1LL;
  v11 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Find(a1, v9, a4);
  v13 = (struct Microsoft::Windows::FileExplorer::Banners::BannerMetaData *)v11;
  if ( !v11 )
  {
    v14 = -2147418113;
    v15 = 1351LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v14);
    return (unsigned int)v14;
  }
  if ( v9 != a2 || CompareStringOrdinal(*(LPCWCH *)(v11 + 48), -1, a3, -1, 1) != 2 )
  {
    *((_DWORD *)v13 + 10) = 0;
    v14 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Persist(v12, v13, 1);
    if ( v14 < 0 )
    {
      v15 = 1356LL;
      goto LABEL_7;
    }
  }
  return 0LL;
}
