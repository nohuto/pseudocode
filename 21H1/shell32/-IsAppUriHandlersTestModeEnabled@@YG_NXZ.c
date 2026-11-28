/*
 * XREFs of ?IsAppUriHandlersTestModeEnabled@@YG_NXZ @ 0x69A6EA75
 * Callers:
 *     ?MapUrlToUserDefault@CAssocProgidElement@@IAEJPAPAG@Z @ 0x69A6ECAF (-MapUrlToUserDefault@CAssocProgidElement@@IAEJPAPAG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

bool __stdcall IsAppUriHandlersTestModeEnabled()
{
  DWORD pcbData; // [esp+0h] [ebp-Ch] BYREF
  int pvData; // [esp+4h] [ebp-8h] BYREF

  pvData = 0;
  pcbData = 4;
  RegGetValueW(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\WindowsSystemLauncherTestHooks",
    L"EnableAppUriUserDefaults",
    0x18u,
    0,
    &pvData,
    &pcbData);
  return pvData == 1;
}
