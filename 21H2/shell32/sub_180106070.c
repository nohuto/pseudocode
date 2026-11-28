/*
 * XREFs of sub_180106070 @ 0x180106070
 * Callers:
 *     sub_180105FC0 @ 0x180105FC0 (sub_180105FC0.c)
 *     sub_180159720 @ 0x180159720 (sub_180159720.c)
 *     sub_180159730 @ 0x180159730 (sub_180159730.c)
 *     sub_180159740 @ 0x180159740 (sub_180159740.c)
 *     sub_180159750 @ 0x180159750 (sub_180159750.c)
 *     sub_180159760 @ 0x180159760 (sub_180159760.c)
 *     sub_180159770 @ 0x180159770 (sub_180159770.c)
 * Callees:
 *     sub_180106130 @ 0x180106130 (sub_180106130.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180106070(_DWORD *lpMem)
{
  bool v1; // zf
  __int64 result; // rax

  v1 = lpMem[14]-- == 1;
  result = (unsigned int)lpMem[14];
  if ( v1 )
  {
    sub_180106130();
    sub_18011498C(lpMem);
    return 0LL;
  }
  return result;
}
