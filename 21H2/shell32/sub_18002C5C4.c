/*
 * XREFs of sub_18002C5C4 @ 0x18002C5C4
 * Callers:
 *     sub_18002C560 @ 0x18002C560 (sub_18002C560.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18002C5C4(float a1, float a2, float a3)
{
  bool v3; // cf

  if ( a3 <= a2 )
  {
    if ( a1 < a3 )
      return 0LL;
    v3 = a2 < a1;
  }
  else
  {
    if ( a1 < a2 )
      return 0LL;
    v3 = a3 < a1;
  }
  return !v3;
}
