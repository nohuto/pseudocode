/*
 * XREFs of ?LogPerfPaginationRequestStart@CConnectedSearchShellService@@UAGJXZ @ 0x101FA740
 * Callers:
 *     <none>
 * Callees:
 *     ?_LogPerfRequestStart@CConnectedSearchShellService@@AAEJ_N@Z @ 0x101FEAE3 (-_LogPerfRequestStart@CConnectedSearchShellService@@AAEJ_N@Z.c)
 */

int __stdcall CConnectedSearchShellService::LogPerfPaginationRequestStart(CConnectedSearchShellService *this)
{
  return CConnectedSearchShellService::_LogPerfRequestStart((CConnectedSearchShellService *)((char *)this - 52), 1);
}
