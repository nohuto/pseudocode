/*
 * XREFs of sub_1800A80B0 @ 0x1800A80B0
 * Callers:
 *     sub_180454094 @ 0x180454094 (sub_180454094.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1800A80B0(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // r8

  v2 = *a1 - *a2;
  if ( *a1 == *a2 )
    v2 = a1[1] - a2[1];
  return v2 == 0;
}
