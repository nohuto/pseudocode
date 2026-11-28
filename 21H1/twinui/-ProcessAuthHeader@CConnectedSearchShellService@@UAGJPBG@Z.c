/*
 * XREFs of ?ProcessAuthHeader@CConnectedSearchShellService@@UAGJPBG@Z @ 0x101FC800
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureMicrosoftAccount@CConnectedSearchShellService@@UAGJXZ @ 0x101F7CD0 (-EnsureMicrosoftAccount@CConnectedSearchShellService@@UAGJXZ.c)
 *     ?UnAuthenticate@CConnectedSearchShellService@@UAGJXZ @ 0x101FD8B0 (-UnAuthenticate@CConnectedSearchShellService@@UAGJXZ.c)
 *     ?_EnsureAuthInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE19C (-_EnsureAuthInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 */

int __stdcall CConnectedSearchShellService::ProcessAuthHeader(
        CAuthenticationManager **this,
        const unsigned __int16 *a2)
{
  int result; // eax
  __int16 v3; // dx

  result = CConnectedSearchShellService::_EnsureAuthInitialized((CConnectedSearchShellService *)(this - 16));
  if ( result >= 0 )
  {
    v3 = *a2;
    if ( *((_DWORD *)this[63] + 9) == 1 )
    {
      if ( !v3 )
        return CConnectedSearchShellService::EnsureMicrosoftAccount(this);
    }
    else if ( v3 )
    {
      return CConnectedSearchShellService::UnAuthenticate((CConnectedSearchShellService *)this);
    }
  }
  return result;
}
