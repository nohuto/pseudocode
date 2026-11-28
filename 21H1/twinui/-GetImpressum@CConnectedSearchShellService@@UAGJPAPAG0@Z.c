/*
 * XREFs of ?GetImpressum@CConnectedSearchShellService@@UAGJPAPAG0@Z @ 0x101F8400
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE475 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?ReadSettingsStrings@CSettingsManager@@QAEJPBG0PAPAG1@Z @ 0x10212CC3 (-ReadSettingsStrings@CSettingsManager@@QAEJPBG0PAPAG1@Z.c)
 */

int __stdcall CConnectedSearchShellService::GetImpressum(
        CConnectedSearchShellService *this,
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  int result; // eax
  CSettingsManager *v4; // ecx

  *a2 = 0;
  *a3 = 0;
  result = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 68));
  if ( result >= 0 )
    return CSettingsManager::ReadSettingsStrings(
             v4,
             L"ConnectedSearchImpressumTitle",
             L"ConnectedSearchImpressumUrl",
             a2,
             a3);
  return result;
}
