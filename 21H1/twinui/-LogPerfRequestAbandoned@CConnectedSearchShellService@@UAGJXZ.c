/*
 * XREFs of ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UAGJXZ @ 0x101FAAF0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UAGJH@Z @ 0x101FAA10 (-LogPerfRequestAbandoned@CConnectedSearchShellService@@UAGJH@Z.c)
 */

int __thiscall CConnectedSearchShellService::LogPerfRequestAbandoned(void *ecx0, CConnectedSearchShellService *this)
{
  return CConnectedSearchShellService::LogPerfRequestAbandoned(
           ecx0,
           (CConnectedSearchShellService *)((char *)this + 4),
           1);
}
