/*
 * XREFs of sub_18010877C @ 0x18010877C
 * Callers:
 *     sub_180085F70 @ 0x180085F70 (sub_180085F70.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18010877C(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // r8

  v2 = *a1 - *a2;
  if ( *a1 == *a2 )
    v2 = a1[1] - a2[1];
  return v2 != 0;
}
