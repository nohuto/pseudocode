/*
 * XREFs of sub_180164115 @ 0x180164115
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AEBD0 @ 0x1800AEBD0 (sub_1800AEBD0.c)
 */

void __fastcall sub_180164115(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    sub_1800AEBD0(*(void ***)(a2 + 40));
  }
}
