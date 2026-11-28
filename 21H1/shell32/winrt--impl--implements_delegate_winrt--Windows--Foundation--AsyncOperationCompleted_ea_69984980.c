/*
 * XREFs of winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool___lambda_4acc7e8f047b33f002820ba0b5593fb5___::Release @ 0x69984980
 * Callers:
 *     <none>
 * Callees:
 *     winrt::impl::delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool___lambda_4acc7e8f047b33f002820ba0b5593fb5___::_scalar_deleting_destructor_ @ 0x69983FE5 (winrt--impl--delegate_winrt--Windows--Foundation--AsyncOperationCompletedHandler_bool___lambda_4.c)
 */

int __stdcall winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool___lambda_4acc7e8f047b33f002820ba0b5593fb5___::Release(
        volatile signed __int32 *lpMem)
{
  signed __int32 v1; // ecx
  signed __int32 v2; // esi

  v1 = _InterlockedExchangeAdd(lpMem + 2, 0xFFFFFFFF);
  v2 = v1 - 1;
  if ( v1 == 1 && lpMem )
    winrt::impl::delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool___lambda_4acc7e8f047b33f002820ba0b5593fb5___::_scalar_deleting_destructor_(
      (HANDLE *)lpMem,
      1);
  return v2;
}
