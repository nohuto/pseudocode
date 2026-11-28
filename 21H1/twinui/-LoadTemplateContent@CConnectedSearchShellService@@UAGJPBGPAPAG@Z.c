/*
 * XREFs of ?LoadTemplateContent@CConnectedSearchShellService@@UAGJPBGPAPAG@Z @ 0x101F8E40
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE284 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?LoadTemplateContent@CTemplateDownloader@@QAEJPBGPAPAG@Z @ 0x10204D03 (-LoadTemplateContent@CTemplateDownloader@@QAEJPBGPAPAG@Z.c)
 */

int __stdcall CConnectedSearchShellService::LoadTemplateContent(
        CTemplateDownloader **this,
        unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  int result; // eax

  *a3 = 0;
  result = CConnectedSearchShellService::_EnsureDownloaderInitialized((CConnectedSearchShellService *)(this - 18));
  if ( result >= 0 )
    return CTemplateDownloader::LoadTemplateContent(this[90], a2, a3);
  return result;
}
