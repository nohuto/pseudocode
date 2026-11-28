/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_da5f8a751a2296ebbf40997b29f653df___1_IPopupWindow___::Invoke @ 0x10369130
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SGXJ@Z @ 0x101A3F68 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SGXJ@Z.c)
 *     _lambda_da5f8a751a2296ebbf40997b29f653df_::operator() @ 0x10367ECC (_lambda_da5f8a751a2296ebbf40997b29f653df_--operator().c)
 */

void *__thiscall Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_da5f8a751a2296ebbf40997b29f653df___1_IPopupWindow___::Invoke(
        void *this,
        int a2,
        int a3)
{
  void *v3; // eax
  void *v4; // esi

  v3 = (void *)lambda_da5f8a751a2296ebbf40997b29f653df_::operator()((_DWORD *)(a2 + 12), (int)this);
  v4 = v3;
  if ( (int)v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v3);
  return v4;
}
