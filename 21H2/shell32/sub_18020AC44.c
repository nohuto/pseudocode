/*
 * XREFs of sub_18020AC44 @ 0x18020AC44
 * Callers:
 *     sub_1800553C0 @ 0x1800553C0 (sub_1800553C0.c)
 *     sub_180209A70 @ 0x180209A70 (sub_180209A70.c)
 *     sub_180254F58 @ 0x180254F58 (sub_180254F58.c)
 *     sub_18035A100 @ 0x18035A100 (sub_18035A100.c)
 *     sub_180456C00 @ 0x180456C00 (sub_180456C00.c)
 *     sub_1804DB42C @ 0x1804DB42C (sub_1804DB42C.c)
 *     sub_1804E3890 @ 0x1804E3890 (sub_1804E3890.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18020ACD0 @ 0x18020ACD0 (sub_18020ACD0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18020AC44(IUnknown *punk, int a2, __int64 a3, __int64 a4)
{
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  v8 = 0LL;
  sub_180018090(&v8);
  STORAGE_SHCreateShellItemArrayFromDataObject(a4, &stru_18061F048, &v8);
  sub_18020ACD0(punk, a2);
  return sub_180018090(&v8);
}
