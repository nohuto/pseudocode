/*
 * XREFs of sub_1804C8260 @ 0x1804C8260
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804C9F54 @ 0x1804C9F54 (sub_1804C9F54.c)
 */

__int64 __fastcall sub_1804C8260(__int64 a1)
{
  unsigned int v2; // ebx
  int v3; // ecx
  HKEY hKey; // [rsp+50h] [rbp-28h] BYREF
  DWORD dwDisposition; // [rsp+58h] [rbp-20h] BYREF

  v2 = -2147467259;
  v3 = *(_DWORD *)(a1 + 1096) - 1;
  if ( v3 )
  {
    if ( v3 == 1 )
      return (unsigned int)sub_1804C9F54(a1);
    else
      return (unsigned int)-2147024809;
  }
  else
  {
    hKey = 0LL;
    dwDisposition = 0;
    if ( !RegCreateKeyExW(HKEY_CLASSES_ROOT, (LPCWSTR)(a1 + 576), 0, 0LL, 0, 0x20006u, 0LL, &hKey, &dwDisposition) )
    {
      RegCloseKey(hKey);
      return 0;
    }
  }
  return v2;
}
