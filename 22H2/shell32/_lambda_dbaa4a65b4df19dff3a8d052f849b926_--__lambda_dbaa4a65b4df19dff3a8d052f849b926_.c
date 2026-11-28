/*
 * XREFs of _lambda_dbaa4a65b4df19dff3a8d052f849b926_::__lambda_dbaa4a65b4df19dff3a8d052f849b926_ @ 0x18012397C
 * Callers:
 *     _winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Storage::IStorageItem_::AsyncOperationCompletedHandler_winrt::Windows::Storage::IStorageItem___lambda_141beb1e0dd830a24577016cb304b4a5____::_1_::dtor$0 @ 0x180122AEC (_winrt--Windows--Foundation--AsyncOperationCompletedHandler_winrt--Windows--Storage--IStorageIte.c)
 *     _winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Storage::StorageFolder_::AsyncOperationCompletedHandler_winrt::Windows::Storage::StorageFolder___lambda_14d14f4cce37e3f51f99b16c89cd6321____::_1_::dtor$0 @ 0x180122B90 (_winrt--Windows--Foundation--AsyncOperationCompletedHandler_winrt--Windows--Storage--StorageFold.c)
 *     _winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool_::AsyncOperationCompletedHandler_bool___lambda_1f2188b7025b44ab0adc907934d1d948____::_1_::dtor$0 @ 0x180122C34 (_winrt--Windows--Foundation--AsyncOperationCompletedHandler_bool_--AsyncOperationCompletedHandle.c)
 *     _winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::ApplicationModel::AppExtensions::AppExtension_::AsyncOperationCompletedHandler_winrt::Windows::ApplicationModel::AppExtensions::AppExtension___lambda_4ec24b48d8aaddf03e0abb3a6f022bcb____::_1_::dtor$0 @ 0x180146330 (_winrt--Windows--Foundation--AsyncOperationCompletedHandler_winrt--Windows--ApplicationModel--Ap.c)
 *     _winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::WindowsUdk::Services::Iris::IrisService_::AsyncOperationCompletedHandler_winrt::WindowsUdk::Services::Iris::IrisService___lambda_dbaa4a65b4df19dff3a8d052f849b926____::_1_::dtor$0 @ 0x1801463D4 (_winrt--Windows--Foundation--AsyncOperationCompletedHandler_winrt--WindowsUdk--Services--Iris--I.c)
 *     _winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Internal::System::HostShellExecuteResult_::AsyncOperationCompletedHandler_winrt::Windows::Internal::System::HostShellExecuteResult___lambda_684ed0abe1937fdb2aabf1c79a45f199____::_1_::dtor$0 @ 0x1801FCB48 (_winrt--Windows--Foundation--AsyncOperationCompletedHandler_winrt--Windows--Internal--System--Ho.c)
 * Callees:
 *     WINRT_CloseHandle @ 0x180115443 (WINRT_CloseHandle.c)
 */

BOOL __fastcall lambda_dbaa4a65b4df19dff3a8d052f849b926_::__lambda_dbaa4a65b4df19dff3a8d052f849b926_(void **a1)
{
  void *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    result = WINRT_CloseHandle(v2);
    *a1 = 0LL;
  }
  return result;
}
