/*
 * XREFs of ?ShouldAddAuthHeader@CConnectedSearchShellService@@UAGJPAH@Z @ 0x101FD720
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureAuthInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE19C (-_EnsureAuthInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE475 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?GetCookieDeletedAndDoNotPersonalize@CSettingsManager@@QAEJPA_N@Z @ 0x10212926 (-GetCookieDeletedAndDoNotPersonalize@CSettingsManager@@QAEJPA_N@Z.c)
 */

int __stdcall CConnectedSearchShellService::ShouldAddAuthHeader(CSettingsManager **this, int *a2)
{
  int CookieDeletedAndDoNotPersonalize; // edx
  bool v4; // [esp+Fh] [ebp-1h] BYREF

  *a2 = 0;
  CookieDeletedAndDoNotPersonalize = CConnectedSearchShellService::_EnsureAuthInitialized((CConnectedSearchShellService *)(this - 15));
  if ( CookieDeletedAndDoNotPersonalize >= 0 )
  {
    CookieDeletedAndDoNotPersonalize = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)(this - 15));
    if ( CookieDeletedAndDoNotPersonalize >= 0 )
    {
      CookieDeletedAndDoNotPersonalize = CSettingsManager::GetCookieDeletedAndDoNotPersonalize(this[87], &v4);
      if ( CookieDeletedAndDoNotPersonalize >= 0 && !v4 && *((_DWORD *)this[64] + 9) == 1 )
        *a2 = 1;
    }
  }
  return CookieDeletedAndDoNotPersonalize;
}
