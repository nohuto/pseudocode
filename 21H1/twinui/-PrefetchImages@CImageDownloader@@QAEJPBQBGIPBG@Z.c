/*
 * XREFs of ?PrefetchImages@CImageDownloader@@QAEJPBQBGIPBG@Z @ 0x10207544
 * Callers:
 *     ?_DownloadPrefetchImages@CConnectedSearchShellService@@AAEJXZ @ 0x101FDF5B (-_DownloadPrefetchImages@CConnectedSearchShellService@@AAEJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??0?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QAE@ABV012@@Z @ 0x101BFB01 (--0-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Inter.c)
 *     ??$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AAPBQBGAAIPAVCImageDownloader@@@Details@WRL@Microsoft@@YGJPAPAVCImageDownloadTaskGroup@@AAPBQBGAAI$$QAPAVCImageDownloader@@@Z @ 0x102065F7 (--$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AAPBQBGAAIPAVCImageDownloader@@@Details@WRL@Mi.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5dfc412b748eb48f277d104398cc7fd5___ @ 0x102066D5 (Windows--Internal--ComTaskPool--QueueTask__lambda_5dfc412b748eb48f277d104398cc7fd5___.c)
 *     ?_CheckIfShutdown@CImageDownloader@@AAEJXZ @ 0x10207B87 (-_CheckIfShutdown@CImageDownloader@@AAEJXZ.c)
 *     ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AAEXXZ @ 0x10207BB5 (-_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AAEXXZ.c)
 */

int __thiscall CImageDownloader::PrefetchImages(
        CImageDownloader *this,
        const unsigned __int16 *const *a2,
        unsigned int a3,
        unsigned __int16 *a4)
{
  int v5; // esi
  CImageDownloader *v7; // [esp+10h] [ebp-34h] BYREF
  _DWORD v8[4]; // [esp+14h] [ebp-30h] BYREF
  CImageDownloadTaskGroup *v9; // [esp+24h] [ebp-20h] BYREF
  int v10[3]; // [esp+28h] [ebp-1Ch] BYREF
  char v11; // [esp+34h] [ebp-10h]
  struct IImageDownloadedEventHandler *v12; // [esp+38h] [ebp-Ch] BYREF
  CImageDownloadTaskGroup *v13[2]; // [esp+3Ch] [ebp-8h] BYREF

  v13[0] = 0;
  v12 = this;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v13);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CImageDownloadTaskGroup,CImageDownloadTaskGroup,unsigned short const * const * &,unsigned int &,CImageDownloader *>(
         v13,
         &a2,
         &a3,
         &v12);
  if ( v5 >= 0 )
  {
    memset(v10, 0, sizeof(v10));
    v11 = 0;
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v10,
           a4,
           0xFFFFFFFF);
    if ( v5 >= 0 )
    {
      v5 = CImageDownloader::_CheckIfShutdown(this);
      if ( v5 >= 0 )
      {
        CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup(this);
        v12 = this;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v12);
        v7 = this;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v7);
        Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
          v8,
          v10);
        v9 = v13[0];
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v9);
        v5 = Windows::Internal::ComTaskPool::QueueTask__lambda_5dfc412b748eb48f277d104398cc7fd5___(
               *((_DWORD *)this + 7),
               (int)&v7);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v8);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v7);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v10);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v13);
  return v5;
}
