/*
 * XREFs of ?IsImagePrefetched@CConnectedSearchShellService@@UAGJPBGPAH@Z @ 0x101F8DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE312 (-_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?IsImagePrefetched@CImageDownloader@@QAEJPBGPAH@Z @ 0x102072EB (-IsImagePrefetched@CImageDownloader@@QAEJPBGPAH@Z.c)
 */

int __stdcall CConnectedSearchShellService::IsImagePrefetched(CImageDownloader **this, LPCWCH lpString2, int *a3)
{
  int result; // eax

  *a3 = 0;
  result = CConnectedSearchShellService::_EnsureImageDownloaderInitialized((CConnectedSearchShellService *)(this - 19));
  if ( result >= 0 )
    return CImageDownloader::IsImagePrefetched(this[92], lpString2, a3);
  return result;
}
