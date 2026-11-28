/*
 * XREFs of ?LoadTemplateContent@CConnectedSearchShellService@@UEAAJPEBGPEAPEAG@Z @ 0x1801A8B20
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801AF34C (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z @ 0x1801B7C90 (-LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z.c)
 */

int __fastcall CConnectedSearchShellService::LoadTemplateContent(
        CTemplateDownloader **this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  int result; // eax

  *a3 = 0LL;
  result = CConnectedSearchShellService::_EnsureDownloaderInitialized((CConnectedSearchShellService *)(this - 18));
  if ( result >= 0 )
    return CTemplateDownloader::LoadTemplateContent(this[70], a2, a3);
  return result;
}
