/*
 * XREFs of _lambda_54e98051c10013a8e6bea4c957c5ce3b_::operator() @ 0x101343C3
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::IAsyncOperationCompletedHandler_impl_IInspectable___::_)(Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable____IUnknown___lambda_54e98051c10013a8e6bea4c957c5ce3b___1_Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus_::Invoke @ 0x10134690 (Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_Windows--Foundation--IAsy_ea_10134690.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x100AE4D5 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _lambda_2a3a783e037a533f1c488671fd1255d4_::operator() @ 0x101340DC (_lambda_2a3a783e037a533f1c488671fd1255d4_--operator().c)
 */

void *__thiscall lambda_54e98051c10013a8e6bea4c957c5ce3b_::operator()(RTL_SRWLOCK **this, int a2, int a3)
{
  void *v4; // eax
  _DWORD *v5; // edi
  int *v6; // eax
  void *v7; // eax
  void *v8; // esi
  CHostExperienceManager *v10; // [esp+10h] [ebp-18h] BYREF
  void *v11; // [esp+14h] [ebp-14h] BYREF
  int v12[3]; // [esp+18h] [ebp-10h] BYREF
  int v13; // [esp+24h] [ebp-4h]

  v10 = 0;
  v13 = 0;
  v11 = 0;
  if ( a3 == 1 )
  {
    v4 = (void *)(*(int (__thiscall **)(_DWORD, int, CHostExperienceManager **))(*(_DWORD *)a2 + 32))(
                   *(_DWORD *)(*(_DWORD *)a2 + 32),
                   a2,
                   &v10);
    v11 = v4;
  }
  else
  {
    v12[0] = 0;
    LOBYTE(v13) = 1;
    v5 = *(_DWORD **)a2;
    v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(v12);
    ((void (__thiscall *)(_DWORD, int, GUID *, int *))*v5)(*v5, a2, &_GUID_00000036_0000_0000_c000_000000000046, v6);
    (*(void (__thiscall **)(_DWORD, int, void **))(*(_DWORD *)v12[0] + 32))(
      *(_DWORD *)(*(_DWORD *)v12[0] + 32),
      v12[0],
      &v11);
    LOBYTE(v13) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v12);
    v4 = v11;
  }
  v7 = lambda_2a3a783e037a533f1c488671fd1255d4_::operator()(this, v4, (_DWORD **)v10);
  v13 = -1;
  v8 = v7;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v10);
  return v8;
}
