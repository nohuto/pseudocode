/*
 * XREFs of sub_18058A5C8 @ 0x18058A5C8
 * Callers:
 *     sub_180589CF0 @ 0x180589CF0 (sub_180589CF0.c)
 *     sub_18058A030 @ 0x18058A030 (sub_18058A030.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18058A8F0 @ 0x18058A8F0 (sub_18058A8F0.c)
 *     sub_18058BEE4 @ 0x18058BEE4 (sub_18058BEE4.c)
 */

int __fastcall sub_18058A5C8(__int64 a1, const WCHAR *a2)
{
  int result; // eax
  int v5; // esi
  _WORD v6[272]; // [rsp+20h] [rbp-448h] BYREF
  _BYTE v7[528]; // [rsp+240h] [rbp-228h] BYREF

  result = PathFileExistsW(a2);
  if ( result )
  {
    result = sub_18058A8F0(a1, a2, v7);
    v5 = result;
    if ( result >= 0 )
    {
      memset(v6, 0, 0x214uLL);
      sub_180092E30(&v6[5], 260LL, (__int64)v7);
      result = sub_18058BEE4(*(_QWORD *)(a1 + 600), v6);
      if ( !v5 )
      {
        sub_180092E30(&v6[5], 260LL, (__int64)a2);
        return sub_18058BEE4(*(_QWORD *)(a1 + 600), v6);
      }
    }
  }
  return result;
}
