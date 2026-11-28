/*
 * XREFs of ?IdentityUpdated@CConnectedSearchShellService@@UEAAJKPEBG@Z @ 0x1801A6A20
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ @ 0x1801A5580 (-EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::IdentityUpdated(
        CAuthenticationManager **this,
        char a2,
        const unsigned __int16 *a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 < 0 )
    return CConnectedSearchShellService::UnAuthenticate((CConnectedSearchShellService *)(this - 6));
  if ( (a2 & 0x40) != 0 )
    return CConnectedSearchShellService::EnsureMicrosoftAccount(this - 6);
  return result;
}
