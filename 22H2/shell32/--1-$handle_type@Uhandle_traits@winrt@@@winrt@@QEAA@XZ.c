/*
 * XREFs of ??1?$handle_type@Uhandle_traits@winrt@@@winrt@@QEAA@XZ @ 0x1801FE078
 * Callers:
 *     _winrt::impl::wait_for_completed_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Storage::IStorageItem____::_1_::dtor$0 @ 0x180123526 (_winrt--impl--wait_for_completed_winrt--Windows--Foundation--IAsyncOperation_winrt--Windows--Sto.c)
 *     _winrt::impl::wait_for_completed_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Storage::StorageFolder____::_1_::dtor$0 @ 0x1801235EA (_winrt--impl--wait_for_completed_winrt--Windows--Foundation--IAsyncOperation_winrt-_ea_1801235EA.c)
 *     _winrt::impl::wait_for_completed_winrt::Windows::Foundation::IAsyncOperation_bool____::_1_::dtor$0 @ 0x1801236AE (_winrt--impl--wait_for_completed_winrt--Windows--Foundation--IAsyncOperation_bool____--_1_--dtor.c)
 *     _winrt::impl::wait_for_completed_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::ApplicationModel::AppExtensions::AppExtension____::_1_::dtor$0 @ 0x180147B22 (_winrt--impl--wait_for_completed_winrt--Windows--Foundation--IAsyncOperation_winrt--Windows--App.c)
 *     _winrt::impl::wait_for_completed_winrt::Windows::Foundation::IAsyncOperation_winrt::WindowsUdk::Services::Iris::IrisService____::_1_::dtor$0 @ 0x180147BE6 (_winrt--impl--wait_for_completed_winrt--Windows--Foundation--IAsyncOperation_winrt--WindowsUdk--.c)
 *     _winrt::impl::wait_for_completed_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Internal::System::HostShellExecuteResult____::_1_::dtor$0 @ 0x1801FDC8D (_winrt--impl--wait_for_completed_winrt--Windows--Foundation--IAsyncOperation_winrt--Windows--Int.c)
 * Callees:
 *     WINRT_CloseHandle @ 0x180115443 (WINRT_CloseHandle.c)
 */

BOOL __fastcall winrt::handle_type<winrt::handle_traits>::~handle_type<winrt::handle_traits>(void **a1)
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
