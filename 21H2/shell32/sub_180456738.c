/*
 * XREFs of sub_180456738 @ 0x180456738
 * Callers:
 *     sub_1804565D4 @ 0x1804565D4 (sub_1804565D4.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18007DF00 @ 0x18007DF00 (sub_18007DF00.c)
 *     sub_18007DF24 @ 0x18007DF24 (sub_18007DF24.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180207B74 @ 0x180207B74 (sub_180207B74.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180456738(__int64 a1, int a2, IUnknown *a3, __int64 a4, __int64 a5)
{
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v13; // [rsp+30h] [rbp-28h] BYREF

  v13 = 0LL;
  sub_180018090(&v13);
  STORAGE_SHCreateShellItemArrayFromDataObject(a4, &stru_18061F048, &v13);
  v8 = v13;
  if ( (unsigned __int8)sub_18007DF00(v9) )
  {
    sub_18007DF24(v10, (void (*)(void))sub_180110F60);
    sub_180207B74(v11, a2, a3, v8, a5);
  }
  return sub_180018090(&v13);
}
