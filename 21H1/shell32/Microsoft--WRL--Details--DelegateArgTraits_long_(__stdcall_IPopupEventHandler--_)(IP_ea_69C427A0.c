/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_92eb7c573228b70585d9df3f5e7e0302___1_IPopupWindow___::Invoke @ 0x69C427A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SGXJ@Z @ 0x69AD5FED (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SGXJ@Z.c)
 */

void *__stdcall Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_92eb7c573228b70585d9df3f5e7e0302___1_IPopupWindow___::Invoke(
        int a1,
        void *a2)
{
  void *v2; // eax
  void *v3; // esi

  v2 = (void *)(*(int (__thiscall **)(int, void *))(a1 + 24))(*(_DWORD *)(a1 + 16) + *(_DWORD *)(a1 + 28), a2);
  v3 = v2;
  if ( (int)v2 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v2);
  return v3;
}
