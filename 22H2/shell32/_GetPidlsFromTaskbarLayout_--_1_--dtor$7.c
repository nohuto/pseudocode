/*
 * XREFs of _GetPidlsFromTaskbarLayout_::_1_::dtor$7 @ 0x180161D1B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPidlsFromTaskbarLayout_::_1_::dtor_7(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IWaitCursorManager>::~ComPtr<IWaitCursorManager>(a2 + 128);
}
