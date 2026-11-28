/*
 * XREFs of _CWRLExecuteCommandBase::_GetSelectedItem_::_1_::dtor$0 @ 0x1804166F2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CWRLExecuteCommandBase::_GetSelectedItem_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IWaitCursorManager>::~ComPtr<IWaitCursorManager>((__int64 *)(a2 + 32));
}
