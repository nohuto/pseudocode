/*
 * XREFs of sub_1801279BC @ 0x1801279BC
 * Callers:
 *     sub_180085210 @ 0x180085210 (sub_180085210.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800C41E4 @ 0x1800C41E4 (sub_1800C41E4.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801279BC(__int64 a1, const WCHAR *a2, const WCHAR *a3, bool *a4)
{
  int v7; // ebx
  int v8; // edx
  __int64 result; // rax
  _DWORD v10[4]; // [rsp+30h] [rbp-258h] BYREF
  WCHAR v11[264]; // [rsp+40h] [rbp-248h] BYREF
  _UNKNOWN *retaddr; // [rsp+288h] [rbp+0h]

  *a4 = 1;
  if ( !a2 || !*a2 || CompareStringOrdinal(a2, -1, a3, -1, 1) == 2 )
  {
    *a4 = 0;
    return 0LL;
  }
  v7 = sub_180093F10((char *)v11, 260LL, (const char *)L"%s_%s", a2, a1);
  if ( v7 < 0 )
  {
    v8 = 519;
LABEL_6:
    sub_1800D1940(
      (int)retaddr,
      v8,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
      v7);
    return (unsigned int)v7;
  }
  v7 = sub_1800C41E4(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\ProgIds",
         v11,
         v10);
  result = 2147942402LL;
  if ( v7 != -2147024894 )
  {
    if ( v7 < 0 )
    {
      v8 = 525;
      goto LABEL_6;
    }
    *a4 = v10[0] != 1;
    return 0LL;
  }
  return result;
}
