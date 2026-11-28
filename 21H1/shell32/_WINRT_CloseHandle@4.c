/*
 * XREFs of _WINRT_CloseHandle@4 @ 0x6997CF87
 * Callers:
 *     ??1CRegistryChangeListener@@AAE@XZ @ 0x6997951C (--1CRegistryChangeListener@@AAE@XZ.c)
 *     winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Internal::System::HostShellExecuteResult_::AsyncOperationCompletedHandler_winrt::Windows::Internal::System::HostShellExecuteResult___lambda_69a0d929bf3a90aaa8f9621905e5bca4___ @ 0x6998361B (winrt--Windows--Foundation--AsyncOperationCompletedHandler_winrt--Windows--Internal--System--Hos.c)
 *     ??1?$handle_type@Uhandle_traits@winrt@@@winrt@@QAE@XZ @ 0x69983C42 (--1-$handle_type@Uhandle_traits@winrt@@@winrt@@QAE@XZ.c)
 *     winrt::impl::delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool___lambda_4acc7e8f047b33f002820ba0b5593fb5___::_scalar_deleting_destructor_ @ 0x69983FE5 (winrt--impl--delegate_winrt--Windows--Foundation--AsyncOperationCompletedHandler_bool___lambda_4.c)
 *     winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Storage::IStorageItem_::AsyncOperationCompletedHandler_winrt::Windows::Storage::IStorageItem___lambda_2bbf75d847c9021621dfb8e5abe88126___ @ 0x6998999E (winrt--Windows--Foundation--AsyncOperationCompletedHandler_winrt--Windows--Storage--IStorageItem.c)
 *     winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool_::AsyncOperationCompletedHandler_bool___lambda_4acc7e8f047b33f002820ba0b5593fb5___ @ 0x699899FC (winrt--Windows--Foundation--AsyncOperationCompletedHandler_bool_--AsyncOperationCompletedHandler.c)
 *     winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Storage::StorageFolder_::AsyncOperationCompletedHandler_winrt::Windows::Storage::StorageFolder___lambda_b70cc2aab6af57d6ecd884062e0ca67e___ @ 0x69989A5A (winrt--Windows--Foundation--AsyncOperationCompletedHandler_winrt--Windows--Storage--StorageFolde.c)
 *     ?ReadIconFromICOFile@@YGPAUICONRESOURCE@@PBG@Z @ 0x69CF6B5B (-ReadIconFromICOFile@@YGPAUICONRESOURCE@@PBG@Z.c)
 *     ?WriteIconToICOFile@@YG_NPAUICONRESOURCE@@PBG@Z @ 0x69CF6EAB (-WriteIconToICOFile@@YG_NPAUICONRESOURCE@@PBG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall WINRT_CloseHandle(HANDLE hObject)
{
  return CloseHandle(hObject);
}
