/*
 * XREFs of ?EnsureMicrosoftAccount@CConnectedSearchShellService@@UAGJXZ @ 0x101F7CD0
 * Callers:
 *     ?IdentityUpdated@CConnectedSearchShellService@@UAGJKPBG@Z @ 0x101F8CC0 (-IdentityUpdated@CConnectedSearchShellService@@UAGJKPBG@Z.c)
 *     ?ProcessAuthHeader@CConnectedSearchShellService@@UAGJPBG@Z @ 0x101FC800 (-ProcessAuthHeader@CConnectedSearchShellService@@UAGJPBG@Z.c)
 * Callees:
 *     ?GetShareSearchHistorySetting@CConnectedSearchShellService@@UAGJPAHPAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x101F8A00 (-GetShareSearchHistorySetting@CConnectedSearchShellService@@UAGJPAHPAW4SETTINGS_ENFORCEMENT_LEVE.c)
 *     ?ShouldBlockWeb@CConnectedSearchShellService@@UAGJPAH@Z @ 0x101FD7F0 (-ShouldBlockWeb@CConnectedSearchShellService@@UAGJPAH@Z.c)
 *     ?_EnsureAuthInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE19C (-_EnsureAuthInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?Authenticate@CAuthenticationManager@@QAEJXZ @ 0x10201298 (-Authenticate@CAuthenticationManager@@QAEJXZ.c)
 */

int __stdcall CConnectedSearchShellService::EnsureMicrosoftAccount(CAuthenticationManager **this)
{
  int result; // eax
  int v2; // [esp+8h] [ebp-4h] BYREF

  result = CConnectedSearchShellService::ShouldBlockWeb((CConnectedSearchShellService *)(this + 1), &v2);
  if ( result >= 0 && !v2 )
  {
    v2 = 0;
    result = CConnectedSearchShellService::GetShareSearchHistorySetting(
               (CConnectedSearchShellService *)(this + 1),
               &v2,
               0);
    if ( result >= 0 )
    {
      if ( v2 )
      {
        result = CConnectedSearchShellService::_EnsureAuthInitialized((CConnectedSearchShellService *)(this - 16));
        if ( result >= 0 )
          return CAuthenticationManager::Authenticate(this[63]);
      }
    }
  }
  return result;
}
