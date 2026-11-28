/*
 * XREFs of sub_180054F30 @ 0x180054F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_180054F30(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r8d

  v2 = a2 + *(_DWORD *)(a1 + 20);
  if ( v2 >= a2 )
  {
    *(_DWORD *)(a1 + 1620) |= 2u;
    *(_DWORD *)(a1 + 20) = v2;
  }
}
