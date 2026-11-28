/*
 * XREFs of ?GetPreferDomain@CConnectedSearchShellService@@UAGJPAPAG@Z @ 0x101F85E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE217 (-_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?GetPreferDomain@CConnectedSearchTransport@@QAEJPAPAG@Z @ 0x10208160 (-GetPreferDomain@CConnectedSearchTransport@@QAEJPAPAG@Z.c)
 */

int __stdcall CConnectedSearchShellService::GetPreferDomain(CConnectedSearchTransport **this, unsigned __int16 **a2)
{
  int result; // eax

  *a2 = 0;
  result = CConnectedSearchShellService::_EnsureCommonComponentsInitialized((CConnectedSearchShellService *)(this - 17));
  if ( result >= 0 )
    return CConnectedSearchTransport::GetPreferDomain(this[17], a2);
  return result;
}
