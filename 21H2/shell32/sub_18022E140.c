/*
 * XREFs of sub_18022E140 @ 0x18022E140
 * Callers:
 *     sub_18023062C @ 0x18023062C (sub_18023062C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180205810 @ 0x180205810 (sub_180205810.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18022E140(_QWORD *a1, __int64 a2, bool *a3)
{
  int v4; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0;
  pvar.vt = 0;
  v4 = sub_180205810(a1, (__int64)L"HasModifiedLocations", &pvar);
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
