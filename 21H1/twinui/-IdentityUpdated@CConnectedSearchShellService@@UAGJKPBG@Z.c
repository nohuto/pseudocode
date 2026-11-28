/*
 * XREFs of ?IdentityUpdated@CConnectedSearchShellService@@UAGJKPBG@Z @ 0x101F8CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureMicrosoftAccount@CConnectedSearchShellService@@UAGJXZ @ 0x101F7CD0 (-EnsureMicrosoftAccount@CConnectedSearchShellService@@UAGJXZ.c)
 *     ?UnAuthenticate@CConnectedSearchShellService@@UAGJXZ @ 0x101FD8B0 (-UnAuthenticate@CConnectedSearchShellService@@UAGJXZ.c)
 */

int __stdcall CConnectedSearchShellService::IdentityUpdated(
        CAuthenticationManager **this,
        char a2,
        const unsigned __int16 *a3)
{
  int result; // eax

  result = 0;
  if ( a2 < 0 )
    return CConnectedSearchShellService::UnAuthenticate((CConnectedSearchShellService *)(this - 6));
  if ( (a2 & 0x40) != 0 )
    return CConnectedSearchShellService::EnsureMicrosoftAccount(this - 6);
  return result;
}
