/*
 * XREFs of WINRT_CloseHandle @ 0x180115443
 * Callers:
 *     ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x18009B480 (--_GCRegistryChangeListener@@AEAAPEAXI@Z.c)
 *     winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Storage::IStorageItem_::AsyncOperationCompletedHandler_winrt::Windows::Storage::IStorageItem___lambda_141beb1e0dd830a24577016cb304b4a5___ @ 0x180122A5C (winrt--Windows--Foundation--AsyncOperationCompletedHandler_winrt--Windows--Storage--IStorageItem.c)
 *     winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Storage::StorageFolder_::AsyncOperationCompletedHandler_winrt::Windows::Storage::StorageFolder___lambda_14d14f4cce37e3f51f99b16c89cd6321___ @ 0x180122B00 (winrt--Windows--Foundation--AsyncOperationCompletedHandler_winrt--Windows--Storage--StorageFolde.c)
 *     winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool_::AsyncOperationCompletedHandler_bool___lambda_1f2188b7025b44ab0adc907934d1d948___ @ 0x180122BA4 (winrt--Windows--Foundation--AsyncOperationCompletedHandler_bool_--AsyncOperationCompletedHandler.c)
 *     _lambda_dbaa4a65b4df19dff3a8d052f849b926_::__lambda_dbaa4a65b4df19dff3a8d052f849b926_ @ 0x18012397C (_lambda_dbaa4a65b4df19dff3a8d052f849b926_--__lambda_dbaa4a65b4df19dff3a8d052f849b926_.c)
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::WindowsUdk::Services::Iris::IrisService___lambda_dbaa4a65b4df19dff3a8d052f849b926___::Release @ 0x180124190 (winrt--impl--implements_delegate_winrt--Windows--Foundation--AsyncOperationComplete_ea_180124190.c)
 *     winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::ApplicationModel::AppExtensions::AppExtension_::AsyncOperationCompletedHandler_winrt::Windows::ApplicationModel::AppExtensions::AppExtension___lambda_4ec24b48d8aaddf03e0abb3a6f022bcb___ @ 0x1801462A0 (winrt--Windows--Foundation--AsyncOperationCompletedHandler_winrt--Windows--ApplicationModel--App.c)
 *     winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::WindowsUdk::Services::Iris::IrisService_::AsyncOperationCompletedHandler_winrt::WindowsUdk::Services::Iris::IrisService___lambda_dbaa4a65b4df19dff3a8d052f849b926___ @ 0x180146344 (winrt--Windows--Foundation--AsyncOperationCompletedHandler_winrt--WindowsUdk--Services--Iris--Ir.c)
 *     winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Internal::System::HostShellExecuteResult_::AsyncOperationCompletedHandler_winrt::Windows::Internal::System::HostShellExecuteResult___lambda_684ed0abe1937fdb2aabf1c79a45f199___ @ 0x1801FCAB8 (winrt--Windows--Foundation--AsyncOperationCompletedHandler_winrt--Windows--Internal--System--Hos.c)
 *     ??1?$handle_type@Uhandle_traits@winrt@@@winrt@@QEAA@XZ @ 0x1801FE078 (--1-$handle_type@Uhandle_traits@winrt@@@winrt@@QEAA@XZ.c)
 *     ?ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z @ 0x180587240 (-ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z.c)
 *     ?WriteIconToICOFile@@YA_NPEAUICONRESOURCE@@PEBG@Z @ 0x180587674 (-WriteIconToICOFile@@YA_NPEAUICONRESOURCE@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall WINRT_CloseHandle(HANDLE hObject)
{
  return CloseHandle(hObject);
}
