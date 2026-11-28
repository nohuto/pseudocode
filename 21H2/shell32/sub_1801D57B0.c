/*
 * XREFs of sub_1801D57B0 @ 0x1801D57B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801D57B0(__int64 a1, int a2)
{
  unsigned int v2; // eax

  *(_DWORD *)(a1 + 12) += a2;
  v2 = *(_DWORD *)(a1 + 16);
  if ( *(_DWORD *)(a1 + 12) <= v2 )
    return 0LL;
  *(_DWORD *)(a1 + 12) = v2;
  return 1LL;
}
