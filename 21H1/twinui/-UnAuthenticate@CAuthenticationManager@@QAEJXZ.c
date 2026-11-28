/*
 * XREFs of ?UnAuthenticate@CAuthenticationManager@@QAEJXZ @ 0x102025D3
 * Callers:
 *     ?UnAuthenticate@CConnectedSearchShellService@@UAGJXZ @ 0x101FD8B0 (-UnAuthenticate@CConnectedSearchShellService@@UAGJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_41563eb326d53a6861da84de78a192c3___ @ 0x10200623 (Windows--Internal--ComTaskPool--QueueTask__lambda_41563eb326d53a6861da84de78a192c3___.c)
 */

int __thiscall CAuthenticationManager::UnAuthenticate(CAuthenticationManager *this)
{
  int v2; // esi
  CAuthenticationManager *v4; // [esp+4h] [ebp-8h] BYREF
  CAuthenticationManager *v5; // [esp+8h] [ebp-4h] BYREF

  v4 = this;
  *((_DWORD *)this + 9) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v4);
  v5 = this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v5);
  v2 = Windows::Internal::ComTaskPool::QueueTask__lambda_41563eb326d53a6861da84de78a192c3___(*((_DWORD *)this + 8), &v5);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v5);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v4);
  return v2;
}
