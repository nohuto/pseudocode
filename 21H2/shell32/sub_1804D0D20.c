/*
 * XREFs of sub_1804D0D20 @ 0x1804D0D20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 */

_WORD *__fastcall sub_1804D0D20(__int64 a1, _WORD *a2, unsigned int a3)
{
  __int64 v4; // rbx

  v4 = 0LL;
  if ( (int)sub_180092E30(a2, a3, a1 + 48) >= 0 )
    return a2;
  return (_WORD *)v4;
}
