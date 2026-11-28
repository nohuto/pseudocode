/*
 * XREFs of sub_1801031D4 @ 0x1801031D4
 * Callers:
 *     sub_180102E70 @ 0x180102E70 (sub_180102E70.c)
 *     sub_1803F2060 @ 0x1803F2060 (sub_1803F2060.c)
 *     sub_1803F2808 @ 0x1803F2808 (sub_1803F2808.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall sub_1801031D4(unsigned __int16 *a1)
{
  if ( a1 && *a1 >= 0x26u && *(_DWORD *)(a1 + 3) == 117842473 && *a1 >= (unsigned __int64)a1[5] + 38 )
    return a1;
  else
    return 0LL;
}
