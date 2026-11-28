/*
 * XREFs of ?StartImagePrefetch@CConnectedSearchShellService@@UAGJXZ @ 0x101FD860
 * Callers:
 *     <none>
 * Callees:
 *     ?_DownloadPrefetchImages@CConnectedSearchShellService@@AAEJXZ @ 0x101FDF5B (-_DownloadPrefetchImages@CConnectedSearchShellService@@AAEJXZ.c)
 */

int __stdcall CConnectedSearchShellService::StartImagePrefetch(CConnectedSearchShellService *this)
{
  CConnectedSearchShellService::_DownloadPrefetchImages((CConnectedSearchShellService *)((char *)this - 76));
  return 0;
}
