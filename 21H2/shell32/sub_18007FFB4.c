/*
 * XREFs of sub_18007FFB4 @ 0x18007FFB4
 * Callers:
 *     sub_18007F9B0 @ 0x18007F9B0 (sub_18007F9B0.c)
 *     sub_18007FE08 @ 0x18007FE08 (sub_18007FE08.c)
 *     sub_18007FE7C @ 0x18007FE7C (sub_18007FE7C.c)
 *     sub_18007FEF4 @ 0x18007FEF4 (sub_18007FEF4.c)
 *     sub_180080050 @ 0x180080050 (sub_180080050.c)
 * Callees:
 *     sub_180098770 @ 0x180098770 (sub_180098770.c)
 */

_QWORD *__fastcall sub_18007FFB4(_QWORD *a1, __int64 a2)
{
  if ( a2 )
    sub_180098770(a1, a2, -1LL);
  else
    *a1 = 0LL;
  return a1;
}
