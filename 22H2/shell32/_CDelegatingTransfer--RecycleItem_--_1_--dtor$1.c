/*
 * XREFs of _CDelegatingTransfer::RecycleItem_::_1_::dtor$1 @ 0x1802B6519
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDelegatingTransfer::RecycleItem_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IWaitCursorManager>::~ComPtr<IWaitCursorManager>((__int64 *)(a2 + 56));
}
