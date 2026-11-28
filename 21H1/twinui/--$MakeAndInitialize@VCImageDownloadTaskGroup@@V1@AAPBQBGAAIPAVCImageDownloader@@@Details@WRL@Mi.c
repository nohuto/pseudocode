/*
 * XREFs of ??$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AAPBQBGAAIPAVCImageDownloader@@@Details@WRL@Microsoft@@YGJPAPAVCImageDownloadTaskGroup@@AAPBQBGAAI$$QAPAVCImageDownloader@@@Z @ 0x102065F7
 * Callers:
 *     ?PrefetchDeferredImages@CImageDownloader@@QAEJPBQBGI@Z @ 0x102074A9 (-PrefetchDeferredImages@CImageDownloader@@QAEJPBQBGI@Z.c)
 *     ?PrefetchImages@CImageDownloader@@QAEJPBQBGIPBG@Z @ 0x10207544 (-PrefetchImages@CImageDownloader@@QAEJPBQBGIPBG@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     ??0CImageDownloadTaskGroup@@QAE@XZ @ 0x102068D5 (--0CImageDownloadTaskGroup@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CImageDownloadTaskGroup@@QAEJPBQBGIPAUIImageDownloadedEventHandler@@@Z @ 0x10207759 (-RuntimeClassInitialize@CImageDownloadTaskGroup@@QAEJPBQBGIPAUIImageDownloadedEventHandler@@@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImageDownloadTaskGroup,CImageDownloadTaskGroup,unsigned short const * const * &,unsigned int &,CImageDownloader *>(
        CImageDownloadTaskGroup **a1,
        const unsigned __int16 *const **a2,
        unsigned int *a3,
        struct IImageDownloadedEventHandler **a4)
{
  CImageDownloadTaskGroup *v6; // eax
  int v7; // edi
  CImageDownloadTaskGroup *v8; // eax
  CImageDownloadTaskGroup *v9; // esi
  const unsigned __int16 *const *v11; // [esp-Ch] [ebp-1Ch]
  CImageDownloadTaskGroup *v12; // [esp+Ch] [ebp-4h] BYREF

  *a1 = 0;
  v6 = (CImageDownloadTaskGroup *)operator new(0x54u);
  if ( !v6 )
    return -2147024882;
  v8 = CImageDownloadTaskGroup::CImageDownloadTaskGroup(v6);
  v12 = 0;
  Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(&v12, (int)v8);
  v11 = *a2;
  v9 = v12;
  v7 = CImageDownloadTaskGroup::RuntimeClassInitialize(v12, v11, *a3, *a4);
  if ( v7 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v12);
    *a1 = v9;
    v7 = 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
  return v7;
}
