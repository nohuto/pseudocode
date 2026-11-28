/*
 * XREFs of ?HasLauncherAlreadyInitialized@@YG_NXZ @ 0x69BE5111
 * Callers:
 *     ?Begin@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGPAPAUIPropertyStore@@I@Z @ 0x69BDECD0 (-Begin@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGPAPAUIPrope.c)
 * Callees:
 *     ?SHRegGetFILETIME@@YGJPAUHKEY__@@PBG1PAU_FILETIME@@@Z @ 0x6995B0AC (-SHRegGetFILETIME@@YGJPAUHKEY__@@PBG1PAU_FILETIME@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

bool __stdcall HasLauncherAlreadyInitialized()
{
  LSTATUS v0; // eax
  bool v1; // sf
  bool v2; // bl
  HKEY v3; // eax
  const unsigned __int16 *v5; // [esp+0h] [ebp-2Ch]
  struct _FILETIME *v6; // [esp+4h] [ebp-28h]
  int pvData; // [esp+10h] [ebp-1Ch] BYREF
  HKEY phkResult[5]; // [esp+18h] [ebp-14h] BYREF

  phkResult[0] = 0;
  v0 = RegOpenCurrentUser(0x20019u, phkResult);
  v1 = v0 < 0;
  if ( v0 > 0 )
    v1 = 1;
  v2 = !v1
    && SHRegGetFILETIME(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\StateStore",
         phkResult[0],
         (const WCHAR *)&stru_698924F4,
         &pvData,
         v5,
         v6) >= 0;
  phkResult[4] = 0;
  v3 = phkResult[0];
  phkResult[0] = 0;
  if ( v3 )
    RegCloseKey(v3);
  return v2;
}
