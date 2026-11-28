/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::IAsyncOperationCompletedHandler_impl_IInspectable___::_)(Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable____IUnknown___lambda_54e98051c10013a8e6bea4c957c5ce3b___1_Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable____IUnknown___lambda_54e98051c10013a8e6bea4c957c5ce3b___1_Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus_ @ 0x10133FC3
 * Callers:
 *     wil::details::RunWhenComplete_IUnknown_Windows::Foundation::IAsyncOperation_IInspectable_______lambda_2a3a783e037a533f1c488671fd1255d4___ @ 0x10133CDE (wil--details--RunWhenComplete_IUnknown_Windows--Foundation--IAsyncOperation_IInspectable_______l.c)
 * Callees:
 *     ??0?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QAE@$$QAV012@@Z @ 0x100AE079 (--0-$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QAE@$$QAV012@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IAsyncOperationCompletedHandler@PAUIInspectable@@@Foundation@Windows@@UIUnknown@@@23@@WRL@Microsoft@@QAE@XZ @ 0x1023094C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$Implements@U-$RuntimeCl_ea_1023094C.c)
 */

_DWORD *__thiscall Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::Foundation::IAsyncOperationCompletedHandler_impl_IInspectable___::___Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus__::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable____IUnknown___lambda_54e98051c10013a8e6bea4c957c5ce3b___1_Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable____IUnknown___lambda_54e98051c10013a8e6bea4c957c5ce3b___1_Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus_(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *v3; // ecx
  _DWORD *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<IInspectable *>,IUnknown>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<IInspectable *>,IUnknown>>();
  Microsoft::WRL::ComPtr<CSafeElementProxy>::ComPtr<CSafeElementProxy>(this + 6, a2);
  v3[1] = a2[1];
  v3[2] = a2[2];
  v3[3] = a2[3];
  v3[4] = a2[4];
  v3[5] = a2[5];
  result = this;
  *this = &off_1000C9E0;
  this[1] = &off_1000C9D4;
  return result;
}
