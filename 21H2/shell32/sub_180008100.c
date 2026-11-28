/*
 * XREFs of sub_180008100 @ 0x180008100
 * Callers:
 *     sub_1800080B0 @ 0x1800080B0 (sub_1800080B0.c)
 *     sub_1802F1250 @ 0x1802F1250 (sub_1802F1250.c)
 *     sub_1802F1370 @ 0x1802F1370 (sub_1802F1370.c)
 *     sub_1802F13B0 @ 0x1802F13B0 (sub_1802F13B0.c)
 *     sub_1802F1C80 @ 0x1802F1C80 (sub_1802F1C80.c)
 *     sub_1802F1EA0 @ 0x1802F1EA0 (sub_1802F1EA0.c)
 *     sub_1802F25D0 @ 0x1802F25D0 (sub_1802F25D0.c)
 *     sub_1802F2610 @ 0x1802F2610 (sub_1802F2610.c)
 *     sub_1802F2670 @ 0x1802F2670 (sub_1802F2670.c)
 * Callees:
 *     sub_180008350 @ 0x180008350 (sub_180008350.c)
 */

__int64 __fastcall sub_180008100(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 && (unsigned int)sub_180008350(v2) )
    return 2147500036LL;
  else
    return sub_180008240(a1, 0LL);
}
