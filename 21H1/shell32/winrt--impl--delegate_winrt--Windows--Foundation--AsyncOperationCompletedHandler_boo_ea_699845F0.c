/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool___lambda_4acc7e8f047b33f002820ba0b5593fb5___::Invoke @ 0x699845F0
 * Callers:
 *     <none>
 * Callees:
 *     _SetEvent@4 @ 0x6997D0F6 (_SetEvent@4.c)
 */

int __stdcall winrt::impl::delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool___lambda_4acc7e8f047b33f002820ba0b5593fb5___::Invoke(
        int a1,
        int a2,
        int a3)
{
  SetEvent(*(HANDLE *)(a1 + 4));
  return 0;
}
