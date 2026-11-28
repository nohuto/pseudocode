/*
 * XREFs of sub_1803B1C70 @ 0x1803B1C70
 * Callers:
 *     sub_1803B5748 @ 0x1803B5748 (sub_1803B5748.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180205810 @ 0x180205810 (sub_180205810.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803B1C70(_QWORD *a1, __int64 a2, LONG *a3)
{
  int v4; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0;
  pvar.vt = 0;
  v4 = sub_180205810(a1, (__int64)L"OSVersion", &pvar);
  if ( v4 >= 0 )
  {
    if ( pvar.vt == 19 )
      *a3 = pvar.lVal;
    else
      v4 = -2147352571;
  }
  PropVariantClear(&pvar);
  return (unsigned int)v4;
}
