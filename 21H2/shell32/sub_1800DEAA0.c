/*
 * XREFs of sub_1800DEAA0 @ 0x1800DEAA0
 * Callers:
 *     sub_180159650 @ 0x180159650 (sub_180159650.c)
 *     sub_180159660 @ 0x180159660 (sub_180159660.c)
 *     sub_180159670 @ 0x180159670 (sub_180159670.c)
 *     sub_180159680 @ 0x180159680 (sub_180159680.c)
 *     sub_180159690 @ 0x180159690 (sub_180159690.c)
 *     sub_1801596A0 @ 0x1801596A0 (sub_1801596A0.c)
 *     sub_180160460 @ 0x180160460 (sub_180160460.c)
 *     sub_180160470 @ 0x180160470 (sub_180160470.c)
 *     sub_180160480 @ 0x180160480 (sub_180160480.c)
 *     sub_180160490 @ 0x180160490 (sub_180160490.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DEAA0(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)(*(_DWORD *)(a1 + 56) + 1);
  *(_DWORD *)(a1 + 56) = result;
  return result;
}
