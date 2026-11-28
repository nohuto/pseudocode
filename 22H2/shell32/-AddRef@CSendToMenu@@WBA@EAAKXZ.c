/*
 * XREFs of ?AddRef@CSendToMenu@@WBA@EAAKXZ @ 0x180153410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSendToMenu::AddRef(__int64 a1)
{
  return CCommandStoreShimBase::AddRef((CCommandStoreShimBase *)(a1 - 16));
}
