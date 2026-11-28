/*
 * XREFs of sub_18029B7E0 @ 0x18029B7E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18029B7E0(__int64 a1, void *a2, unsigned int a3)
{
  if ( (*(_BYTE *)(a1 + 256) & 0x10) == 0 )
    *(_DWORD *)(a1 + 564) |= 0x200u;
  return sub_18010E0B0(a1 - 16, a2, a3);
}
