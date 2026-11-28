/*
 * XREFs of ?IsFullscreenCXHRunning@@YG_NXZ @ 0x10258AFA
 * Callers:
 *     ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AAEJXZ @ 0x10259F71 (-UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x100AAE1F (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 */

char __stdcall IsFullscreenCXHRunning()
{
  char v0; // bl
  LSTATUS v1; // eax
  bool v2; // sf
  unsigned int v4; // [esp+0h] [ebp-Ch]
  unsigned __int16 v5[2]; // [esp+4h] [ebp-8h] BYREF
  HKEY phkResult; // [esp+8h] [ebp-4h] BYREF

  v0 = 0;
  *(_DWORD *)v5 = 0;
  v1 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\CloudExperienceHost",
         0,
         0x20019u,
         &phkResult);
  v2 = v1 < 0;
  if ( v1 > 0 )
    v2 = 1;
  if ( !v2 )
  {
    SHRegGetBOOLWithREGSAM(L"Fullscreen", phkResult, (const WCHAR *)&stru_10080E2C, 0, v5, v4, *(int **)v5);
    RegCloseKey(phkResult);
    if ( *(_DWORD *)v5 )
      return 1;
  }
  return v0;
}
