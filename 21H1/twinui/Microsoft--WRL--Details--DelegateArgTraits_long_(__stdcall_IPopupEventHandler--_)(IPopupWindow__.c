/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_e37cacdd36039e9cd15827e838130a22___1_IPopupWindow___::Invoke @ 0x101A43E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SGXJ@Z @ 0x101A3F68 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SGXJ@Z.c)
 */

void *__stdcall Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_e37cacdd36039e9cd15827e838130a22___1_IPopupWindow___::Invoke(
        int a1,
        int a2)
{
  void *v2; // eax
  void *v3; // esi

  v2 = (void *)(*(int (__thiscall **)(int, int))(a1 + 24))(*(_DWORD *)(a1 + 16) + *(_DWORD *)(a1 + 28), a2);
  v3 = v2;
  if ( (int)v2 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v2);
  return v3;
}
