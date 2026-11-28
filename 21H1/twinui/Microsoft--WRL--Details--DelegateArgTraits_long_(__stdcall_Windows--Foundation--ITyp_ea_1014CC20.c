/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::ITypedEventHandler_impl_IInspectable___HSTRING_____::_)(IInspectable___HSTRING____)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable___HSTRING_______lambda_6b07abdfc596c3c2464b216300f2affb___1_IInspectable___HSTRING_____::Invoke @ 0x1014CC20
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_6b07abdfc596c3c2464b216300f2affb_::operator() @ 0x1014C90F (_lambda_6b07abdfc596c3c2464b216300f2affb_--operator().c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SGXJ@Z @ 0x101A3F68 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SGXJ@Z.c)
 */

int __thiscall Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::Foundation::ITypedEventHandler_impl_IInspectable___HSTRING_____::___IInspectable___HSTRING______::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable___HSTRING_______lambda_6b07abdfc596c3c2464b216300f2affb___1_IInspectable___HSTRING_____::Invoke(
        void *this,
        int a2,
        int a3,
        HSTRING a4)
{
  int v4; // eax
  int v5; // esi

  v4 = lambda_6b07abdfc596c3c2464b216300f2affb_::operator()((int)this, a4);
  v5 = v4;
  if ( v4 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v4);
  return v5;
}
