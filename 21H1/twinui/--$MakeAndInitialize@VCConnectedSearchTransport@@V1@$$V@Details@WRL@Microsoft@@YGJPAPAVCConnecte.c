/*
 * XREFs of ??$MakeAndInitialize@VCConnectedSearchTransport@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCConnectedSearchTransport@@@Z @ 0x101F2E9D
 * Callers:
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE217 (-_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CConnectedSearchTransport@@QAE@XZ @ 0x10207E19 (--0CConnectedSearchTransport@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CConnectedSearchTransport@@QAEJXZ @ 0x10208383 (-RuntimeClassInitialize@CConnectedSearchTransport@@QAEJXZ.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CConnectedSearchTransport,CConnectedSearchTransport,>(
        CConnectedSearchTransport **this)
{
  CConnectedSearchTransport *v2; // eax
  int v3; // esi
  CConnectedSearchTransport *v4; // ebx
  CConnectedSearchTransport *v6; // [esp+8h] [ebp-4h] BYREF

  *this = 0;
  v2 = (CConnectedSearchTransport *)operator new(0x54u);
  if ( !v2 )
    return -2147024882;
  v4 = CConnectedSearchTransport::CConnectedSearchTransport(v2);
  v6 = v4;
  v3 = CConnectedSearchTransport::RuntimeClassInitialize(v4);
  if ( v3 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v6);
    *this = v4;
    v3 = 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v6);
  return v3;
}
