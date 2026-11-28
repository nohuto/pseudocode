/*
 * XREFs of ?ProcessPreferDomainHeader@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x1801AD1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801AF2B0 (-_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z @ 0x1801BC648 (-SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z.c)
 */

int __fastcall CConnectedSearchShellService::ProcessPreferDomainHeader(
        CConnectedSearchTransport **this,
        const unsigned __int16 *a2)
{
  int result; // eax

  result = CConnectedSearchShellService::_EnsureCommonComponentsInitialized((CConnectedSearchShellService *)(this - 17));
  if ( result >= 0 )
    return CConnectedSearchTransport::SetPreferDomain(this[16], a2);
  return result;
}
