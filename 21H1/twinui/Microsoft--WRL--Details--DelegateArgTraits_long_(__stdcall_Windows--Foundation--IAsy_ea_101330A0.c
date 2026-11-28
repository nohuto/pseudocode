/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::ComposableShell::Tabs::TabThumbnail___Windows::Internal::ComposableShell::Tabs::ITabThumbnail_____::_)(Windows::Foundation::IAsyncOperation_Windows::Internal::ComposableShell::Tabs::TabThumbnail______enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Internal::ComposableShell::Tabs::TabThumbnail____IUnknown___lambda_264f93963596e93f2156c43caa8a5f3e___1_Windows::Foundation::IAsyncOperation_Windows::Internal::ComposableShell::Tabs::TabThumbnail______enum_ABI::Windows::Foundation::AsyncStatus_::_scalar_deleting_destructor_ @ 0x101330A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

int *__thiscall Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::ComposableShell::Tabs::TabThumbnail___Windows::Internal::ComposableShell::Tabs::ITabThumbnail_____::___Windows::Foundation::IAsyncOperation_Windows::Internal::ComposableShell::Tabs::TabThumbnail______enum_ABI::Windows::Foundation::AsyncStatus__::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Internal::ComposableShell::Tabs::TabThumbnail____IUnknown___lambda_264f93963596e93f2156c43caa8a5f3e___1_Windows::Foundation::IAsyncOperation_Windows::Internal::ComposableShell::Tabs::TabThumbnail______enum_ABI::Windows::Foundation::AsyncStatus_::_scalar_deleting_destructor_(
        int *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(this + 7);
  this[5] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
