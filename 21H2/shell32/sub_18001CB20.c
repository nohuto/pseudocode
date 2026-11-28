/*
 * XREFs of sub_18001CB20 @ 0x18001CB20
 * Callers:
 *     sub_1800567D4 @ 0x1800567D4 (sub_1800567D4.c)
 *     sub_180208F30 @ 0x180208F30 (sub_180208F30.c)
 *     sub_180481BB0 @ 0x180481BB0 (sub_180481BB0.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18001CB20(int a1, char a2, int a3)
{
  if ( (a1 & 0x20000000) != 0 )
  {
    if ( !a3 && (a1 & 0x400000) != 0 || (a2 & 0x20) == 0 )
      return 0LL;
  }
  else if ( (a2 & 0x40) == 0 )
  {
    return 0LL;
  }
  return (a1 & 0x80000) == 0 || a2 < 0;
}
