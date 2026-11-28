/*
 * XREFs of ??$MakeAndInitialize@VCAuthenticationManager@@V1@PAVCConnectedSearchTransport@@AAK@Details@WRL@Microsoft@@YGJPAPAVCAuthenticationManager@@$$QAPAVCConnectedSearchTransport@@AAK@Z @ 0x101F2E37
 * Callers:
 *     ?_EnsureAuthInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE19C (-_EnsureAuthInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CAuthenticationManager@@QAE@XZ @ 0x10200CA4 (--0CAuthenticationManager@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CAuthenticationManager@@QAEJPAVCConnectedSearchTransport@@K@Z @ 0x10202408 (-RuntimeClassInitialize@CAuthenticationManager@@QAEJPAVCConnectedSearchTransport@@K@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAuthenticationManager,CAuthenticationManager,CConnectedSearchTransport *,unsigned long &>(
        CAuthenticationManager **a1,
        struct CConnectedSearchTransport **a2,
        unsigned int *a3)
{
  CAuthenticationManager *v5; // eax
  int v6; // esi
  CAuthenticationManager *v7; // ebx
  CAuthenticationManager *v9; // [esp+8h] [ebp-4h] BYREF

  *a1 = 0;
  v5 = (CAuthenticationManager *)operator new(0x38u);
  if ( !v5 )
    return -2147024882;
  v7 = CAuthenticationManager::CAuthenticationManager(v5);
  v9 = v7;
  v6 = CAuthenticationManager::RuntimeClassInitialize(v7, *a2, *a3);
  if ( v6 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v9);
    *a1 = v7;
    v6 = 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  return v6;
}
