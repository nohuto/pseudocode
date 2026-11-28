/*
 * XREFs of _CObservableItemSink::OnCancelled_::_1_::dtor$1 @ 0x180400C13
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CObservableItemSink::OnCancelled_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IWaitCursorManager>::~ComPtr<IWaitCursorManager>((__int64 *)(a2 + 64));
}
