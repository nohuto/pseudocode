/*
 * XREFs of sub_1802A4438 @ 0x1802A4438
 * Callers:
 *     sub_1802A44CC @ 0x1802A44CC (sub_1802A44CC.c)
 *     sub_1802A5B40 @ 0x1802A5B40 (sub_1802A5B40.c)
 *     sub_1804185EC @ 0x1804185EC (sub_1804185EC.c)
 * Callees:
 *     sub_180017914 @ 0x180017914 (sub_180017914.c)
 *     sub_18002667C @ 0x18002667C (sub_18002667C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802A4438(_QWORD *a1, __int128 *a2, LPITEMIDLIST *a3)
{
  int v4; // ebx
  __int128 v6; // [rsp+20h] [rbp-58h] BYREF
  int v7; // [rsp+30h] [rbp-48h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-38h] BYREF

  pvar.vt = 0;
  v6 = *a2;
  v7 = *((_DWORD *)a2 + 4);
  v4 = sub_18002667C(a1, (__int64)&v6, &pvar);
  if ( v4 < 0 )
    *a3 = 0LL;
  else
    v4 = sub_180017914(&pvar.vt, a3);
  PropVariantClear(&pvar);
  return (unsigned int)v4;
}
