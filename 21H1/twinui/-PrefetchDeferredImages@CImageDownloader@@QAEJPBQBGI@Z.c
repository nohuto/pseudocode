/*
 * XREFs of ?PrefetchDeferredImages@CImageDownloader@@QAEJPBQBGI@Z @ 0x102074A9
 * Callers:
 *     ?_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AAEJXZ @ 0x101FDEAE (-_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AAEJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AAPBQBGAAIPAVCImageDownloader@@@Details@WRL@Microsoft@@YGJPAPAVCImageDownloadTaskGroup@@AAPBQBGAAI$$QAPAVCImageDownloader@@@Z @ 0x102065F7 (--$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AAPBQBGAAIPAVCImageDownloader@@@Details@WRL@Mi.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_416f21b3a35a626e4b1598fdfada0215___ @ 0x1020666D (Windows--Internal--ComTaskPool--QueueTask__lambda_416f21b3a35a626e4b1598fdfada0215___.c)
 *     ?_CheckIfShutdown@CImageDownloader@@AAEJXZ @ 0x10207B87 (-_CheckIfShutdown@CImageDownloader@@AAEJXZ.c)
 */

int __thiscall CImageDownloader::PrefetchDeferredImages(
        CImageDownloader *this,
        const unsigned __int16 *const *a2,
        unsigned int a3)
{
  int v4; // esi
  CImageDownloader *v6; // [esp+8h] [ebp-10h] BYREF
  CImageDownloadTaskGroup *v7; // [esp+Ch] [ebp-Ch] BYREF
  struct IImageDownloadedEventHandler *v8; // [esp+10h] [ebp-8h] BYREF
  CImageDownloadTaskGroup *v9; // [esp+14h] [ebp-4h] BYREF

  v9 = 0;
  v8 = this;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CImageDownloadTaskGroup,CImageDownloadTaskGroup,unsigned short const * const * &,unsigned int &,CImageDownloader *>(
         &v9,
         &a2,
         &a3,
         &v8);
  if ( v4 >= 0 )
  {
    v4 = CImageDownloader::_CheckIfShutdown(this);
    if ( v4 >= 0 )
    {
      v8 = this;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v8);
      v6 = this;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v6);
      v7 = v9;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v7);
      v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_416f21b3a35a626e4b1598fdfada0215___(
             *((_DWORD *)this + 7),
             &v6);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v7);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v6);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  return v4;
}
