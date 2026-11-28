/*
 * XREFs of sub_180224788 @ 0x180224788
 * Callers:
 *     sub_180218FE0 @ 0x180218FE0 (sub_180218FE0.c)
 *     sub_180224850 @ 0x180224850 (sub_180224850.c)
 * Callees:
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180208AD4 @ 0x180208AD4 (sub_180208AD4.c)
 *     sub_18021D4EC @ 0x18021D4EC (sub_18021D4EC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180224788(__int64 a1, int a2, unsigned int a3)
{
  unsigned int v6; // edi
  _BYTE v8[8]; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF

  v6 = 0;
  pv = 0LL;
  sub_1800AF488(&pv, 0LL);
  if ( (int)sub_18021D4EC(a1, &pv, v8) >= 0 && v8[0] )
    v6 = sub_180208AD4((__int64)pv, a3, a2 | 0x200Au, 0LL, *(_QWORD *)(a1 + 552));
  if ( pv )
    CoTaskMemFree(pv);
  return v6;
}
