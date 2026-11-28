/*
 * XREFs of sub_180163F89 @ 0x180163F89
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AEBD0 @ 0x1800AEBD0 (sub_1800AEBD0.c)
 */

void __fastcall sub_180163F89(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    sub_1800AEBD0(*(void ***)(a2 + 80));
  }
}
