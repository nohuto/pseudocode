/*
 * XREFs of ?GetCloudExperienceHostResult@@YG?AW4CloudExperienceHostResult@@XZ @ 0x103F5615
 * Callers:
 *     ?_LaunchCloudExperienceHostModalForCredentialReset@@YGJPAUIHostAppManager@@PBGK_N@Z @ 0x103F6BEB (-_LaunchCloudExperienceHostModalForCredentialReset@@YGJPAUIHostAppManager@@PBGK_N@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x101DCDFA (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     ?GetCloudExperienceHostResultFromString@@YG?AW4CloudExperienceHostResult@@PBG@Z @ 0x103F5686 (-GetCloudExperienceHostResultFromString@@YG-AW4CloudExperienceHostResult@@PBG@Z.c)
 */

int GetCloudExperienceHostResult()
{
  int v0; // esi
  size_t v2; // [esp-4h] [ebp-214h]
  unsigned __int16 *v3; // [esp+0h] [ebp-210h]
  unsigned int pvData[130]; // [esp+4h] [ebp-20Ch] BYREF

  LODWORD(v2) = 520;
  v0 = 1;
  memset(pvData, 0, v2);
  if ( SHRegGetStringEx(
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\CloudExperienceHost",
         HKEY_CURRENT_USER,
         (const WCHAR *)&stru_100892EC,
         2u,
         pvData,
         0x104u,
         v3,
         pvData[0]) >= 0 )
    return GetCloudExperienceHostResultFromString(pvData);
  return v0;
}
