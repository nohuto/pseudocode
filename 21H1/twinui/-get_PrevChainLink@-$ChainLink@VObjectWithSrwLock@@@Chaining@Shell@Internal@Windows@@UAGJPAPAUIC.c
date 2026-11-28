/*
 * XREFs of ?get_PrevChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UAGJPAPAUIChainLink@2345@@Z @ 0x102D6450
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 */

int __stdcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::get_PrevChainLink(int a1, _DWORD *a2)
{
  RTL_SRWLOCK *v2; // esi

  *a2 = 0;
  v2 = (RTL_SRWLOCK *)(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 4) + a1 + 8);
  AcquireSRWLockShared(v2);
  if ( *(_DWORD *)(a1 + 32) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)(a1 + 32));
    *a2 = *(_DWORD *)(a1 + 32);
  }
  if ( v2 )
    ReleaseSRWLockShared(v2);
  return 0;
}
