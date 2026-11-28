/*
 * XREFs of _CDelegatingTransfer::RemoveItem_::_1_::dtor$1 @ 0x1802B6734
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDelegatingTransfer::RemoveItem_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IWaitCursorManager>::~ComPtr<IWaitCursorManager>((__int64 *)(a2 + 40));
}
