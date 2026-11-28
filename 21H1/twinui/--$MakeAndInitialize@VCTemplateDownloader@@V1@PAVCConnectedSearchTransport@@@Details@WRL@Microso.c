/*
 * XREFs of ??$MakeAndInitialize@VCTemplateDownloader@@V1@PAVCConnectedSearchTransport@@@Details@WRL@Microsoft@@YGJPAPAVCTemplateDownloader@@$$QAPAVCConnectedSearchTransport@@@Z @ 0x101F3087
 * Callers:
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE284 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CTemplateDownloader@@QAE@XZ @ 0x1020324D (--0CTemplateDownloader@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CTemplateDownloader@@QAEJPAVCConnectedSearchTransport@@@Z @ 0x10205A1A (-RuntimeClassInitialize@CTemplateDownloader@@QAEJPAVCConnectedSearchTransport@@@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloader,CTemplateDownloader,CConnectedSearchTransport *>(
        CTemplateDownloader **a1,
        struct CConnectedSearchTransport **a2)
{
  CTemplateDownloader *v4; // eax
  int v5; // esi
  CTemplateDownloader *v6; // eax
  CTemplateDownloader *v7; // ebx
  struct CConnectedSearchTransport *v9; // [esp-4h] [ebp-14h]
  CTemplateDownloader *v10; // [esp+Ch] [ebp-4h] BYREF

  *a1 = 0;
  v4 = (CTemplateDownloader *)operator new(0xBCu);
  if ( !v4 )
    return -2147024882;
  v6 = CTemplateDownloader::CTemplateDownloader(v4);
  v9 = *a2;
  v7 = v6;
  v10 = v6;
  v5 = CTemplateDownloader::RuntimeClassInitialize(v6, v9);
  if ( v5 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v10);
    *a1 = v7;
    v5 = 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
  return v5;
}
