/*
 * XREFs of sub_1802562B0 @ 0x1802562B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802562B0(__int64 a1, BOOL *a2)
{
  BOOL v2; // eax

  v2 = 0;
  if ( *(_BYTE *)(a1 + 58) )
    v2 = *(_QWORD *)(a1 + 48) != 0LL;
  *a2 = v2;
  return 0LL;
}
