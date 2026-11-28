/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IDataTransferBrokerFetchHandler::_)(void)_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_88ea8785f6e7a6660545b227dec619ee___1_::Invoke @ 0x1014A990
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_88ea8785f6e7a6660545b227dec619ee_::operator() @ 0x1014A715 (_lambda_88ea8785f6e7a6660545b227dec619ee_--operator().c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SGXJ@Z @ 0x101A3F68 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SGXJ@Z.c)
 */

int __stdcall Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_IDataTransferBrokerFetchHandler::___void__::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_88ea8785f6e7a6660545b227dec619ee___1_::Invoke(
        int a1)
{
  int v1; // eax
  int v2; // esi

  v1 = lambda_88ea8785f6e7a6660545b227dec619ee_::operator()((int *)(a1 + 12));
  v2 = v1;
  if ( v1 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v1);
  return v2;
}
