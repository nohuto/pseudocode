/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IPopupCommandHandler::_)(IPopupWindow___IPopupCommand__)_::DelegateInvokeHelper_IPopupCommandHandler__lambda_dc63440da40ed0c0be0873d0b8987a92__const_&__1_IPopupWindow___IPopupCommand___::Invoke @ 0x69D0E6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SGXJ@Z @ 0x69AD5FED (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SGXJ@Z.c)
 *     _lambda_dc63440da40ed0c0be0873d0b8987a92_::operator() @ 0x69D0E435 (_lambda_dc63440da40ed0c0be0873d0b8987a92_--operator().c)
 */

void *__stdcall Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_IPopupCommandHandler::___IPopupWindow___IPopupCommand____::DelegateInvokeHelper_IPopupCommandHandler__lambda_dc63440da40ed0c0be0873d0b8987a92__const____1_IPopupWindow___IPopupCommand___::Invoke(
        int a1,
        void *a2,
        void *a3)
{
  void *v3; // eax
  void *v4; // esi

  v3 = (void *)lambda_dc63440da40ed0c0be0873d0b8987a92_::operator()((void *)(a1 + 12), a2, a3);
  v4 = v3;
  if ( (int)v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v3);
  return v4;
}
