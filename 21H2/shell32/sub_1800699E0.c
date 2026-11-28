/*
 * XREFs of sub_1800699E0 @ 0x1800699E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_1800699E0(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r8d

  v2 = a2 + *(_DWORD *)(a1 + 12);
  if ( v2 >= a2 )
  {
    *(_DWORD *)(a1 + 1620) |= 2u;
    *(_DWORD *)(a1 + 12) = v2;
  }
}
