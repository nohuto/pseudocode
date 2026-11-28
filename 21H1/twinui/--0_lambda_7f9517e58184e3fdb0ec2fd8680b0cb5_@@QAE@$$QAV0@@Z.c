/*
 * XREFs of ??0_lambda_7f9517e58184e3fdb0ec2fd8680b0cb5_@@QAE@$$QAV0@@Z @ 0x1022BD73
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::ComposableShell::Tabs::TabThumbnail___Windows::Internal::ComposableShell::Tabs::ITabThumbnail_____::_)(Windows::Foundation::IAsyncOperation_Windows::Internal::ComposableShell::Tabs::TabThumbnail______enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Internal::ComposableShell::Tabs::TabThumbnail____IUnknown___lambda_264f93963596e93f2156c43caa8a5f3e___1_Windows::Foundation::IAsyncOperation_Windows::Internal::ComposableShell::Tabs::TabThumbnail______enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Internal::ComposableShell::Tabs::TabThumbnail____IUnknown___lambda_264f93963596e93f2156c43caa8a5f3e___1_Windows::Foundation::IAsyncOperation_Windows::Internal::ComposableShell::Tabs::TabThumbnail______enum_ABI::Windows::Foundation::AsyncStatus_ @ 0x10132E4A (Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_Windows--Foundation--IAsy_ea_10132E4A.c)
 *     ??$RunWhenComplete@UIUnknown@@PAU?$IAsyncOperation@PAVTabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Foundation@Windows@@V_lambda_7f9517e58184e3fdb0ec2fd8680b0cb5_@@@details@wil@@YGJPAU?$IAsyncOperation@PAVTabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Foundation@Windows@@$$QAV_lambda_7f9517e58184e3fdb0ec2fd8680b0cb5_@@@Z @ 0x1022BB0B (--$RunWhenComplete@UIUnknown@@PAU-$IAsyncOperation@PAVTabThumbnail@Tabs@ComposableShell@Internal.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall _lambda_7f9517e58184e3fdb0ec2fd8680b0cb5_::_lambda_7f9517e58184e3fdb0ec2fd8680b0cb5_(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *v2; // edx

  v2 = a2 + 1;
  *this = *a2;
  this[1] = 0;
  if ( this + 1 != a2 + 1 )
  {
    this[1] = *v2;
    *v2 = 0;
  }
  return this;
}
