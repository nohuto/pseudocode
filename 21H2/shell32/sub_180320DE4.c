/*
 * XREFs of sub_180320DE4 @ 0x180320DE4
 * Callers:
 *     sub_180320680 @ 0x180320680 (sub_180320680.c)
 *     sub_180321AF0 @ 0x180321AF0 (sub_180321AF0.c)
 * Callees:
 *     sub_180322524 @ 0x180322524 (sub_180322524.c)
 */

__int64 __fastcall sub_180320DE4(__int64 a1, int a2)
{
  if ( *(_BYTE *)(a1 + 80) )
  {
    *(_BYTE *)(a1 + 80) = 0;
    if ( a2 == 1 )
      sub_180322524(*(_QWORD *)(a1 + 8), *(unsigned int *)(a1 + 84), *(unsigned int *)(a1 + 88));
  }
  return 0LL;
}
