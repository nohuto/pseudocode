/*
 * XREFs of _lambda_edcb90c07847e7084f66ceaec241926e_::operator() @ 0x1012C787
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::IAsyncOperationCompletedHandler_impl_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_::_)(Windows::Foundation::IAsyncOperation_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult____enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult__Microsoft::WRL::FtmBase___lambda_edcb90c07847e7084f66ceaec241926e___1_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult____enum_ABI::Windows::Foundation::AsyncStatus_::Invoke @ 0x1012CB40 (Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_Windows--Foundation--IAsy_ea_1012CB40.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x100AE4D5 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _lambda_1e7e1cb74d1daea528558020362606d4_::operator() @ 0x101B0B7B (_lambda_1e7e1cb74d1daea528558020362606d4_--operator().c)
 */

int __stdcall lambda_edcb90c07847e7084f66ceaec241926e_::operator()(int *a1, int a2)
{
  int v2; // edi
  int v3; // eax
  int *v4; // eax
  int v6; // [esp+Ch] [ebp-Ch] BYREF
  int v7; // [esp+10h] [ebp-8h] BYREF
  int v8; // [esp+14h] [ebp-4h] BYREF

  v6 = 0;
  v2 = *a1;
  v7 = 0;
  if ( a2 == 1 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, int *, int *))(v2 + 32))(*(_DWORD *)(v2 + 32), a1, &v6);
    v7 = v3;
  }
  else
  {
    v8 = 0;
    v4 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v8);
    (*(void (__thiscall **)(_DWORD, int *, GUID *, int *))v2)(
      *(_DWORD *)v2,
      a1,
      &_GUID_00000036_0000_0000_c000_000000000046,
      v4);
    (*(void (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v8 + 32))(*(_DWORD *)(*(_DWORD *)v8 + 32), v8, &v7);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
    v3 = v7;
  }
  return lambda_1e7e1cb74d1daea528558020362606d4_::operator()(v3, v6);
}
