/*
 * XREFs of ?SetFullscreenCXHRunning@@YGJ_N@Z @ 0x103F680B
 * Callers:
 *     ??1CXHHostAppManagerBase@@MAE@XZ @ 0x103F504A (--1CXHHostAppManagerBase@@MAE@XZ.c)
 *     ?Initialize@CXHHostAppManagerBase@@QAEJABU_GUID@@_NPBG2@Z @ 0x103F5DE8 (-Initialize@CXHHostAppManagerBase@@QAEJABU_GUID@@_NPBG2@Z.c)
 *     ?LaunchHostApp@CXHHostAppManagerBase@@UAGJPBG@Z @ 0x103F6180 (-LaunchHostApp@CXHHostAppManagerBase@@UAGJPBG@Z.c)
 *     ?OnExperienceExit@CXHHostAppManagerBase@@UAGJXZ @ 0x103F62A0 (-OnExperienceExit@CXHHostAppManagerBase@@UAGJXZ.c)
 * Callees:
 *     ?SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z @ 0x101024D0 (-SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z.c)
 */

unsigned __int32 __fastcall SetFullscreenCXHRunning(unsigned __int8 a1)
{
  LSTATUS v2; // eax
  unsigned __int32 v3; // esi
  bool v4; // sf
  LSTATUS v5; // eax
  bool v6; // sf
  const unsigned __int16 *v8; // [esp+0h] [ebp-14h]
  int v9; // [esp+4h] [ebp-10h]
  HKEY phkResult; // [esp+Ch] [ebp-8h] BYREF
  HKEY hKey; // [esp+10h] [ebp-4h] BYREF

  v2 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\CloudExperienceHost",
         0,
         0,
         0,
         0x2001Fu,
         0,
         &phkResult,
         0);
  v3 = v2;
  v4 = v2 < 0;
  if ( v2 > 0 )
  {
    v3 = (unsigned __int16)v2 | 0x80070000;
    v4 = 1;
  }
  if ( !v4 )
  {
    v5 = RegCreateKeyExW(phkResult, L"Fullscreen", 0, 0, 1u, 0x2001Fu, 0, &hKey, 0);
    v3 = v5;
    v6 = v5 < 0;
    if ( v5 > 0 )
    {
      v3 = (unsigned __int16)v5 | 0x80070000;
      v6 = 1;
    }
    if ( !v6 )
    {
      v3 = SHRegSetBOOL(0, hKey, (const WCHAR *)&stru_10080E2C, (const unsigned __int16 *)a1, v8, v9);
      RegCloseKey(hKey);
    }
    RegCloseKey(phkResult);
  }
  return v3;
}
