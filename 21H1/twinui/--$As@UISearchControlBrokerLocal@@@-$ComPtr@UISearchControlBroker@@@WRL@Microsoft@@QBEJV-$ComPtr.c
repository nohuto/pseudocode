/*
 * XREFs of ??$As@UISearchControlBrokerLocal@@@?$ComPtr@UISearchControlBroker@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UISearchControlBrokerLocal@@@WRL@Microsoft@@@Details@12@@Z @ 0x10359BD3
 * Callers:
 *     ?InitializeAppId@CSearchPaneBrokerWrapper@@UAGJPBG@Z @ 0x10359EF0 (-InitializeAppId@CSearchPaneBrokerWrapper@@UAGJPBG@Z.c)
 *     ?SetSearchQueryWithLinguisticAlternatives@CSearchPaneBrokerWrapper@@UAGJPBG0PAUIQueryWithLinguisticAlternatives@@@Z @ 0x1035A040 (-SetSearchQueryWithLinguisticAlternatives@CSearchPaneBrokerWrapper@@UAGJPBG0PAUIQueryWithLinguis.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<ISearchControlBroker>::As<ISearchControlBrokerLocal>(_DWORD *this, int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_cfac4e7e_0aec_4b8f_a1e3_70bec876d886,
           a2);
}
