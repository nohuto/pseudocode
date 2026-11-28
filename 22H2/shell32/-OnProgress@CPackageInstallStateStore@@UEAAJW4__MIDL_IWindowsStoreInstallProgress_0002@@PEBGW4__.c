/*
 * XREFs of ?OnProgress@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0001@@II@Z @ 0x18041D540
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z @ 0x18041E058 (-_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z.c)
 *     ?_WriteInstallationStateOnlyIfInstall@CPackageInstallStateStore@@AEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4PACKAGE_INSTALLATION_STATE@@I_NW4STATE_CHANGE_REASON@1@@Z @ 0x18041ED00 (-_WriteInstallationStateOnlyIfInstall@CPackageInstallStateStore@@AEAAJW4__MIDL_IWindowsStoreInst.c)
 */

__int64 __fastcall CPackageInstallStateStore::OnProgress(
        CPackageInstallStateStore *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        __int64 a5,
        int a6)
{
  unsigned int v7; // ebp
  unsigned int v8; // ebx
  __int64 v9; // rcx
  char v11; // [rsp+28h] [rbp-20h]

  v7 = (unsigned int)a2;
  v8 = 1;
  if ( a6 && ((CPackageInstallStateStore::_GetCurrentInstallationState(a1, a2, a3) - 1) & 0xFFFFFFFD) == 0 )
  {
    v11 = 1;
    return (unsigned int)CPackageInstallStateStore::_WriteInstallationStateOnlyIfInstall(v9, v7, a3, 3LL, a6, v11);
  }
  return v8;
}
