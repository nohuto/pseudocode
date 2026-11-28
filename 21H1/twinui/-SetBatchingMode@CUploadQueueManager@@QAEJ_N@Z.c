/*
 * XREFs of ?SetBatchingMode@CUploadQueueManager@@QAEJ_N@Z @ 0x1020F6D2
 * Callers:
 *     ?GetCachedResponseIfAvailable@CConnectedSearchShellService@@UAGJPBGPAUINamedPropertyStore@@PAPAUIStream@@@Z @ 0x101F7F60 (-GetCachedResponseIfAvailable@CConnectedSearchShellService@@UAGJPBGPAUINamedPropertyStore@@PAPAU.c)
 *     ?LogPerfRequestSent@CConnectedSearchShellService@@UAGJXZ @ 0x101FAB10 (-LogPerfRequestSent@CConnectedSearchShellService@@UAGJXZ.c)
 *     ?LogSearchPaneDismiss@CConnectedSearchShellService@@UAGJPBG0@Z @ 0x101FB2E0 (-LogSearchPaneDismiss@CConnectedSearchShellService@@UAGJPBG0@Z.c)
 *     ?LogSearchPaneOpen@CConnectedSearchShellService@@UAGJXZ @ 0x101FB4B0 (-LogSearchPaneOpen@CConnectedSearchShellService@@UAGJXZ.c)
 *     ?_LogPerfPing@CConnectedSearchShellService@@AAEJ_NPA_N@Z @ 0x101FE7D6 (-_LogPerfPing@CConnectedSearchShellService@@AAEJ_NPA_N@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_aec31350d4d357eeffe11aa7b783a939___ @ 0x1020EDE6 (Windows--Internal--ComTaskPool--QueueTask__lambda_aec31350d4d357eeffe11aa7b783a939___.c)
 */

int __thiscall CUploadQueueManager::SetBatchingMode(CUploadQueueManager *this, bool a2)
{
  int v3; // ebx
  RTL_SRWLOCK *v4; // edi
  bool v5; // al
  int v6; // ecx
  CUploadQueueManager *v8; // [esp+Ch] [ebp-8h] BYREF
  CUploadQueueManager *v9; // [esp+10h] [ebp-4h] BYREF

  v3 = 0;
  v4 = (RTL_SRWLOCK *)((char *)this + 84);
  AcquireSRWLockExclusive((PSRWLOCK)this + 21);
  v5 = a2;
  v6 = *((_DWORD *)this + 23);
  *((_BYTE *)this + 88) = a2;
  v8 = (CUploadQueueManager *)v6;
  if ( v4 )
  {
    ReleaseSRWLockExclusive(v4);
    v5 = a2;
    v6 = (int)v8;
  }
  if ( !v5 && v6 )
  {
    v8 = this;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v8);
    v9 = this;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v9);
    v3 = Windows::Internal::ComTaskPool::QueueTask__lambda_aec31350d4d357eeffe11aa7b783a939___(
           *((_DWORD *)this + 32),
           &v9);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  }
  return v3;
}
