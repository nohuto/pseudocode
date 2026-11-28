/*
 * XREFs of ?StartImagePrefetch@CConnectedSearchShellService@@UEAAJXZ @ 0x1801AE680
 * Callers:
 *     <none>
 * Callees:
 *     ?_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ @ 0x1801AEF44 (-_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::StartImagePrefetch(CConnectedSearchShellService *this)
{
  CConnectedSearchShellService::_DownloadPrefetchImages((CConnectedSearchShellService *)((char *)this - 152));
  return 0LL;
}
