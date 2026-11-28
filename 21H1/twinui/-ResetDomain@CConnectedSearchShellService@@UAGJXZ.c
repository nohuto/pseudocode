/*
 * XREFs of ?ResetDomain@CConnectedSearchShellService@@UAGJXZ @ 0x101FCC40
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE217 (-_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?ResetPreferDomain@CConnectedSearchTransport@@QAEXXZ @ 0x10208323 (-ResetPreferDomain@CConnectedSearchTransport@@QAEXXZ.c)
 */

int __stdcall CConnectedSearchShellService::ResetDomain(CConnectedSearchTransport **this)
{
  int v1; // esi

  v1 = CConnectedSearchShellService::_EnsureCommonComponentsInitialized((CConnectedSearchShellService *)(this - 17));
  if ( v1 >= 0 )
    CConnectedSearchTransport::ResetPreferDomain(this[17]);
  return v1;
}
