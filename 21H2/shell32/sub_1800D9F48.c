/*
 * XREFs of sub_1800D9F48 @ 0x1800D9F48
 * Callers:
 *     sub_1800D9BA0 @ 0x1800D9BA0 (sub_1800D9BA0.c)
 * Callees:
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801F7F60 @ 0x1801F7F60 (sub_1801F7F60.c)
 */

LSTATUS sub_1800D9F48()
{
  LSTATUS result; // eax
  DWORD i; // edi
  __int64 v2; // rdx
  WCHAR *v3; // rcx
  WCHAR v4; // ax
  WCHAR *v5; // rax
  HKEY hKey; // [rsp+38h] [rbp-D0h] BYREF
  _WORD v7[264]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR Name[264]; // [rsp+258h] [rbp+150h] BYREF

  result = RegOpenKeyExW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
             0,
             0x20019u,
             &hKey);
  if ( !result )
  {
    for ( i = 0; !RegEnumKeyW(hKey, i, Name, 0x104u); ++i )
    {
      v2 = 260LL;
      v3 = v7;
      do
      {
        if ( v2 == -2147483386 )
          break;
        v4 = *(WCHAR *)((char *)v3 + (char *)L"\\\\?\\" - (char *)v7);
        if ( !v4 )
          break;
        *v3++ = v4;
        --v2;
      }
      while ( v2 );
      v5 = v3 - 1;
      if ( v2 )
        v5 = v3;
      *v5 = 0;
      if ( v2 )
      {
        if ( (int)sub_1800AF960(v7, 260LL, (__int64)Name) >= 0 )
          sub_1801F7F60(v7, 0LL);
      }
    }
    return RegCloseKey(hKey);
  }
  return result;
}
