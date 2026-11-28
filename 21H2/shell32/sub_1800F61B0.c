/*
 * XREFs of sub_1800F61B0 @ 0x1800F61B0
 * Callers:
 *     sub_1800F602C @ 0x1800F602C (sub_1800F602C.c)
 *     sub_1800F8330 @ 0x1800F8330 (sub_1800F8330.c)
 *     sub_1800F850C @ 0x1800F850C (sub_1800F850C.c)
 *     sub_1800F855C @ 0x1800F855C (sub_1800F855C.c)
 *     sub_18010FE48 @ 0x18010FE48 (sub_18010FE48.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800F61B0(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_WORD *)a1 > 0x18u
    && !*(_WORD *)(a1 + 8)
    && !*(_WORD *)(a1 + 10)
    && !*(_BYTE *)(a1 + 12)
    && *(_BYTE *)(a1 + 13) == 106 )
  {
    return a1;
  }
  return result;
}
