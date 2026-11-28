/*
 * XREFs of sub_1805740F0 @ 0x1805740F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180564B1C @ 0x180564B1C (sub_180564B1C.c)
 */

__int64 __fastcall sub_1805740F0(__int64 a1)
{
  __int64 result; // rax

  result = sub_180564B1C(a1 - 376);
  if ( (*(_DWORD *)(a1 + 48) & 0x2000) != 0 )
    *(_DWORD *)(a1 - 8) &= ~0x800u;
  return result;
}
