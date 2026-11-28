/*
 * XREFs of sub_1803DC5F0 @ 0x1803DC5F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1803DC5F0(__int64 a1, unsigned int a2)
{
  int v2; // eax
  int v3; // r9d

  v2 = *(_DWORD *)(a1 + 28);
  v3 = v2 + a2;
  if ( v2 + a2 >= *(_DWORD *)(a1 + 32) )
    v3 = *(_DWORD *)(a1 + 32);
  *(_DWORD *)(a1 + 28) = v3;
  return v3 - v2 < a2;
}
