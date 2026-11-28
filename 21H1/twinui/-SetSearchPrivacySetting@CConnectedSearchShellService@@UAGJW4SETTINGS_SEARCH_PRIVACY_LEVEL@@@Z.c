/*
 * XREFs of ?SetSearchPrivacySetting@CConnectedSearchShellService@@UAGJW4SETTINGS_SEARCH_PRIVACY_LEVEL@@@Z @ 0x101FD630
 * Callers:
 *     <none>
 * Callees:
 *     ?SetLocationAwarenessSetting@CConnectedSearchShellService@@UAGJH@Z @ 0x101FD440 (-SetLocationAwarenessSetting@CConnectedSearchShellService@@UAGJH@Z.c)
 *     ?SetShareSearchHistorySetting@CConnectedSearchShellService@@UAGJH@Z @ 0x101FD680 (-SetShareSearchHistorySetting@CConnectedSearchShellService@@UAGJH@Z.c)
 */

int __stdcall CConnectedSearchShellService::SetSearchPrivacySetting(CConnectedSearchShellService *a1, int a2)
{
  int result; // eax

  result = -2147024809;
  if ( a2 == 1 )
  {
    result = CConnectedSearchShellService::SetShareSearchHistorySetting(a1, 1);
    if ( result >= 0 )
      return CConnectedSearchShellService::SetLocationAwarenessSetting(a1, 1);
  }
  else
  {
    if ( a2 == 2 )
    {
      result = CConnectedSearchShellService::SetShareSearchHistorySetting(a1, 1);
    }
    else
    {
      if ( a2 != 3 )
        return result;
      result = CConnectedSearchShellService::SetShareSearchHistorySetting(a1, 0);
    }
    if ( result >= 0 )
      return CConnectedSearchShellService::SetLocationAwarenessSetting(a1, 0);
  }
  return result;
}
