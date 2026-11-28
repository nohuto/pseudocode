/*
 * XREFs of ?End@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z @ 0x18041CA70
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z @ 0x18041E058 (-_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z.c)
 *     ?_OnInstallationComplete@CPackageInstallStateStore@@AEAAJPEBG_N@Z @ 0x18041E620 (-_OnInstallationComplete@CPackageInstallStateStore@@AEAAJPEBG_N@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x18041EC2C (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 */

__int64 __fastcall CPackageInstallStateStore::End(__int64 a1, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( (_DWORD)a2 != 3 )
  {
    if ( !(_DWORD)a2 || (a1 = 1LL, (unsigned int)((_DWORD)a2 - 5) <= 1) )
      LOBYTE(a1) = 0;
    if ( (_DWORD)a2 == 2 )
    {
      if ( CPackageInstallStateStore::_GetCurrentInstallationState((CPackageInstallStateStore *)a1, a2, a3) != -1 )
        return (unsigned int)CPackageInstallStateStore::_WriteInstallationState(a1, a3, 0LL, 0LL, 0, 0, 0);
      LOBYTE(a1) = 0;
    }
    if ( !(_BYTE)a1 )
      return (unsigned int)CPackageInstallStateStore::_OnInstallationComplete((CPackageInstallStateStore *)a1, a3, 0);
    return (unsigned int)CPackageInstallStateStore::_WriteInstallationState(a1, a3, 0LL, 0LL, 0, 0, 0);
  }
  return v3;
}
