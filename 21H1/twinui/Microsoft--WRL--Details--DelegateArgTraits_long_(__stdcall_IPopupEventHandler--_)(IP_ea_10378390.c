/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_39a1aa368904f0d7781fac31f53f5a21___1_IPopupWindow___::Invoke @ 0x10378390
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SGXJ@Z @ 0x101A3F68 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SGXJ@Z.c)
 *     _lambda_39a1aa368904f0d7781fac31f53f5a21_::operator() @ 0x10377353 (_lambda_39a1aa368904f0d7781fac31f53f5a21_--operator().c)
 */

void *__stdcall Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_39a1aa368904f0d7781fac31f53f5a21___1_IPopupWindow___::Invoke(
        int a1,
        int a2)
{
  void *v2; // eax
  void *v3; // esi

  v2 = (void *)lambda_39a1aa368904f0d7781fac31f53f5a21_::operator()((_DWORD *)(a1 + 12), a2);
  v3 = v2;
  if ( (int)v2 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v2);
  return v3;
}
