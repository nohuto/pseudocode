/*
 * XREFs of ?RemoveDownloadedTemplate@CConnectedSearchShellService@@UAGJPBG@Z @ 0x101FCAD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE284 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?RemoveTemplate@CTemplateDownloader@@QAEJPBG@Z @ 0x1020578B (-RemoveTemplate@CTemplateDownloader@@QAEJPBG@Z.c)
 */

int __stdcall CConnectedSearchShellService::RemoveDownloadedTemplate(CTemplateDownloader **this, unsigned __int16 *a2)
{
  int result; // eax

  result = CConnectedSearchShellService::_EnsureDownloaderInitialized((CConnectedSearchShellService *)(this - 18));
  if ( result >= 0 )
    return CTemplateDownloader::RemoveTemplate(this[90], a2);
  return result;
}
