/*
 * XREFs of ?UnAuthenticate@CConnectedSearchShellService@@UAGJXZ @ 0x101FD8B0
 * Callers:
 *     ?IdentityUpdated@CConnectedSearchShellService@@UAGJKPBG@Z @ 0x101F8CC0 (-IdentityUpdated@CConnectedSearchShellService@@UAGJKPBG@Z.c)
 *     ?ProcessAuthHeader@CConnectedSearchShellService@@UAGJPBG@Z @ 0x101FC800 (-ProcessAuthHeader@CConnectedSearchShellService@@UAGJPBG@Z.c)
 * Callees:
 *     ?_EnsureAuthInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE19C (-_EnsureAuthInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?UnAuthenticate@CAuthenticationManager@@QAEJXZ @ 0x102025D3 (-UnAuthenticate@CAuthenticationManager@@QAEJXZ.c)
 */

int __stdcall CConnectedSearchShellService::UnAuthenticate(CAuthenticationManager **this)
{
  int result; // eax

  result = CConnectedSearchShellService::_EnsureAuthInitialized((CConnectedSearchShellService *)(this - 16));
  if ( result >= 0 )
    return CAuthenticationManager::UnAuthenticate(this[63]);
  return result;
}
