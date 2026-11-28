/*
 * XREFs of sub_180263440 @ 0x180263440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180263440(__int64 a1, unsigned int a2, unsigned int a3)
{
  if ( a2 < 0xB )
  {
    if ( a3 < 0xB )
      return a2 - a3;
    goto LABEL_5;
  }
  if ( a3 >= 0xB )
  {
LABEL_5:
    if ( a2 < 0xB )
      return 1;
    return a2 - a3;
  }
  return (unsigned int)-1;
}
