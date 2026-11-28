/*
 * XREFs of sub_18013FF2D @ 0x18013FF2D
 * Callers:
 *     <none>
 * Callees:
 *     sub_18013F558 @ 0x18013F558 (sub_18013F558.c)
 */

void __fastcall sub_18013FF2D(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 56) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 56) &= ~1u;
    sub_18013F558((Concurrency::details::_ContextCallback *)(a2 + 32));
  }
}
