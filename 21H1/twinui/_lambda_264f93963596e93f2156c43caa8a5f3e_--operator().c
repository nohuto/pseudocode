/*
 * XREFs of _lambda_264f93963596e93f2156c43caa8a5f3e_::operator() @ 0x10132E92
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::ComposableShell::Tabs::TabThumbnail___Windows::Internal::ComposableShell::Tabs::ITabThumbnail_____::_)(Windows::Foundation::IAsyncOperation_Windows::Internal::ComposableShell::Tabs::TabThumbnail______enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Internal::ComposableShell::Tabs::TabThumbnail____IUnknown___lambda_264f93963596e93f2156c43caa8a5f3e___1_Windows::Foundation::IAsyncOperation_Windows::Internal::ComposableShell::Tabs::TabThumbnail______enum_ABI::Windows::Foundation::AsyncStatus_::Invoke @ 0x10133140 (Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_Windows--Foundation--IAsy_ea_10133140.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x100AE4D5 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$CallAndHandleErrorsWithReturnType@XAAV_lambda_7f9517e58184e3fdb0ec2fd8680b0cb5_@@AAJPAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@$0A@@details@wil@@YGJAAV_lambda_7f9517e58184e3fdb0ec2fd8680b0cb5_@@AAJ$$QAPAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Z @ 0x1022B830 (--$CallAndHandleErrorsWithReturnType@XAAV_lambda_7f9517e58184e3fdb0ec2fd8680b0cb5_@@AAJPAUITabTh.c)
 */

int __stdcall lambda_264f93963596e93f2156c43caa8a5f3e_::operator()(int a1, int a2)
{
  _DWORD *v2; // edi
  int *v3; // eax
  int v4; // eax
  int v5; // edi
  int v6; // edx
  int v8; // [esp+10h] [ebp-18h] BYREF
  int v9; // [esp+14h] [ebp-14h] BYREF
  int v10[3]; // [esp+18h] [ebp-10h] BYREF
  int v11; // [esp+24h] [ebp-4h]

  v10[0] = 0;
  v11 = 0;
  v8 = 0;
  if ( a2 == 1 )
  {
    v8 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a1 + 32))(*(_DWORD *)(*(_DWORD *)a1 + 32), a1, v10);
  }
  else
  {
    v9 = 0;
    LOBYTE(v11) = 1;
    v2 = *(_DWORD **)a1;
    v3 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v9);
    ((void (__thiscall *)(_DWORD, int, GUID *, int *))*v2)(*v2, a1, &_GUID_00000036_0000_0000_c000_000000000046, v3);
    (*(void (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v9 + 32))(*(_DWORD *)(*(_DWORD *)v9 + 32), v9, &v8);
    LOBYTE(v11) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  }
  v9 = v10[0];
  v4 = wil::details::CallAndHandleErrorsWithReturnType<void,_lambda_7f9517e58184e3fdb0ec2fd8680b0cb5_ &,long &,Windows::Internal::ComposableShell::Tabs::ITabThumbnail *,0>(&v9);
  v11 = -1;
  v5 = v4;
  v6 = v10[0];
  if ( v10[0] )
  {
    v10[0] = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v5;
}
