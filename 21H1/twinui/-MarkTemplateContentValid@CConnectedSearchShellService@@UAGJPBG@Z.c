/*
 * XREFs of ?MarkTemplateContentValid@CConnectedSearchShellService@@UAGJPBG@Z @ 0x101FC7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE284 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?MarkTemplateContentValid@CTemplateDownloader@@QAEJPBG@Z @ 0x10205370 (-MarkTemplateContentValid@CTemplateDownloader@@QAEJPBG@Z.c)
 */

int __stdcall CConnectedSearchShellService::MarkTemplateContentValid(CTemplateDownloader **this, unsigned __int16 *a2)
{
  int result; // eax

  result = CConnectedSearchShellService::_EnsureDownloaderInitialized((CConnectedSearchShellService *)(this - 18));
  if ( result >= 0 )
    return CTemplateDownloader::MarkTemplateContentValid(this[90], a2);
  return result;
}
