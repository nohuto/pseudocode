/*
 * XREFs of sub_1803B1B5C @ 0x1803B1B5C
 * Callers:
 *     sub_1803B32A4 @ 0x1803B32A4 (sub_1803B32A4.c)
 *     sub_1803B769C @ 0x1803B769C (sub_1803B769C.c)
 *     sub_1803B90A8 @ 0x1803B90A8 (sub_1803B90A8.c)
 *     sub_1803BBA00 @ 0x1803BBA00 (sub_1803BBA00.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180205810 @ 0x180205810 (sub_180205810.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803B1B5C(_QWORD *a1, __int64 a2, bool *a3)
{
  int v4; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0;
  pvar.vt = 0;
  v4 = sub_180205810(a1, a2, &pvar);
  if ( v4 >= 0 )
  {
    if ( pvar.vt == 11 )
      *a3 = pvar.iVal == -1;
    else
      v4 = -2147352571;
  }
  PropVariantClear(&pvar);
  return (unsigned int)v4;
}
