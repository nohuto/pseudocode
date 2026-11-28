/*
 * XREFs of sub_1802973B0 @ 0x1802973B0
 * Callers:
 *     sub_180297590 @ 0x180297590 (sub_180297590.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180297374 @ 0x180297374 (sub_180297374.c)
 */

__int64 __fastcall sub_1802973B0(__int64 a1)
{
  int v2; // ebx
  HWND v3; // rcx
  _DWORD lParam[4]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR *v6; // [rsp+40h] [rbp-228h]
  __int64 v7; // [rsp+48h] [rbp-220h]
  WCHAR v8[256]; // [rsp+50h] [rbp-218h] BYREF

  v2 = sub_180297374(a1, 0x7EF0u, v8);
  if ( v2 >= 0 )
  {
    v3 = *(HWND *)(a1 + 8);
    *(_QWORD *)&lParam[1] = 0LL;
    lParam[3] = 0;
    v7 = 0LL;
    v6 = v8;
    lParam[0] = 32;
    if ( !(unsigned int)SendMessageW(v3, 0x1503u, 0LL, (LPARAM)lParam) )
      return (unsigned int)-2147467259;
  }
  return (unsigned int)v2;
}
