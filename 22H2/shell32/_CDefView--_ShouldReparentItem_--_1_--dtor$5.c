/*
 * XREFs of _CDefView::_ShouldReparentItem_::_1_::dtor$5 @ 0x1802220C7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::_ShouldReparentItem_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IWaitCursorManager>::~ComPtr<IWaitCursorManager>((__int64 *)(a2 + 64));
}
