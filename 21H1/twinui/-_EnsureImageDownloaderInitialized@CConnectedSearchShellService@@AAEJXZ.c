/*
 * XREFs of ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE312
 * Callers:
 *     ?IsImagePrefetched@CConnectedSearchShellService@@UAGJPBGPAH@Z @ 0x101F8DB0 (-IsImagePrefetched@CConnectedSearchShellService@@UAGJPBGPAH@Z.c)
 *     ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UAGJH@Z @ 0x101FAA10 (-LogPerfRequestAbandoned@CConnectedSearchShellService@@UAGJH@Z.c)
 *     ?_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AAEJXZ @ 0x101FDEAE (-_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?_DownloadPrefetchImages@CConnectedSearchShellService@@AAEJXZ @ 0x101FDF5B (-_DownloadPrefetchImages@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?_LogPerfRequestStart@CConnectedSearchShellService@@AAEJ_N@Z @ 0x101FEAE3 (-_LogPerfRequestStart@CConnectedSearchShellService@@AAEJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z @ 0x100D5E16 (--4-$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z.c)
 *     ??$MakeAndInitialize@VCImageDownloader@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCImageDownloader@@@Z @ 0x101F2EF8 (--$MakeAndInitialize@VCImageDownloader@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCImageDownloader@@.c)
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE217 (-_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?SetImageDownloadedCallback@CImageDownloader@@QAEJPAUIImageDownloadedEventHandler@@@Z @ 0x102079ED (-SetImageDownloadedCallback@CImageDownloader@@QAEJPAUIImageDownloadedEventHandler@@@Z.c)
 */

int __thiscall CConnectedSearchShellService::_EnsureImageDownloaderInitialized(CConnectedSearchShellService *this)
{
  int v2; // edi

  v2 = CConnectedSearchShellService::_EnsureCommonComponentsInitialized(this);
  if ( v2 >= 0 && !*((_BYTE *)this + 440) )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 109);
    if ( !*((_BYTE *)this + 440) )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 111);
      v2 = Microsoft::WRL::Details::MakeAndInitialize<CImageDownloader,CImageDownloader,>((CImageDownloader **)this + 111);
      if ( v2 >= 0 )
      {
        Microsoft::WRL::ComPtr<ID2D1DeviceContext>::operator=((int *)(*((_DWORD *)this + 111) + 32), (int)this + 52);
        v2 = CImageDownloader::SetImageDownloadedCallback(
               *((CImageDownloader **)this + 111),
               (CConnectedSearchShellService *)((char *)this + 96));
      }
      *((_BYTE *)this + 440) = v2 >= 0;
    }
    if ( this != (CConnectedSearchShellService *)-436 )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 109);
  }
  return v2;
}
