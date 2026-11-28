/*
 * XREFs of sub_1802EDD14 @ 0x1802EDD14
 * Callers:
 *     sub_1802EE050 @ 0x1802EE050 (sub_1802EE050.c)
 * Callees:
 *     sub_180098EA4 @ 0x180098EA4 (sub_180098EA4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

LSTATUS sub_1802EDD14()
{
  LSTATUS result; // eax
  int v1; // ebx
  DWORD i; // edx
  HKEY hKey; // [rsp+40h] [rbp-29h] BYREF
  LPVOID v4; // [rsp+48h] [rbp-21h] BYREF
  CLSID pclsid; // [rsp+50h] [rbp-19h] BYREF
  OLECHAR sz[40]; // [rsp+60h] [rbp-9h] BYREF

  result = RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ResetUserProfileCallbacks",
             0,
             8u,
             &hKey);
  if ( !result )
  {
    v1 = 1;
    for ( i = 0; !RegEnumKeyW(hKey, i, sz, 0x27u); i = v1++ )
    {
      if ( CLSIDFromString(sz, &pclsid) >= 0
        && (int)sub_180098EA4(&pclsid, 0LL, 1u, 1, 2u, (IID *)&stru_180659920, &v4) >= 0 )
      {
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v4 + 24LL))(v4);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v4 + 16LL))(v4);
      }
    }
    return RegCloseKey(hKey);
  }
  return result;
}
