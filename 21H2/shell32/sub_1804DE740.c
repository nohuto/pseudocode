/*
 * XREFs of sub_1804DE740 @ 0x1804DE740
 * Callers:
 *     sub_1804DEE38 @ 0x1804DEE38 (sub_1804DEE38.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804DE7FC @ 0x1804DE7FC (sub_1804DE7FC.c)
 */

__int64 __fastcall sub_1804DE740(char *a1, unsigned int a2, unsigned __int16 a3)
{
  unsigned int v3; // esi
  __int64 result; // rax
  int v7; // eax
  WCHAR String[264]; // [rsp+30h] [rbp-448h] BYREF
  _WORD v9[264]; // [rsp+240h] [rbp-238h] BYREF

  v3 = a3;
  result = sub_180092E30(String, 260LL, (__int64)a1);
  if ( (int)result >= 0 )
  {
    sub_1804DE7FC(String);
    v7 = lstrlenW(String);
    result = sub_180092E30(v9, 260LL, (__int64)&a1[2 * v7 + 2]);
    if ( (int)result >= 0 )
      return sub_180093F10(a1, a2, (const char *)L"%c:\\%s", v3, v9);
  }
  return result;
}
