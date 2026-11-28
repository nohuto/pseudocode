/*
 * XREFs of ?IsAppAlarmCapable@@YGJPBG0PAH@Z @ 0x103E8912
 * Callers:
 *     ?IsAlarmCapable@CLockScreenApplicationManagerBase@@UAGJPBGPAH@Z @ 0x103E5690 (-IsAlarmCapable@CLockScreenApplicationManagerBase@@UAGJPBGPAH@Z.c)
 *     ?IsAppLockScreenCapable@@YGJPAUIShellItem2@@PAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAH@Z @ 0x103E8AB5 (-IsAppLockScreenCapable@@YGJPAUIShellItem2@@PAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICAT.c)
 * Callees:
 *     _SHRegSubKeyExistsW@8 @ 0x103D9911 (_SHRegSubKeyExistsW@8.c)
 *     ?GetSystemAppDataKey@@YGJPBGKPAPAUHKEY__@@@Z @ 0x103E86B3 (-GetSystemAppDataKey@@YGJPBGKPAPAUHKEY__@@@Z.c)
 */

int __userpurge IsAppAlarmCapable@<eax>(
        const WCHAR *a1@<edx>,
        int a2@<ecx>,
        unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int *a5)
{
  signed int SystemAppDataKey; // esi
  LSTATUS v7; // eax
  bool v8; // sf
  HKEY v9; // eax
  HKEY v10; // eax
  unsigned int v12; // [esp+0h] [ebp-14h]
  HKEY *v13; // [esp+4h] [ebp-10h]
  HKEY hKey; // [esp+Ch] [ebp-8h] BYREF
  HKEY phkResult; // [esp+10h] [ebp-4h] BYREF

  hKey = 0;
  SystemAppDataKey = GetSystemAppDataKey(a2, &hKey, v12, v13);
  if ( SystemAppDataKey >= 0 )
  {
    phkResult = 0;
    v7 = RegOpenKeyExW(hKey, L"AlarmCapable", 0, 0x20019u, &phkResult);
    SystemAppDataKey = v7;
    v8 = v7 < 0;
    if ( v7 > 0 )
    {
      SystemAppDataKey = (unsigned __int16)v7 | 0x80070000;
      v8 = 1;
    }
    if ( !v8 )
      *(_DWORD *)a3 = SHRegSubKeyExistsW(phkResult, a1);
    v9 = phkResult;
    phkResult = 0;
    if ( v9 )
      RegCloseKey(v9);
  }
  v10 = hKey;
  hKey = 0;
  if ( v10 )
    RegCloseKey(v10);
  return SystemAppDataKey;
}
