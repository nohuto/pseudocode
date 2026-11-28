/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IPopupCommandHandler::_)(IPopupWindow___IPopupCommand__)_::DelegateInvokeHelper_IPopupCommandHandler__lambda_fa90210bec34eddd537a89628cf0969a___1_IPopupWindow___IPopupCommand___::Invoke @ 0x69C42760
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SGXJ@Z @ 0x69AD5FED (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SGXJ@Z.c)
 */

void *__stdcall Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_IPopupCommandHandler::___IPopupWindow___IPopupCommand____::DelegateInvokeHelper_IPopupCommandHandler__lambda_fa90210bec34eddd537a89628cf0969a___1_IPopupWindow___IPopupCommand___::Invoke(
        int a1,
        void *a2,
        unsigned int a3)
{
  void *v3; // eax
  void *v4; // esi

  v3 = (void *)(*(int (__thiscall **)(int, void *, unsigned int))(a1 + 24))(
                 *(_DWORD *)(a1 + 16) + *(_DWORD *)(a1 + 28),
                 a2,
                 a3);
  v4 = v3;
  if ( (int)v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v3);
  return v4;
}
