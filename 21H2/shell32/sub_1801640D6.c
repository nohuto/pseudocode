/*
 * XREFs of sub_1801640D6 @ 0x1801640D6
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AEBD0 @ 0x1800AEBD0 (sub_1800AEBD0.c)
 */

void __fastcall sub_1801640D6(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    sub_1800AEBD0(*(void ***)(a2 + 56));
  }
}
