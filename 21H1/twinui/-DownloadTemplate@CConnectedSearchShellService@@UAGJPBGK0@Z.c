/*
 * XREFs of ?DownloadTemplate@CConnectedSearchShellService@@UAGJPBGK0@Z @ 0x101F7CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE284 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?DownloadTemplate@CTemplateDownloader@@QAEJPBGK0@Z @ 0x10204576 (-DownloadTemplate@CTemplateDownloader@@QAEJPBGK0@Z.c)
 */

int __stdcall CConnectedSearchShellService::DownloadTemplate(
        CTemplateDownloader **this,
        unsigned __int16 *a2,
        DWORD dwMilliseconds,
        unsigned __int16 *a4)
{
  int result; // eax

  result = CConnectedSearchShellService::_EnsureDownloaderInitialized((CConnectedSearchShellService *)(this - 18));
  if ( result >= 0 )
    return CTemplateDownloader::DownloadTemplate(this[90], a2, dwMilliseconds, a4);
  return result;
}
