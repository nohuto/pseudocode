/*
 * XREFs of ?SetSearchQueryWithLinguisticAlternatives@CSearchPaneBrokerWrapper@@UAGJPBG0PAUIQueryWithLinguisticAlternatives@@@Z @ 0x1035A040
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@UISearchControlBrokerLocal@@@?$ComPtr@UISearchControlBroker@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UISearchControlBrokerLocal@@@WRL@Microsoft@@@Details@12@@Z @ 0x10359BD3 (--$As@UISearchControlBrokerLocal@@@-$ComPtr@UISearchControlBroker@@@WRL@Microsoft@@QBEJV-$ComPtr.c)
 */

int __stdcall CSearchPaneBrokerWrapper::SetSearchQueryWithLinguisticAlternatives(
        CSearchPaneBrokerWrapper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IQueryWithLinguisticAlternatives *a4)
{
  int v4; // esi
  int v6; // [esp+4h] [ebp-4h] BYREF

  v4 = 0;
  if ( *((_DWORD *)this + 3) )
  {
    v6 = 0;
    v4 = Microsoft::WRL::ComPtr<ISearchControlBroker>::As<ISearchControlBrokerLocal>((_DWORD *)this + 3, &v6);
    if ( v4 >= 0 )
      v4 = (*(int (__thiscall **)(_DWORD, int, const unsigned __int16 *, const unsigned __int16 *, struct IQueryWithLinguisticAlternatives *))(*(_DWORD *)v6 + 16))(
             *(_DWORD *)(*(_DWORD *)v6 + 16),
             v6,
             a2,
             a3,
             a4);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  }
  return v4;
}
