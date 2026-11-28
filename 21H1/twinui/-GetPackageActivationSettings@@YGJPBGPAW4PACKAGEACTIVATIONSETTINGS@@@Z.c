/*
 * XREFs of ?GetPackageActivationSettings@@YGJPBGPAW4PACKAGEACTIVATIONSETTINGS@@@Z @ 0x103D97EC
 * Callers:
 *     ??0CPerWindowNotificationQueue@@QAE@PAUHWND__@@@Z @ 0x100ACCC4 (--0CPerWindowNotificationQueue@@QAE@PAUHWND__@@@Z.c)
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YGJPBGPAH@Z @ 0x103E3C99 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YGJPBGPAH@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall GetPackageActivationSettings(const WCHAR *a1, _DWORD *a2)
{
  LSTATUS v4; // eax
  bool v5; // sf
  int pvData; // [esp+8h] [ebp-Ch] BYREF
  DWORD pcbData; // [esp+Ch] [ebp-8h] BYREF
  HKEY phkResult; // [esp+10h] [ebp-4h] BYREF

  *a2 = 0;
  v4 = RegOpenCurrentUser(0x20019u, &phkResult);
  v5 = v4 < 0;
  if ( v4 > 0 )
    v5 = 1;
  if ( !v5 )
  {
    pcbData = 4;
    if ( !RegGetValueW(
            phkResult,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced\\PackageActivate",
            a1,
            0x18u,
            0,
            &pvData,
            &pcbData) )
      *a2 = pvData;
    RegCloseKey(phkResult);
  }
  return 0;
}
