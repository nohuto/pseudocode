/*
 * XREFs of sub_1802C2047 @ 0x1802C2047
 * Callers:
 *     <none>
 * Callees:
 *     sub_180122410 @ 0x180122410 (sub_180122410.c)
 */

void __fastcall sub_1802C2047(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 40) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 40) &= ~4u;
    sub_180122410((__int64 *)(a2 + 32));
  }
}
