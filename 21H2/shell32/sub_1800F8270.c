/*
 * XREFs of sub_1800F8270 @ 0x1800F8270
 * Callers:
 *     sub_1800F8210 @ 0x1800F8210 (sub_1800F8210.c)
 *     sub_1803D9AC0 @ 0x1803D9AC0 (sub_1803D9AC0.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800F8330 @ 0x1800F8330 (sub_1800F8330.c)
 *     sub_1800F8374 @ 0x1800F8374 (sub_1800F8374.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800F8270(__int64 a1, __int64 a2, char *a3, unsigned int a4)
{
  __int64 v5; // rsi
  __int64 result; // rax
  _WORD v8[264]; // [rsp+40h] [rbp-448h] BYREF
  _BYTE v9[528]; // [rsp+250h] [rbp-238h] BYREF

  v5 = a4;
  result = sub_1800F8374(a1, a2, v9);
  if ( (int)result >= 0 )
  {
    if ( !v8[0] )
      result = sub_1800F8330(a1, v8, 260LL);
    if ( (int)result >= 0 )
      return sub_180093F10(a3, v5, (const char *)L"\"%s\",%s", v9, v8);
  }
  return result;
}
