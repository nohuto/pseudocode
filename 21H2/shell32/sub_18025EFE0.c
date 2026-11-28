/*
 * XREFs of sub_18025EFE0 @ 0x18025EFE0
 * Callers:
 *     sub_18025ECA4 @ 0x18025ECA4 (sub_18025ECA4.c)
 * Callees:
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18025EFE0(LPCWSTR lpSubKey, _WORD *a2, __int64 a3, _DWORD *a4)
{
  unsigned int v6; // ebx
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF

  v6 = 0;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 1u, &hKey) )
  {
    if ( sub_1800546DC(hKey, 0LL, L"AppletCanonicalName", 0x10000006u, a2, 0x104u) || !*a2 )
    {
      if ( !sub_1800546DC(hKey, 0LL, L"ShellExecute", 0x10000006u, a2, 0x104u) && *a2 )
      {
        v6 = 1;
        *a4 = 2;
      }
    }
    else
    {
      v6 = 1;
      *a4 = 1;
    }
    RegCloseKey(hKey);
  }
  return v6;
}
