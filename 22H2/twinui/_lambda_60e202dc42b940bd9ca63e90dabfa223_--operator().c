/*
 * XREFs of _lambda_60e202dc42b940bd9ca63e90dabfa223_::operator() @ 0x1801E7BEC
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::ComposableShell::Tabs::TabThumbnail___Windows::Internal::ComposableShell::Tabs::ITabThumbnail_____::_)(Windows::Foundation::IAsyncOperation_Windows::Internal::ComposableShell::Tabs::TabThumbnail______enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Internal::ComposableShell::Tabs::TabThumbnail____IUnknown___lambda_60e202dc42b940bd9ca63e90dabfa223___1_Windows::Foundation::IAsyncOperation_Windows::Internal::ComposableShell::Tabs::TabThumbnail______enum_ABI::Windows::Foundation::AsyncStatus_::Invoke @ 0x1801E90C0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyn_ea_1801E90C0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??$CallAndHandleErrorsWithReturnType@XAEAV_lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_@@AEAJPEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@$0A@@details@wil@@YAJAEAV_lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_@@AEAJ$$QEAPEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Z @ 0x1801E69C0 (--$CallAndHandleErrorsWithReturnType@XAEAV_lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_@@AEAJPEAUITa.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_60e202dc42b940bd9ca63e90dabfa223_::operator()(
        CDCompShellTabThumbnail **a1,
        __int64 a2,
        int a3)
{
  const char *v5; // r9
  unsigned int v6; // ebx
  struct Windows::Internal::ComposableShell::Tabs::ITabThumbnail *v7; // rcx
  struct Windows::Internal::ComposableShell::Tabs::ITabThumbnail *v9; // [rsp+50h] [rbp+20h] BYREF
  int v10; // [rsp+60h] [rbp+30h] BYREF
  struct Windows::Internal::ComposableShell::Tabs::ITabThumbnail *v11; // [rsp+68h] [rbp+38h] BYREF

  v11 = 0LL;
  v10 = 0;
  if ( a3 == 1 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, struct Windows::Internal::ComposableShell::Tabs::ITabThumbnail **))(*(_QWORD *)a2 + 64LL))(
            a2,
            &v11);
  }
  else
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v9);
    (**(void (__fastcall ***)(__int64, GUID *, struct Windows::Internal::ComposableShell::Tabs::ITabThumbnail **))a2)(
      a2,
      &GUID_00000036_0000_0000_c000_000000000046,
      &v9);
    (*(void (__fastcall **)(struct Windows::Internal::ComposableShell::Tabs::ITabThumbnail *, int *))(*(_QWORD *)v9 + 64LL))(
      v9,
      &v10);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v9);
  }
  v9 = v11;
  v6 = wil::details::CallAndHandleErrorsWithReturnType<void,_lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_ &,long &,Windows::Internal::ComposableShell::Tabs::ITabThumbnail *,0>(
         a1,
         &v10,
         &v9,
         v5);
  v7 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(struct Windows::Internal::ComposableShell::Tabs::ITabThumbnail *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v6;
}
