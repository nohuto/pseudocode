/*
 * XREFs of ?IsNCBEnabledForType@@YGJPBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAH@Z @ 0x103E9A10
 * Callers:
 *     ?GetRegisteredNCBEntriesForType@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAUIBackgroundTaskCapability@@PAUILockScreenApplicationManager@@PBGIPAUREGISTERED_NCB_ENTRY@@PAI@Z @ 0x103E844D (-GetRegisteredNCBEntriesForType@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAUIBackgroundTaskCa.c)
 *     ?IsNCBEnabledForApplication@@YGJPBG0PAH@Z @ 0x103E99D8 (-IsNCBEnabledForApplication@@YGJPBG0PAH@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x100AAE1F (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?ValidateParams@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBGPAPAG@Z @ 0x103E9AD4 (-ValidateParams@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBGPAPAG@Z.c)
 */

int __fastcall IsNCBEnabledForType(int a1, int a2, int a3, unsigned __int16 *a4)
{
  int v4; // edi
  const wchar_t *v5; // ecx
  unsigned int v7; // [esp+0h] [ebp-21Ch]
  int *v8; // [esp+4h] [ebp-218h]
  HLOCAL hMem; // [esp+Ch] [ebp-210h] BYREF
  unsigned __int16 v11[260]; // [esp+10h] [ebp-20Ch] BYREF

  *(_DWORD *)a4 = 0;
  v4 = ValidateParams(a3, a1, &hMem);
  if ( v4 >= 0 )
  {
    if ( a3 == 1 )
    {
      v5 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Tile";
    }
    else if ( a3 == 2 )
    {
      v5 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Badge";
    }
    else
    {
      v5 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Alarm";
      if ( a3 != 16 )
        v5 = L"BadKey";
    }
    if ( StringCchPrintfW(v11, 0x104u, L"%s\\%s\\%s", hMem, v5, a2) >= 0 )
      SHRegGetBOOLWithREGSAM((const WCHAR *)v11, HKEY_USERS, (const WCHAR *)&stru_100967D8, 0, a4, v7, v8);
    LocalFree(hMem);
  }
  return v4;
}
