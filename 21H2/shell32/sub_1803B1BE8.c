/*
 * XREFs of sub_1803B1BE8 @ 0x1803B1BE8
 * Callers:
 *     sub_1803B2830 @ 0x1803B2830 (sub_1803B2830.c)
 *     sub_1803B32A4 @ 0x1803B32A4 (sub_1803B32A4.c)
 *     sub_1803B4020 @ 0x1803B4020 (sub_1803B4020.c)
 *     sub_1803B769C @ 0x1803B769C (sub_1803B769C.c)
 *     sub_1803B90A8 @ 0x1803B90A8 (sub_1803B90A8.c)
 *     sub_1804CE588 @ 0x1804CE588 (sub_1804CE588.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180205810 @ 0x180205810 (sub_180205810.c)
 *     sub_180216DE0 @ 0x180216DE0 (sub_180216DE0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803B1BE8(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  int v4; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  pvar.vt = 0;
  v4 = sub_180205810(a1, a2, &pvar);
  if ( v4 >= 0 && !sub_180216DE0((__int64)&pvar, a3) )
    v4 = -2147352571;
  PropVariantClear(&pvar);
  return (unsigned int)v4;
}
