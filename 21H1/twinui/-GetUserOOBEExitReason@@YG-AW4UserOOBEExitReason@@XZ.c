/*
 * XREFs of ?GetUserOOBEExitReason@@YG?AW4UserOOBEExitReason@@XZ @ 0x103F5DAC
 * Callers:
 *     ?v_OnExperienceExit@UserOobeHostAppManager@@MAEJXZ @ 0x103F7110 (-v_OnExperienceExit@UserOobeHostAppManager@@MAEJXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 */

int GetUserOOBEExitReason()
{
  int v0; // esi
  const unsigned __int16 *v2; // [esp+0h] [ebp-8h]
  unsigned int *pvData; // [esp+4h] [ebp-4h] BYREF

  v0 = 0;
  if ( SHRegGetDWORD(
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\CloudExperienceHost",
         HKEY_CURRENT_USER,
         (const WCHAR *)&stru_100892D4,
         &pvData,
         v2,
         pvData) >= 0 )
  {
    if ( pvData )
      return pvData == (unsigned int *)1;
    else
      return 2;
  }
  return v0;
}
