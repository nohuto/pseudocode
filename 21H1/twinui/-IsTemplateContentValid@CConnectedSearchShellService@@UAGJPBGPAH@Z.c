/*
 * XREFs of ?IsTemplateContentValid@CConnectedSearchShellService@@UAGJPBGPAH@Z @ 0x101F8E00
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE284 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?IsTemplateContentValid@CTemplateDownloader@@QAEJPBGPAH@Z @ 0x10204C9A (-IsTemplateContentValid@CTemplateDownloader@@QAEJPBGPAH@Z.c)
 */

int __stdcall CConnectedSearchShellService::IsTemplateContentValid(
        CTemplateDownloader **this,
        unsigned __int16 *a2,
        int *a3)
{
  int result; // eax

  *a3 = 0;
  result = CConnectedSearchShellService::_EnsureDownloaderInitialized((CConnectedSearchShellService *)(this - 18));
  if ( result >= 0 )
    return CTemplateDownloader::IsTemplateContentValid(this[90], a2, a3);
  return result;
}
