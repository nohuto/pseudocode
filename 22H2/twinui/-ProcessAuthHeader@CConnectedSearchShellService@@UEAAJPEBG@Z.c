/*
 * XREFs of ?ProcessAuthHeader@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x1801AB290
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ @ 0x1801A5580 (-EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?UnAuthenticate@CConnectedSearchShellService@@UEAAJXZ @ 0x1801AC7D0 (-UnAuthenticate@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801AD334 (-_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::ProcessAuthHeader(
        CAuthenticationManager **this,
        const unsigned __int16 *a2)
{
  __int64 result; // rax

  result = CConnectedSearchShellService::_EnsureAuthInitialized((CConnectedSearchShellService *)(this - 16));
  if ( (int)result >= 0 )
  {
    if ( *((_DWORD *)this[50] + 15) == 1 )
    {
      if ( !*a2 )
        return CConnectedSearchShellService::EnsureMicrosoftAccount(this);
    }
    else if ( *a2 )
    {
      return CConnectedSearchShellService::UnAuthenticate((CConnectedSearchShellService *)this);
    }
  }
  return result;
}
