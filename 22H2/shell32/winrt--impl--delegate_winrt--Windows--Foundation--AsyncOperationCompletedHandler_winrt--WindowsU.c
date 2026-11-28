/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::WindowsUdk::Services::Iris::IrisService___lambda_dbaa4a65b4df19dff3a8d052f849b926___::Invoke @ 0x180123EC0
 * Callers:
 *     <none>
 * Callees:
 *     WINRT_SetEvent @ 0x180115842 (WINRT_SetEvent.c)
 */

__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::WindowsUdk::Services::Iris::IrisService___lambda_dbaa4a65b4df19dff3a8d052f849b926___::Invoke(
        __int64 a1)
{
  WINRT_SetEvent(*(HANDLE *)(a1 + 8));
  return 0LL;
}
