/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_f9aa60b913b8c1e11cc45c84ab5a9881___1_IPopupWindow___::Invoke @ 0x10369160
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SGXJ@Z @ 0x101A3F68 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SGXJ@Z.c)
 *     _lambda_f9aa60b913b8c1e11cc45c84ab5a9881_::operator() @ 0x10367F26 (_lambda_f9aa60b913b8c1e11cc45c84ab5a9881_--operator().c)
 */

void *__thiscall Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_f9aa60b913b8c1e11cc45c84ab5a9881___1_IPopupWindow___::Invoke(
        void *this,
        int a2,
        int a3)
{
  void *v3; // eax
  void *v4; // esi

  v3 = (void *)lambda_f9aa60b913b8c1e11cc45c84ab5a9881_::operator()((_DWORD *)(a2 + 12), (int)this);
  v4 = v3;
  if ( (int)v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v3);
  return v4;
}
