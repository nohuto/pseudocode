/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::_)(IInspectable___unsigned_char)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool__Microsoft::WRL::FtmBase___lambda_2c6378c9750885fdb8663d7ab3cf6b28___1_IInspectable___unsigned_char_::Invoke @ 0x102710A0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SGXJ@Z @ 0x101A3F68 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SGXJ@Z.c)
 *     _lambda_2c6378c9750885fdb8663d7ab3cf6b28_::operator()_IInspectable___unsigned_char_ @ 0x10267DE7 (_lambda_2c6378c9750885fdb8663d7ab3cf6b28_--operator()_IInspectable___unsigned_char_.c)
 */

void *__stdcall Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::___IInspectable___unsigned_char__::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool__Microsoft::WRL::FtmBase___lambda_2c6378c9750885fdb8663d7ab3cf6b28___1_IInspectable___unsigned_char_::Invoke(
        int a1,
        int a2,
        char a3)
{
  void *v3; // eax
  void *v4; // esi

  v3 = (void *)lambda_2c6378c9750885fdb8663d7ab3cf6b28_::operator()_IInspectable___unsigned_char_(
                 (Microsoft::WRL::AgileRef *)(a1 + 36),
                 &a2,
                 (unsigned __int8 *)&a3);
  v4 = v3;
  if ( (int)v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v3);
  return v4;
}
