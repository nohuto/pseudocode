/*
 * XREFs of ?SetImageDownloadedCallback@CImageDownloader@@QAEJPAUIImageDownloadedEventHandler@@@Z @ 0x102079ED
 * Callers:
 *     ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE312 (-_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?v_ShutdownServices@CConnectedSearchShellService@@EAEJPAUIProfferService@@@Z @ 0x101FEDC0 (-v_ShutdownServices@CConnectedSearchShellService@@EAEJPAUIProfferService@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z @ 0x100D5E16 (--4-$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z.c)
 */

int __thiscall CImageDownloader::SetImageDownloadedCallback(
        CImageDownloader *this,
        struct IImageDownloadedEventHandler *a2)
{
  RTL_SRWLOCK *v3; // edi

  v3 = (RTL_SRWLOCK *)((char *)this + 36);
  AcquireSRWLockExclusive((PSRWLOCK)this + 9);
  Microsoft::WRL::ComPtr<ID2D1DeviceContext>::operator=((int *)this + 13, (int)a2);
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
  return 0;
}
