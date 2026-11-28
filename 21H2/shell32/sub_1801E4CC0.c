/*
 * XREFs of sub_1801E4CC0 @ 0x1801E4CC0
 * Callers:
 *     sub_180154050 @ 0x180154050 (sub_180154050.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1801E4CC0(__int64 a1, unsigned int a2)
{
  int v2; // eax
  int v3; // r8d

  v2 = *(_DWORD *)(a1 + 24);
  v3 = v2 + a2;
  if ( v2 + a2 >= *(_DWORD *)(a1 + 40) )
    v3 = *(_DWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 24) = v3;
  return v3 - v2 < a2;
}
