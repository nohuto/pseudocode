/*
 * XREFs of wil::details::RunWhenComplete_IUnknown_Windows::Foundation::IAsyncOperation_IInspectable_______lambda_2a3a783e037a533f1c488671fd1255d4___ @ 0x10133CDE
 * Callers:
 *     wil::RunWhenComplete_IUnknown_IInspectable____lambda_2a3a783e037a533f1c488671fd1255d4__IInspectable___ @ 0x10133E3E (wil--RunWhenComplete_IUnknown_IInspectable____lambda_2a3a783e037a533f1c488671fd1255d4__IInspecta.c)
 * Callees:
 *     ??0?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QAE@$$QAV012@@Z @ 0x100AE079 (--0-$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QAE@$$QAV012@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewEventSource@@UIDropOperationTargetPriv@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10103BF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewEventSo.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::IAsyncOperationCompletedHandler_impl_IInspectable___::_)(Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable____IUnknown___lambda_54e98051c10013a8e6bea4c957c5ce3b___1_Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable____IUnknown___lambda_54e98051c10013a8e6bea4c957c5ce3b___1_Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus_ @ 0x10133FC3 (Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_Windows--Foundation--IAsy_ea_10133FC3.c)
 */

int __fastcall wil::details::RunWhenComplete_IUnknown_Windows::Foundation::IAsyncOperation_IInspectable_______lambda_2a3a783e037a533f1c488671fd1255d4___(
        int a1,
        _DWORD *a2)
{
  int v3; // eax
  int v4; // edi
  int v5; // ebx
  unsigned int v7; // [esp+0h] [ebp-28h]
  const char *v8; // [esp+4h] [ebp-24h]
  int v9; // [esp+8h] [ebp-20h]
  int v11[6]; // [esp+10h] [ebp-18h] BYREF
  int retaddr; // [esp+2Ch] [ebp+4h]

  Microsoft::WRL::ComPtr<CSafeElementProxy>::ComPtr<CSafeElementProxy>(v11, a2);
  v3 = a2[5];
  v11[1] = a2[1];
  v11[2] = a2[2];
  v11[3] = a2[3];
  v11[4] = a2[4];
  v11[5] = v3;
  v4 = 0;
  if ( operator new(0x30u) )
    v4 = Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::Foundation::IAsyncOperationCompletedHandler_impl_IInspectable___::___Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus__::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable____IUnknown___lambda_54e98051c10013a8e6bea4c957c5ce3b___1_Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable____IUnknown___lambda_54e98051c10013a8e6bea4c957c5ce3b___1_Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus_(v11);
  if ( v11[0] )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDragViewEventSource,IDropOperationTargetPriv,Microsoft::WRL::FtmBase>::Release(v11[0]);
  if ( v4 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)a1 + 24))(*(_DWORD *)(*(_DWORD *)a1 + 24), a1, v4);
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  else
  {
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      1359,
      retaddr,
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
      (void *)0x8007000E,
      v7,
      v8,
      v9);
  }
  return v5;
}
