/*
 * XREFs of CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_5fada925838ad4afacbad810641ad9b3___ @ 0x103AEDA6
 * Callers:
 *     ?PickFolder@CStorageLibraryUI@@UAGJIPAUHSTRING__@@0PAPAUIStorageFolder@Storage@Windows@@@Z @ 0x103B21A0 (-PickFolder@CStorageLibraryUI@@UAGJIPAUHSTRING__@@0PAPAUIStorageFolder@Storage@Windows@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     _lambda_5fada925838ad4afacbad810641ad9b3_::operator() @ 0x103B012B (_lambda_5fada925838ad4afacbad810641ad9b3_--operator().c)
 */

int __thiscall CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_5fada925838ad4afacbad810641ad9b3___(
        int this,
        int a2,
        int *a3)
{
  RTL_SRWLOCK *v4; // esi
  int v5; // edi
  int *v6; // ebx

  v4 = (RTL_SRWLOCK *)(this + 16);
  AcquireSRWLockExclusive((PSRWLOCK)(this + 16));
  if ( *(_BYTE *)(this + 24) )
  {
    v5 = -2147023673;
  }
  else
  {
    v6 = (int *)(this + 20);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(this + 20));
    v5 = lambda_5fada925838ad4afacbad810641ad9b3_::operator()(this + 20);
    if ( v5 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v6);
      v5 = 0;
      *a3 = *v6;
    }
  }
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  return v5;
}
