/*
 * XREFs of sub_1802151E0 @ 0x1802151E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802151E0(__int64 a1, int a2)
{
  unsigned int v2; // eax

  v2 = *(_DWORD *)(a1 + 32);
  if ( v2 >= a2 + *(_DWORD *)(a1 + 36) )
    v2 = a2 + *(_DWORD *)(a1 + 36);
  *(_DWORD *)(a1 + 36) = v2;
  return 0LL;
}
