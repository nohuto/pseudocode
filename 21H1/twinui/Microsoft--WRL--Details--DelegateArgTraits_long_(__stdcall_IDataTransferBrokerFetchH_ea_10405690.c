/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IDataTransferBrokerFetchHandler::_)(void)_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_eeffbef992c99e9daa3698ca398910bd___1_::Invoke @ 0x10405690
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SGXJ@Z @ 0x101A3F68 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SGXJ@Z.c)
 *     _lambda_eeffbef992c99e9daa3698ca398910bd_::operator() @ 0x104053F7 (_lambda_eeffbef992c99e9daa3698ca398910bd_--operator().c)
 */

void *__stdcall Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_IDataTransferBrokerFetchHandler::___void__::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_eeffbef992c99e9daa3698ca398910bd___1_::Invoke(
        int a1)
{
  void *v1; // eax
  void *v2; // esi

  v1 = (void *)lambda_eeffbef992c99e9daa3698ca398910bd_::operator()((HWND *)(a1 + 12));
  v2 = v1;
  if ( (int)v1 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v1);
  return v2;
}
