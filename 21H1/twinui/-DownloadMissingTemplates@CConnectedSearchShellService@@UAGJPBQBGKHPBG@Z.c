/*
 * XREFs of ?DownloadMissingTemplates@CConnectedSearchShellService@@UAGJPBQBGKHPBG@Z @ 0x101F7BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?QueueMissingPrefetchTemplates@CConnectedSearchShellService@@UAGJPBQBGK@Z @ 0x101FC8C0 (-QueueMissingPrefetchTemplates@CConnectedSearchShellService@@UAGJPBQBGK@Z.c)
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE284 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?DownloadMissingTemplates@CTemplateDownloader@@QAEJPBQBGK_NPBG@Z @ 0x102041C2 (-DownloadMissingTemplates@CTemplateDownloader@@QAEJPBQBGK_NPBG@Z.c)
 */

int __stdcall CConnectedSearchShellService::DownloadMissingTemplates(
        CTemplateDownloader **this,
        unsigned __int16 **a2,
        unsigned int a3,
        int a4,
        unsigned __int16 *a5)
{
  int result; // eax

  result = CConnectedSearchShellService::_EnsureDownloaderInitialized((CConnectedSearchShellService *)(this - 18));
  if ( result >= 0 )
  {
    result = CTemplateDownloader::DownloadMissingTemplates(
               this[90],
               (const unsigned __int16 *const *)a2,
               a3,
               a4 != 0,
               a5);
    if ( result >= 0 && !a4 )
      return CConnectedSearchShellService::QueueMissingPrefetchTemplates(
               (CConnectedSearchShellService *)this,
               (const unsigned __int16 *const *)a2,
               a3);
  }
  return result;
}
