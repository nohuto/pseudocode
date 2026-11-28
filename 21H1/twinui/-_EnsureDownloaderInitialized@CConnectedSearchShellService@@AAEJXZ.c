/*
 * XREFs of ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE284
 * Callers:
 *     ?DownloadMissingTemplates@CConnectedSearchShellService@@UAGJPBQBGKHPBG@Z @ 0x101F7BC0 (-DownloadMissingTemplates@CConnectedSearchShellService@@UAGJPBQBGKHPBG@Z.c)
 *     ?DownloadTemplate@CConnectedSearchShellService@@UAGJPBGK0@Z @ 0x101F7CA0 (-DownloadTemplate@CConnectedSearchShellService@@UAGJPBGK0@Z.c)
 *     ?IsTemplateContentValid@CConnectedSearchShellService@@UAGJPBGPAH@Z @ 0x101F8E00 (-IsTemplateContentValid@CConnectedSearchShellService@@UAGJPBGPAH@Z.c)
 *     ?LoadTemplateContent@CConnectedSearchShellService@@UAGJPBGPAPAG@Z @ 0x101F8E40 (-LoadTemplateContent@CConnectedSearchShellService@@UAGJPBGPAPAG@Z.c)
 *     ?MarkTemplateContentValid@CConnectedSearchShellService@@UAGJPBG@Z @ 0x101FC7D0 (-MarkTemplateContentValid@CConnectedSearchShellService@@UAGJPBG@Z.c)
 *     ?RemoveDownloadedTemplate@CConnectedSearchShellService@@UAGJPBG@Z @ 0x101FCAD0 (-RemoveDownloadedTemplate@CConnectedSearchShellService@@UAGJPBG@Z.c)
 *     ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AAEJXZ @ 0x101FE0D9 (-_DownloadPrefetchTemplates@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?_LogPerfPing@CConnectedSearchShellService@@AAEJ_NPA_N@Z @ 0x101FE7D6 (-_LogPerfPing@CConnectedSearchShellService@@AAEJ_NPA_N@Z.c)
 *     ?_LogPerfRequestStart@CConnectedSearchShellService@@AAEJ_N@Z @ 0x101FEAE3 (-_LogPerfRequestStart@CConnectedSearchShellService@@AAEJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z @ 0x100D5E16 (--4-$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z.c)
 *     ??$MakeAndInitialize@VCTemplateDownloader@@V1@PAVCConnectedSearchTransport@@@Details@WRL@Microsoft@@YGJPAPAVCTemplateDownloader@@$$QAPAVCConnectedSearchTransport@@@Z @ 0x101F3087 (--$MakeAndInitialize@VCTemplateDownloader@@V1@PAVCConnectedSearchTransport@@@Details@WRL@Microso.c)
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE217 (-_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 */

int __thiscall CConnectedSearchShellService::_EnsureDownloaderInitialized(CConnectedSearchShellService *this)
{
  int v2; // edi
  struct CConnectedSearchTransport *v4; // [esp+Ch] [ebp-4h] BYREF

  v2 = CConnectedSearchShellService::_EnsureCommonComponentsInitialized(this);
  if ( v2 >= 0 && !*((_BYTE *)this + 428) )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 106);
    if ( !*((_BYTE *)this + 428) )
    {
      v4 = (struct CConnectedSearchTransport *)*((_DWORD *)this + 34);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 108);
      v2 = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloader,CTemplateDownloader,CConnectedSearchTransport *>(
             (CTemplateDownloader **)this + 108,
             &v4);
      if ( v2 >= 0 )
      {
        Microsoft::WRL::ComPtr<ID2D1DeviceContext>::operator=((int *)(*((_DWORD *)this + 108) + 24), (int)this + 52);
        v2 = 0;
      }
      *((_BYTE *)this + 428) = v2 >= 0;
    }
    if ( this != (CConnectedSearchShellService *)-424 )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 106);
  }
  return v2;
}
