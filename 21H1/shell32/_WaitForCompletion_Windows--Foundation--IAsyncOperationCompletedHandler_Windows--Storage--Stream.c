/*
 * XREFs of _WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::Streams::IRandomAccessStreamWithContentType____Windows::Foundation::IAsyncOperation_Windows::Storage::Streams::IRandomAccessStreamWithContentType______::_2_::FTMEventDelegate::Invoke @ 0x69B5C610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::Streams::IRandomAccessStreamWithContentType____Windows::Foundation::IAsyncOperation_Windows::Storage::Streams::IRandomAccessStreamWithContentType______::_2_::FTMEventDelegate::Invoke(
        int a1,
        int a2,
        int a3)
{
  void *v4; // [esp-4h] [ebp-4h]

  v4 = *(void **)(a1 + 32);
  *(_DWORD *)(a1 + 28) = a3;
  SetEvent(v4);
  return 0;
}
