/*
 * XREFs of sub_18020F130 @ 0x18020F130
 * Callers:
 *     sub_180209C74 @ 0x180209C74 (sub_180209C74.c)
 *     sub_18020A374 @ 0x18020A374 (sub_18020A374.c)
 * Callees:
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18021357C @ 0x18021357C (sub_18021357C.c)
 *     sub_18021D4EC @ 0x18021D4EC (sub_18021D4EC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18020F130(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v6; // edi
  _BYTE v8[8]; // [rsp+20h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-30h] BYREF

  v6 = 1;
  pv = 0LL;
  sub_1800AF488(&pv, 0LL);
  if ( (int)sub_18021D4EC(a1, &pv, v8) >= 0 && v8[0] )
    v6 = sub_18021357C(a2, a3, *(_QWORD *)(a1 + 552), pv);
  if ( pv )
    CoTaskMemFree(pv);
  return v6;
}
