/*
 * XREFs of ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801AF40C
 * Callers:
 *     ?IsImagePrefetched@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z @ 0x1801A8A50 (-IsImagePrefetched@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z.c)
 *     ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z @ 0x1801AACD0 (-LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z.c)
 *     ?_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ @ 0x1801AEE68 (-_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ @ 0x1801AEF44 (-_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z @ 0x1801AFE80 (-_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800851E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x1800A59D0 (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 *     ??$MakeAndInitialize@VCImageDownloader@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCImageDownloader@@@Z @ 0x1801A0590 (--$MakeAndInitialize@VCImageDownloader@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCImageDownloader.c)
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801AF2B0 (-_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?SetImageDownloadedCallback@CImageDownloader@@QEAAJPEAUIImageDownloadedEventHandler@@@Z @ 0x1801BB754 (-SetImageDownloadedCallback@CImageDownloader@@QEAAJPEAUIImageDownloadedEventHandler@@@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::_EnsureImageDownloaderInitialized(RTL_SRWLOCK *this)
{
  int v2; // esi
  char Ptr; // cl
  CImageDownloader **v4; // rbx
  RTL_SRWLOCK *v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = CConnectedSearchShellService::_EnsureCommonComponentsInitialized((CConnectedSearchShellService *)this);
  if ( v2 >= 0 && !LOBYTE(this[90].Ptr) )
  {
    AcquireSRWLockExclusive(this + 89);
    Ptr = (char)this[90].Ptr;
    v6 = this + 89;
    if ( !Ptr )
    {
      v4 = (CImageDownloader **)&this[91];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&this[91]);
      v2 = Microsoft::WRL::Details::MakeAndInitialize<CImageDownloader,CImageDownloader,>((CImageDownloader **)&this[91]);
      if ( v2 >= 0 )
      {
        Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)*v4 + 7, (__int64)&this[13]);
        v2 = CImageDownloader::SetImageDownloadedCallback(*v4, (struct IImageDownloadedEventHandler *)&this[24]);
      }
      LOBYTE(this[90].Ptr) = v2 >= 0;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
  }
  return (unsigned int)v2;
}
