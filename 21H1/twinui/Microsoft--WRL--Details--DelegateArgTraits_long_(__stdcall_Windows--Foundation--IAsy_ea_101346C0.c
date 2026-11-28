/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::IAsyncOperationCompletedHandler_impl_IInspectable___::_)(Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable____IUnknown___lambda_f7d575f3bfd3f70341dbf775f305a67b___1_Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus_::Invoke @ 0x101346C0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_f7d575f3bfd3f70341dbf775f305a67b_::operator() @ 0x1013446D (_lambda_f7d575f3bfd3f70341dbf775f305a67b_--operator().c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SGXJ@Z @ 0x101A3F68 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SGXJ@Z.c)
 */

void *__stdcall Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::Foundation::IAsyncOperationCompletedHandler_impl_IInspectable___::___Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus__::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable____IUnknown___lambda_f7d575f3bfd3f70341dbf775f305a67b___1_Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus_::Invoke(
        int a1,
        int a2,
        int a3)
{
  void *v3; // eax
  void *v4; // esi

  v3 = lambda_f7d575f3bfd3f70341dbf775f305a67b_::operator()((RTL_SRWLOCK **)(a1 + 24), a2, a3);
  v4 = v3;
  if ( (int)v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v3);
  return v4;
}
