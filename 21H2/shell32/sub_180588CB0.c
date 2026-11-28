/*
 * XREFs of sub_180588CB0 @ 0x180588CB0
 * Callers:
 *     sub_18054AB80 @ 0x18054AB80 (sub_18054AB80.c)
 *     sub_18054ECE0 @ 0x18054ECE0 (sub_18054ECE0.c)
 *     sub_18054ED90 @ 0x18054ED90 (sub_18054ED90.c)
 *     sub_18054F020 @ 0x18054F020 (sub_18054F020.c)
 *     sub_18054FA90 @ 0x18054FA90 (sub_18054FA90.c)
 *     sub_180550A38 @ 0x180550A38 (sub_180550A38.c)
 * Callees:
 *     sub_180017914 @ 0x180017914 (sub_180017914.c)
 */

__int64 __fastcall sub_180588CB0(__int64 a1, LPITEMIDLIST *a2)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 )
  {
    *a2 = 0LL;
    if ( *(_WORD *)a1 == 16396 )
    {
      if ( *(_QWORD *)(a1 + 8) )
        a1 = *(_QWORD *)(a1 + 8);
    }
    return sub_180017914((unsigned __int16 *)a1, a2);
  }
  return result;
}
