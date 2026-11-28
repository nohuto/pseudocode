/*
 * XREFs of sub_180201A6C @ 0x180201A6C
 * Callers:
 *     sub_18020176C @ 0x18020176C (sub_18020176C.c)
 *     sub_18020DE84 @ 0x18020DE84 (sub_18020DE84.c)
 *     sub_180212E20 @ 0x180212E20 (sub_180212E20.c)
 *     sub_180342250 @ 0x180342250 (sub_180342250.c)
 *     sub_180495044 @ 0x180495044 (sub_180495044.c)
 *     sub_180499860 @ 0x180499860 (sub_180499860.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180201AD0 @ 0x180201AD0 (sub_180201AD0.c)
 */

_WORD *__fastcall sub_180201A6C(_WORD *pv, void *a2)
{
  void *v2; // rbx

  v2 = pv;
  if ( pv && *pv )
  {
    sub_180201AD0(pv, a2);
    CoTaskMemFree(v2);
    return pv;
  }
  return v2;
}
