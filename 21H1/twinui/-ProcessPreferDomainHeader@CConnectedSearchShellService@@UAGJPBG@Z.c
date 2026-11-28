/*
 * XREFs of ?ProcessPreferDomainHeader@CConnectedSearchShellService@@UAGJPBG@Z @ 0x101FC850
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE217 (-_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?SetPreferDomain@CConnectedSearchTransport@@QAEJPBG@Z @ 0x10208441 (-SetPreferDomain@CConnectedSearchTransport@@QAEJPBG@Z.c)
 */

int __stdcall CConnectedSearchShellService::ProcessPreferDomainHeader(
        CConnectedSearchTransport **this,
        unsigned __int16 *a2)
{
  int result; // eax

  result = CConnectedSearchShellService::_EnsureCommonComponentsInitialized((CConnectedSearchShellService *)(this - 17));
  if ( result >= 0 )
    return CConnectedSearchTransport::SetPreferDomain(this[17], a2);
  return result;
}
