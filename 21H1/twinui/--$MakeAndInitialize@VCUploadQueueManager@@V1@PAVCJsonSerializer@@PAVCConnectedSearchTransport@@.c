/*
 * XREFs of ??$MakeAndInitialize@VCUploadQueueManager@@V1@PAVCJsonSerializer@@PAVCConnectedSearchTransport@@AAK@Details@WRL@Microsoft@@YGJPAPAVCUploadQueueManager@@$$QAPAVCJsonSerializer@@$$QAPAVCConnectedSearchTransport@@AAK@Z @ 0x101F30E9
 * Callers:
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z @ 0x101FE39C (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CUploadQueueManager@@QAE@XZ @ 0x1020EE8E (--0CUploadQueueManager@@QAE@XZ.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CUploadQueueManager,CUploadQueueManager,CJsonSerializer *,CConnectedSearchTransport *,unsigned long &>(
        CUploadQueueManager **a1,
        _DWORD *a2,
        int *a3,
        int *a4)
{
  int v5; // edi
  CUploadQueueManager *v6; // eax
  CUploadQueueManager *v7; // esi
  int v9; // [esp+8h] [ebp-14h]
  int v10; // [esp+Ch] [ebp-10h]
  _DWORD *v11; // [esp+10h] [ebp-Ch]
  CUploadQueueManager *v12; // [esp+14h] [ebp-8h] BYREF
  _DWORD *v13; // [esp+18h] [ebp-4h] BYREF

  v13 = a2;
  v5 = 0;
  *a1 = 0;
  v6 = (CUploadQueueManager *)operator new(0x88u);
  if ( !v6 )
    return -2147024882;
  v7 = CUploadQueueManager::CUploadQueueManager(v6);
  v12 = v7;
  v9 = *a4;
  v10 = *a3;
  v11 = (_DWORD *)*v13;
  if ( *((_DWORD *)v7 + 24) != *v13 )
  {
    v13 = (_DWORD *)*v13;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v13);
    v13 = (_DWORD *)*((_DWORD *)v7 + 24);
    *((_DWORD *)v7 + 24) = v11;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
  }
  Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)v7 + 25, v10);
  *((_DWORD *)v7 + 32) = v9;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v12);
  *a1 = v7;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
  return v5;
}
