/*
 * XREFs of ?GetTermsOfUse@CConnectedSearchShellService@@UAGJPAPAG@Z @ 0x101F8AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE475 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?ReadSettingsStrings@CSettingsManager@@QAEJPBG0PAPAG1@Z @ 0x10212CC3 (-ReadSettingsStrings@CSettingsManager@@QAEJPBG0PAPAG1@Z.c)
 */

int __stdcall CConnectedSearchShellService::GetTermsOfUse(CConnectedSearchShellService *this, unsigned __int16 **a2)
{
  int result; // eax
  CSettingsManager *v3; // ecx

  *a2 = 0;
  result = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 68));
  if ( result >= 0 )
    return CSettingsManager::ReadSettingsStrings(v3, 0, L"ConnectedSearchTOUUrl", 0, a2);
  return result;
}
