/*
 * XREFs of ?Invoke@CConnectedSearchShellService@@UAGJPAUIInspectable@@@Z @ 0x101F8D60
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateNetworkCostType@CConnectedSearchShellService@@AAEJXZ @ 0x101FED74 (-_UpdateNetworkCostType@CConnectedSearchShellService@@AAEJXZ.c)
 */

int __stdcall CConnectedSearchShellService::Invoke(CConnectedSearchShellService *this, struct IInspectable *a2)
{
  return CConnectedSearchShellService::_UpdateNetworkCostType((CConnectedSearchShellService *)((char *)this - 92));
}
