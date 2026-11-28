/*
 * XREFs of sub_180461FB8 @ 0x180461FB8
 * Callers:
 *     sub_180465240 @ 0x180465240 (sub_180465240.c)
 * Callees:
 *     sub_180081D50 @ 0x180081D50 (sub_180081D50.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180205810 @ 0x180205810 (sub_180205810.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180461FB8(_QWORD *a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  int v5; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 0;
  pvar.vt = 0;
  v5 = sub_180205810(a1, a2, &pvar);
  if ( v5 >= 0 )
    v5 = sub_180081D50(&pvar, a4);
  PropVariantClear(&pvar);
  if ( v5 == -2147023728 )
  {
    *a4 = 0;
    return 0;
  }
  return (unsigned int)v5;
}
