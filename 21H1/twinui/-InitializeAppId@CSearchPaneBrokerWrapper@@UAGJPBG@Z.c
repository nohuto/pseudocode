/*
 * XREFs of ?InitializeAppId@CSearchPaneBrokerWrapper@@UAGJPBG@Z @ 0x10359EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@UISearchControlBrokerLocal@@@?$ComPtr@UISearchControlBroker@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UISearchControlBrokerLocal@@@WRL@Microsoft@@@Details@12@@Z @ 0x10359BD3 (--$As@UISearchControlBrokerLocal@@@-$ComPtr@UISearchControlBroker@@@WRL@Microsoft@@QBEJV-$ComPtr.c)
 */

int __stdcall CSearchPaneBrokerWrapper::InitializeAppId(CSearchPaneBrokerWrapper *this, const unsigned __int16 *a2)
{
  int v2; // esi
  int v4; // [esp+4h] [ebp-4h] BYREF

  v2 = 0;
  if ( *((_DWORD *)this + 3) )
  {
    v4 = 0;
    v2 = Microsoft::WRL::ComPtr<ISearchControlBroker>::As<ISearchControlBrokerLocal>((_DWORD *)this + 3, &v4);
    if ( v2 >= 0 )
      v2 = (*(int (__thiscall **)(_DWORD, int, const unsigned __int16 *))(*(_DWORD *)v4 + 12))(
             *(_DWORD *)(*(_DWORD *)v4 + 12),
             v4,
             a2);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v4);
  }
  return v2;
}
